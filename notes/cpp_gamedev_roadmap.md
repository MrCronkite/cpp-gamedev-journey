# Roadmap: iOS Developer → C++ Gameplay Developer (Unreal Engine 5)

> **Цель:** подготовиться к собеседованиям на Junior / Associate C++ Gameplay Developer и собрать доказательства навыков в виде законченных проектов.
>
> **Отправная точка:** 4 года коммерческой iOS-разработки. Программирование с нуля не изучаем: фокус на C++, устройстве памяти, игровом цикле, Unreal Engine и практике.
>
> **Формат:** проходи блоки последовательно, отмечай `[x]` по факту выполнения. Временных ограничений нет. Пункт считается закрытым, когда ты **можешь показать результат и объяснить решение без подсказок**.

## Как работать с roadmap

- [x] Создать GitHub-репозиторий `cpp-gamedev-journey` для упражнений и заметок.
- [x] Создать отдельные репозитории для итоговых проектов.
- [x] Настроить окружение: актуальный компилятор с поддержкой C++20 (Clang / GCC / MSVC), IDE, CMake, Git, debugger, Unreal Engine 5.
- [x] Вести журнал: после каждого блока записывать «что сделал», «что сломалось», «как исправил», «что могу объяснить».
- [x] Для каждого задания писать README: задача, как собрать/запустить, ограничения и результаты проверки.
- [x] Не переходить к следующему крупному этапу до выполнения раздела **Контрольная точка**.

**Условные обозначения:** `[ ]` — не выполнено, `[x]` — выполнено; **основной путь** — обязательно, **★** — углубление по желанию.

---

## Этап 0. Среда разработки и инструменты

### Изучить
- [x] Что делают компилятор, препроцессор, линкер и сборочная система.
- [x] Разница Debug и Release, symbols и оптимизаций.
- [x] Как устроен C++-проект: `.h/.hpp`, `.cpp`, libraries, include paths.
- [x] Базовые флаги диагностики и предупреждений компилятора (`-Wall -Wextra -Wpedantic` для Clang/GCC; соответствующие настройки MSVC).
- [x] Работа с Git: branches, commits, rebase/merge, pull requests, `.gitignore`.
- [x] Основы CMake: target, executable, library, `target_link_libraries`, запуск тестов.

### Практика
- [x] Собрать Hello World из терминала и через IDE.
- [x] Создать проект с 2–3 исходными файлами и статической библиотекой через CMake.
- [x] Поставить breakpoint, просмотреть call stack, locals и содержимое объекта.
- [x] Намеренно вызвать ошибку компиляции и ошибку линковки, объяснить разницу.
- [x] Включить предупреждения и исправить их в своём проекте.

### Контрольная точка
- [x] С нуля создать и собрать CMake-проект в Debug/Release и отладить падение.

---

## Этап 1. Фундамент C++

### 1.1. Типы, выражения, функции
- [x] Фундаментальные типы, signed/unsigned, переполнения, `sizeof`, `auto`.
- [x] `const`, `constexpr`, области видимости и время хранения.
- [x] `if`, `switch`, циклы, `enum class`.
- [x] Передача параметров по значению, ссылке и `const&`.
- [x] Перегрузка функций, параметры по умолчанию, пространства имён.
- [x] Объявление vs определение, ODR в базовом объёме.

**Задания**
- [x] Реализовать утилиту расчёта характеристик RPG-персонажа: HP, attack, defense, modifiers.
- [x] Реализовать текстовое меню инвентаря: добавить, найти, удалить и отсортировать предметы.
- [x] Написать тесты на граничные случаи: пустой инвентарь, отрицательное значение, повторяющийся ID.

### 1.2. Адреса, ссылки, память
- [x] Stack и heap: различие на концептуальном уровне.
- [ ] Указатель, адрес, разыменование, `nullptr`, ссылки.
- [ ] Время жизни объекта, dangling pointer/reference, use-after-free.
- [ ] Разница между `const T*`, `T* const`, `const T&`.
- [ ] Массивы, C-style strings и причины предпочитать контейнеры стандартной библиотеки.
- [ ] Что означает undefined behavior; типичные причины UB.

**Задания**
- [ ] Нарисовать схему памяти для программы с локальными переменными, ссылками и объектом в heap.
- [ ] Найти и исправить пять специально внесённых ошибок lifetime / nullptr / out-of-bounds.
- [ ] Объяснить, почему нельзя возвращать ссылку на локальный объект.

### 1.3. Классы и ООП
- [ ] `class` и `struct`, доступ `public/private/protected`.
- [ ] Конструкторы, деструктор, member initializer list.
- [ ] Encapsulation, composition vs inheritance.
- [ ] `virtual`, `override`, абстрактные классы, полиморфизм.
- [ ] Виртуальный деструктор и удаление через базовый указатель.
- [ ] `static` члены, `friend` — понимать, а не злоупотреблять.

**Задания**
- [ ] Спроектировать `Item`, `Weapon`, `Consumable`, `Inventory` (избежать лишнего наследования).
- [ ] Добавить интерфейс `IDamageable` и несколько реализаций.
- [ ] Сделать code review самому себе: где предпочтительнее композиция.

### Контрольная точка
- [ ] Реализовать консольный **Turn-Based Combat Prototype**: герои, враги, ходы, урон, инвентарь, победа/поражение.
- [ ] Написать тесты на боевую логику, включая крайние случаи.
- [ ] Уметь на словах объяснить указатель, ссылку, время жизни объекта, виртуальный вызов.

---

## Этап 2. Modern C++ и владение ресурсами

### 2.1. RAII и семантика объектов
- [ ] RAII: ресурсы принадлежат объектам и освобождаются деструктором.
- [ ] Copy constructor / copy assignment.
- [ ] Move constructor / move assignment, `std::move` (сам по себе ничего не перемещает).
- [ ] Rule of Zero / Three / Five.
- [ ] Lvalue/rvalue — практическое понимание, где создаются копии.
- [ ] `explicit`, `noexcept` — когда применяются.

### 2.2. Smart pointers
- [ ] `std::unique_ptr`: единоличное владение.
- [ ] `std::shared_ptr`: разделённое владение и его стоимость.
- [ ] `std::weak_ptr`: разрыв циклов владения.
- [ ] Невладеющие ссылки/указатели: не использовать smart pointer только ради доступа.
- [ ] Почему в обычном прикладном коде лучше избегать ручных `new`/`delete`.

### 2.3. STL и идиоматичный код
- [ ] `std::vector`, `std::array`, `std::deque`, `std::list` — назначение и компромиссы.
- [ ] `std::unordered_map`, `std::map`, `std::unordered_set`.
- [ ] Iterator invalidation, ссылки на элементы после изменения контейнера.
- [ ] `std::sort`, `std::find_if`, `std::remove_if`, `std::transform`.
- [ ] Lambda expressions и captures (значение / ссылка).
- [ ] `std::optional`, `std::variant`, `std::string_view`, `std::span` (C++20).
- [ ] Шаблонные функции/классы и базовые ограничения templates.
- [ ] Обработка ошибок: исключения, возвращаемые ошибки, contracts на уровне дизайна.

### Практика
- [ ] Реализовать `ResourceManager`, который загружает ресурсы и освобождает их автоматически.
- [ ] Написать небольшой класс, логирующий copy/move, и продемонстрировать, когда что вызывается.
- [ ] Найти цикл `shared_ptr` и устранить его через `weak_ptr`.
- [ ] Сделать систему событий на колбэках (подписка, отписка, вызов), аккуратно решить вопросы lifetime.
- [ ] Покрыть систему событий и ResourceManager тестами.
- [ ] Подключить AddressSanitizer/UndefinedBehaviorSanitizer там, где это поддерживает toolchain; проверить отсутствие ошибок.

### Контрольная точка
- [ ] Самостоятельно реализовать **C++ Gameplay Library** без движка: health, damage, inventory, event bus, cooldowns.
- [ ] В библиотеке нет сырых владеющих указателей; правила владения документированы.
- [ ] Тесты проходят; ASan/UBSan не находят ошибок в доступной конфигурации.
- [ ] Объяснить RAII, `unique_ptr` vs `shared_ptr`, copy vs move и iterator invalidation.

---

## Этап 3. Алгоритмы, структуры данных и основы computer science

### Изучить
- [ ] Big O: время и память, worst/average на интуитивном уровне.
- [ ] Массивы, динамические массивы, linked list, stack, queue.
- [ ] Hash table, collision, hash function, trade-offs map vs unordered_map.
- [ ] Деревья, binary search tree, heap/priority queue.
- [ ] Graph basics: adjacency list, BFS, DFS.
- [ ] Binary search, sorting, two pointers, sliding window.
- [ ] Рекурсия vs итерация.
- [ ] Основы unit testing и тестов на сложность.

### Задачи
- [ ] Реализовать стек и очередь поверх `std::vector` / `std::deque`, описать сложность.
- [ ] Решить задачи на hash map, поиск дубликатов, частоты элементов.
- [ ] Реализовать BFS для поиска кратчайшего пути по сетке без весов.
- [ ] Реализовать A* на двумерной сетке и сравнить с BFS.
- [ ] Написать собственную простую priority queue и сравнить с `std::priority_queue`.
- [ ] Решить 20–30 задач Easy/Medium, объясняя выбранную сложность без заучивания.

### Контрольная точка
- [ ] Сделать **Grid Pathfinding Visualizer**: препятствия, старт/финиш, BFS и A*, визуализация пути (можно в терминале).
- [ ] Уметь объяснить выбор контейнера и сложность алгоритма в своём проекте.

---

## Этап 4. Математика и фундамент игрового программирования

### Изучить
- [ ] Системы координат, local/world space, оси и единицы измерения.
- [ ] Векторы 2D/3D: длина, нормализация, сложение, скалярное произведение.
- [ ] Векторное произведение и направления в 3D.
- [ ] Интерполяция `lerp`, clamp, нормализация направлений.
- [ ] Углы, радианы, тригонометрия на практическом уровне.
- [ ] Матрицы преобразований и кватернионы — на уровне применения.
- [ ] Velocity, acceleration, delta time, frame-rate independence.
- [ ] Fixed timestep vs variable timestep, update loop.
- [ ] AABB/sphere collision, raycast/line trace, overlap.
- [ ] Простые конечные автоматы (FSM) для игровых состояний.

### Практика
- [ ] Сделать векторную мини-библиотеку (`Vec2` или `Vec3`), с тестами.
- [ ] Реализовать перемещение объекта с учётом delta time.
- [ ] Реализовать проверку пересечения двух AABB.
- [ ] Реализовать FSM для врага: Idle → Patrol → Chase → Attack → Return.
- [ ] Объяснить, почему скорость движения нельзя просто прибавлять каждый кадр без delta time.

### Контрольная точка
- [ ] Собрать **2D Simulation Sandbox**: несколько объектов, движение, столкновения, FSM (SDL/Raylib либо консольная визуализация — на выбор).
- [ ] Показать, что логика движения не зависит от частоты кадров в ожидаемых пределах.

---

## Этап 5. Unreal Engine 5: базовая архитектура

> Начинай с чистого C++ Third Person проекта. Не пытайся делать большой мир или дорогую графику.

### 5.1. Работа с редактором и проектом
- [ ] Структура Unreal-проекта: `.uproject`, `Source`, `Content`, `Config`.
- [ ] Unreal Build Tool, Unreal Header Tool, modules, `.Build.cs`.
- [ ] Editor, World Outliner, Details, Content Browser, PIE / Standalone.
- [ ] Сборка C++ классов, чтение логов, точки останова и отладка.
- [ ] Настроить репозиторий: исключить `Binaries`, `Intermediate`, `Saved`, `DerivedDataCache`; хранить исходники и необходимые ассеты.

### 5.2. Gameplay Framework
- [ ] `UObject` vs `AActor` vs `UActorComponent` vs `USceneComponent`.
- [ ] `APawn` vs `ACharacter`, `APlayerController`.
- [ ] `AGameModeBase`, `AGameStateBase`, `APlayerState` — зоны ответственности.
- [ ] Lifecycle: constructors, `BeginPlay`, `Tick`, `EndPlay`, destruction.
- [ ] Object references, ownership, безопасное обращение к UObject.
- [ ] `UCLASS`, `USTRUCT`, `UENUM`, `UPROPERTY`, `UFUNCTION`.
- [ ] Reflection, editor exposure, BlueprintCallable/BlueprintReadOnly, delegates.
- [ ] Garbage Collection в Unreal и отличие от `std::shared_ptr` / ARC.
- [ ] `TObjectPtr`, `TWeakObjectPtr`, `TSoftObjectPtr`, `TSubclassOf` — области применения.
- [ ] `TArray`, `TMap`, `TSet`.

### 5.3. Игровое взаимодействие
- [ ] Enhanced Input: input actions, mapping contexts.
- [ ] Components, collision channels, overlaps, hit events.
- [ ] Line traces и взаимодействие с объектами.
- [ ] `FTimerManager` vs Tick: когда что использовать.
- [ ] Data Assets / Data Tables для настройки параметров без переписывания кода.
- [ ] Основы UMG: HUD, Widget, передача данных от gameplay к UI.
- [ ] Граница C++ и Blueprint: ядро логики в C++, конфигурация и визуализация в Blueprint.

### Практика
- [ ] Создать управляемого персонажа с движением и прыжком.
- [ ] Реализовать предмет, с которым можно взаимодействовать через line trace.
- [ ] Сделать `UHealthComponent` с событиями `OnHealthChanged` и `OnDeath`.
- [ ] Сделать предмет подбора, восстанавливающий здоровье.
- [ ] Отобразить HP в HUD; не обновлять UI постоянным polling, где можно использовать события.
- [ ] Добавить configurable параметры через `UPROPERTY` и Blueprint-наследников.
- [ ] Вывести события gameplay в Output Log и поставить breakpoint на обработке урона.

### Контрольная точка
- [ ] **UE5 Interaction Sandbox**: персонаж ходит, взаимодействует, получает урон, лечится, UI обновляется, все основные механики реализованы на C++.
- [ ] Внятно объяснить, почему выбраны Actor, Component и UObject для конкретных классов.

---

## Этап 6. Gameplay Systems: системное программирование механик

### 6.1. Combat
- [ ] Damage / health / armor, отдельная логика вычислений.
- [ ] Hitscan через trace и projectile как Actor: разница.
- [ ] Weapons: ammo, reload, cooldown, fire rate.
- [ ] Event-driven update вместо ненужного Tick.
- [ ] Состояния персонажа: Idle, Attack, Reload, Dead.

### 6.2. Инвентарь и взаимодействия
- [ ] Item data отдельно от runtime instance/state.
- [ ] Inventory: pickup, drop, stack, consume, equip.
- [ ] Валидация операций (место, количество, идентификатор, допустимость действия).
- [ ] Интерактивные объекты: двери, сундуки, триггеры.

### 6.3. AI и анимация
- [ ] Navigation Mesh и передвижение AI.
- [ ] `AIController`, Blackboard, Behavior Tree на базовом уровне.
- [ ] AI Perception или своя простая система обнаружения.
- [ ] Animation Blueprint, state machine, montage, notify.
- [ ] Контроль переходов состояний и реакция на смерть.

### 6.4. Игровой цикл
- [ ] Game state: Start → Play → Pause → Win/Lose → Restart.
- [ ] SaveGame: сохранение только нужных данных.
- [ ] Data-driven подход: параметры врагов и оружия в Data Assets / таблицах.
- [ ] Простое меню, HUD и экран результатов.

### Практика
- [ ] Реализовать два типа оружия с разным поведением.
- [ ] Сделать двух врагов с разными параметрами/логикой.
- [ ] Сделать inventory и два consumables.
- [ ] Добавить spawn waves и условия победы/проигрыша.
- [ ] Добавить сохранение хотя бы части прогресса.
- [ ] Составить диаграмму взаимодействия Gameplay Components.
- [ ] Провести ревью: убрать giant classes, необоснованный Tick и лишние зависимости.

### Контрольная точка
- [ ] Получился **играбельный вертикальный срез**: старт игры → бой → предметы → победа/поражение → перезапуск.
- [ ] Код разделён на независимые компоненты и конфигурируется без правки `.cpp` для каждого предмета.

---

## Этап 7. Отладка, производительность и качество кода

### Изучить
- [ ] Логи, assertions, breakpoints, watch expressions, call stack.
- [ ] Unreal Insights: traces и базовое профилирование CPU.
- [ ] Стоимость Tick, timers, delegates, частого поиска Actors.
- [ ] Аллокации, копирования контейнеров, cache locality на базовом уровне.
- [ ] Soft vs hard asset references и влияние на загрузку.
- [ ] Обработка ошибок, null/validity checks, object lifetime.
- [ ] Code style, separation of concerns, рефакторинг.
- [ ] Автоматизированные тесты в C++ и Unreal Automation Testing (минимальная база).

### Практика
- [ ] Намеренно внести баг и найти его через debugger, не угадывая.
- [ ] Измерить cost частого Tick и заменить event/timer, если оправдано.
- [ ] Профилировать сцену до и после одного изменения; зафиксировать измерения.
- [ ] Написать тесты на вычисление урона, cooldown и инвентарь.
- [ ] Настроить простой CI для сборки/тестов **обычной C++ библиотеки**; сборку Unreal в CI считать отдельной задачей из-за лицензий, SDK и объёма ресурсов.

### Контрольная точка
- [ ] Предъявить один воспроизводимый performance/debugging case: симптом → инструмент → причина → исправление → проверка.

---

## Этап 8. Networking и многопоточность — базовый уровень

### Networking в Unreal
- [ ] Client-server model и роль authoritative server.
- [ ] `HasAuthority`, ownership, roles в актуальной API версии движка.
- [ ] Replicated properties и `OnRep`.
- [ ] RPC: Server, Client, NetMulticast — назначение и ограничения.
- [ ] Репликация состояния vs репликация косметических событий.
- [ ] Базовые проблемы: latency, prediction, cheating/validation (концептуально).

**Задания**
- [ ] Сделать маленькую сетевую арену на два клиента (PIE): игроки видят позиции друг друга.
- [ ] Синхронизировать здоровье и результат попадания через server-authoritative логику.
- [ ] Проверить, что клиент не может легитимно назначить себе здоровье/урон в обход сервера.
- [ ] Объяснить, что должно происходить на сервере, а что на клиенте.

### Многопоточность C++
- [ ] `std::thread`, `std::mutex`, `std::lock_guard`, `std::atomic`, race condition.
- [ ] Deadlock и способы его избегать.
- [ ] Почему доступ к `UObject` из произвольного background thread опасен.
- [ ] Понимать, когда Async Tasks/UE tasks уместны (без глубокого engine-level углубления).

**Задания**
- [ ] Написать отдельную консольную программу с race condition, исправить через mutex/atomic.
- [ ] Реализовать параллельную обработку независимых вычислений **без обращения к UObject вне игрового потока**.

### Контрольная точка
- [ ] Демонстрация минимального сетевого прототипа и объяснение server authority, replication и RPC.
- [ ] Объяснить data race и почему `mutex` нужен даже при «редком» одновременном доступе.

---

## Этап 9. Портфолио: два основных проекта

### Проект A. C++ Systems Toolkit (без движка)

**Цель:** показать, что умеешь писать качественный C++ независимо от Unreal.

- [ ] Оформить отдельный репозиторий с CMake.
- [ ] Реализовать модуль здоровья и урона.
- [ ] Реализовать inventory, item definitions, cooldowns.
- [ ] Реализовать event system без проблем с lifetime.
- [ ] Добавить unit tests и базовые sanitizers.
- [ ] Написать README с архитектурой, сборкой и test commands.
- [ ] Добавить минимум одно осмысленное решение с описанием trade-off (почему такой контейнер / такая модель владения).

**Definition of Done**
- [ ] Репозиторий клонируется, собирается по инструкции, тесты проходят.
- [ ] Нет критичных ошибок памяти в проверяемых конфигурациях.
- [ ] Любой класс можно объяснить: ответственность, владение, lifetime.

### Проект B. UE5 Combat / Survival Prototype

**Цель:** законченный небольшой gameplay-проект на Unreal C++.

**Обязательное**
- [ ] Third Person персонаж и Enhanced Input.
- [ ] Health + damage + death.
- [ ] Один hitscan и один projectile weapon.
- [ ] Ammo, reload, cooldown.
- [ ] Inventory и pickups.
- [ ] Два вида врагов с AI.
- [ ] Spawn waves, win/lose, restart.
- [ ] HUD и главное меню.
- [ ] Data-driven настройки хотя бы оружия и врагов.
- [ ] Save/Load (например, настройки или прогресс).
- [ ] Минимум один рабочий multiplayer feature либо отдельная маленькая network demo.
- [ ] Устранить известные критичные баги и проверить собранную игру вне редактора.

**Публичная презентация**
- [ ] README: идея, управление, движок/версия, архитектура, как запускать.
- [ ] 60–120 секунд геймплея без длинного вступления.
- [ ] Скриншоты игровых систем и краткая схема классов.
- [ ] Ключевые C++ файлы удобно найти в репозитории.
- [ ] Описать три сложные задачи и как они были решены.
- [ ] Перечислить известные ограничения и что улучшил бы дальше.

**Definition of Done**
- [ ] Игра проходима от запуска до завершения, без ручных действий в editor.
- [ ] README позволяет оценить вклад именно в программирование, а не только визуальные ассеты.
- [ ] Можешь объяснить любой ключевой класс, сетевой поток одного действия и принципы выбора C++ vs Blueprint.

---

## Этап 10. Подготовка к собеседованиям и отклики

### C++: объяснить и применить
- [ ] Pointer vs reference.
- [ ] Stack vs heap, lifetime vs scope.
- [ ] RAII, Rule of Zero/Five.
- [ ] `unique_ptr` vs `shared_ptr` vs `weak_ptr`.
- [ ] Copy vs move, `std::move`.
- [ ] Virtual methods, vtable на концептуальном уровне, virtual destructor.
- [ ] `const`, `constexpr`, `static`.
- [ ] `vector` vs `list`, `map` vs `unordered_map`.
- [ ] Iterator invalidation.
- [ ] Data race, mutex, atomic.
- [ ] Undefined behavior, инструменты диагностики.

### GameDev / Unreal: объяснить и показать
- [ ] Game loop, delta time, fixed timestep.
- [ ] Vector dot product, normalization, raycast, collision.
- [ ] `UObject`, `AActor`, `UActorComponent`.
- [ ] Gameplay Framework и роли GameMode / GameState / PlayerController.
- [ ] Reflection, `UPROPERTY`, UE Garbage Collection.
- [ ] Когда использовать Tick, timers и events.
- [ ] C++ vs Blueprint.
- [ ] Replication vs RPC, authoritative server.
- [ ] AI NavMesh, Behavior Tree.
- [ ] Как отладить падение и найти медленный участок.

### Алгоритмические упражнения
- [ ] Решить набор задач на массивы, строки, hashmap.
- [ ] Решить набор задач на BFS/DFS, кучи, сортировки.
- [ ] На каждой задаче проговаривать сложность и edge cases.
- [ ] Провести минимум три mock interviews: C++, live coding, проектное интервью.

### Поиск работы
- [ ] Сделать CV на 1–2 страницы, указать 4 года коммерческой iOS-разработки без маскировки предыдущего опыта.
- [ ] В заголовке/summary явно указать переход в **C++ Gameplay / Unreal Engine**.
- [ ] Добавить ссылки на 2 проекта, видео и GitHub.
- [ ] Подготовить рассказ на 2 минуты: почему GameDev, что переносишь из iOS, что уже сделал на C++.
- [ ] Подготовить 3 истории о дебаге, техническом компромиссе и доведении фичи до результата.
- [ ] Искать не только `Junior C++ Developer`, но и `Junior Gameplay Programmer`, `Associate Gameplay Engineer`, `Unreal Engine C++ Developer`, `Gameplay Programmer` (если стек и требования подходят).
- [ ] Вести трекер откликов, интервью и слабых тем.

### Финальная контрольная точка — готовность к Junior

- [ ] Могу без подсказок написать умеренно сложную C++-фичу и тесты к ней.
- [ ] Объясняю владение объектами, lifetime, move semantics и базовые структуры данных.
- [ ] Самостоятельно создаю и отлаживаю gameplay-фичу в UE5 на C++.
- [ ] Имею два завершённых проекта с README, исходниками и демонстрацией.
- [ ] Могу защищать архитектурные решения и демонстрировать профилирование/дебаг.
- [ ] Понимаю основы сетевой модели UE, даже если целевая вакансия не multiplayer.
- [ ] Готов проходить live coding и обсуждать собственный код.

---

## Дополнительная ветка ★ Engine / Core C++ Developer

> Это **не обязательная часть** подготовки к Junior Gameplay. Изучать после основного пути, если интересна разработка движка, платформенных систем или рендеринга.

- [ ] Углублённое управление памятью: custom allocators, alignment, memory layout.
- [ ] CPU cache, data-oriented design, AoS vs SoA.
- [ ] Продвинутые шаблоны, concepts и compile-time programming.
- [ ] Профилирование CPU и memory на более глубоком уровне.
- [ ] Многопоточность: thread pool, tasks, synchronization.
- [ ] ECS / data-oriented architecture, trade-offs.
- [ ] Linear algebra для графики, matrices / quaternions подробнее.
- [ ] Графический pipeline, shaders, основы GPU.
- [ ] Знакомство с одним graphics API (Metal / Vulkan / DirectX — в зависимости от платформы).
- [ ] ★ Собрать минимальный renderer или игровой framework, документировать архитектуру и измерения.

---

## Источники для самостоятельного изучения

**C++**
- [LearnCpp](https://www.learncpp.com/) — структурированное обучение.
- [cppreference](https://en.cppreference.com/w/) — справочник языка и STL.
- [C++ Core Guidelines](https://isocpp.github.io/CppCoreGuidelines/CppCoreGuidelines) — стиль, владение и безопасность.
- [CMake Tutorial](https://cmake.org/cmake/help/latest/guide/tutorial/index.html) — официальное руководство.

**Unreal Engine**
- [Programming with C++ in Unreal Engine](https://dev.epicgames.com/documentation/en-us/unreal-engine/programming-with-cplusplus-in-unreal-engine).
- [Unreal Engine Documentation](https://dev.epicgames.com/documentation/en-us/unreal-engine).
- [Epic Developer Community Learning](https://dev.epicgames.com/community/learning).

**Алгоритмы / практика**
- [LeetCode](https://leetcode.com/) — отрабатывать идеи и сложности.
- [Exercism C++ Track](https://exercism.org/tracks/cpp) — упражнения на чистый C++.

---

## Правила, которые помогут не застрять

1. **Не проходить уроки без кода.** Каждая тема должна заканчиваться упражнением или рефакторингом.
2. **Не строить MMORPG.** Маленький законченный прототип лучше огромного недоделанного.
3. **Не учить весь C++ до Unreal.** После уверенной базы совмещать дальнейшее изучение языка с игровым кодом.
4. **Не копировать архитектуру Swift 1:1.** В UE есть свои ownership, GC и Gameplay Framework.
5. **Не оптимизировать без измерения.** Сначала корректность, затем profiling.
6. **Не оценивать готовность по количеству галочек.** Главный критерий — самостоятельно писать, диагностировать и объяснять код.

**Результат прохождения roadmap:** сильная база современного C++, владение базовыми системами UE5, два проверяемых проекта, готовность претендовать на Junior/Associate Gameplay C++ роли и обсуждать их на техническом интервью. Это не гарантия оффера: требования студий различаются.
