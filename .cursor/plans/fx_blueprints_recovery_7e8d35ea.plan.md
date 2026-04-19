---
name: FX Blueprints recovery
overview: "Пошаговое завершение восстановления подсистемы Fx в `source/game_sa/Fx` и `source/game_sa/Fx/Blueprints`: убрать оставшиеся `plugin::Call`, включить «мёртвый» C++ там, где он уже написан, довести интерполяцию и вспомогательные функции по libGTASA + PC `code.c`, затем выставить InjectHooks (`reversed = true`) и прогнать Debug Win32."
todos:
  - id: interp-float-255-u255-32
    content: Реализовать FxInterpInfoFloat_c::GetVal (оба overload), FxInterpInfo255/U255/32 GetVal по PC+libGTASA; убрать plugin::Call
    status: completed
  - id: load-prim-info
    content: Включить FxPrimBP_c::Load и FxInfoManager_c::Load (убрать ранний return); hooks reversed=true
    status: completed
  - id: helpers-attract-frustum
    content: FindClosestPtOnLine + FxFrustumInfo_c::IsCollision без plugin::Call; сверка с декомпилем
    status: completed
  - id: carfx-destroyall-emitterbp-hooks
    content: InitialiseDirtTexture по 0x5D5BC0; DestroyAllFxSystems + FxEmitterBP VMT hooks reversed=true
    status: completed
  - id: fx-c-injecthooks
    content: Раскомментировать и включить Fx_c InjectHooks по группам; сборка после каждой группы
    status: completed
  - id: blueprints-audit-notsa
    content: Финальный grep по Blueprints; при необходимости — FxInfoRotate/TexCoords/RotateOffset + маппинг в FxInfoManager
    status: completed
isProject: false
---

# План: оставшиеся FX (Blueprints + Fx)

## Текущее состояние (инвентаризация)

**Уже без бинарных вызовов в теле:** большинство [`FxInfo*_c`](source/game_sa/Fx/Blueprints) (пример: [`FxInfoEmRate.cpp`](source/game_sa/Fx/Blueprints/FxInfoEmRate.cpp) — полный `Load`/`GetValue`), [`FxEmitterBP_c::Update`](source/game_sa/Fx/FxEmitterBP.cpp) / [`Load`](source/game_sa/Fx/FxEmitterBP.cpp) (после базового [`FxPrimBP_c::Load`](source/game_sa/Fx/FxPrimBP.cpp)), [`FxManager_c::DestroyAllFxSystems`](source/game_sa/Fx/FxManager.cpp).

**Оставшиеся `plugin::Call` в `source/game_sa/Fx` (grep):**

| Область | Файл | Адрес(а) | Примечание |
|---------|------|----------|------------|
| Загрузка примитива | [`FxPrimBP.cpp`](source/game_sa/Fx/FxPrimBP.cpp) | `0x5C2010` | Ниже вызова — полная реализация до `m_FxInfoManager.Load` |
| Загрузка инфо | [`FxInfoManager.cpp`](source/game_sa/Fx/FxInfoManager.cpp) | `0x5C0B70` | Аналогично: тело `Load` после `return` недостижимо |
| Фрустум | [`FxFrustumInfo.cpp`](source/game_sa/Fx/FxFrustumInfo.cpp) | `0x4AA030` | Есть C++ ниже; комментарий `todo: maybe wrong` — нужна сверка |
| Интерполяция | [`FxInterpInfoFloat.cpp`](source/game_sa/Fx/Blueprints/Interp/FxInterpInfoFloat.cpp) | `0x4A8470`, `0x4A85C0` | У `GetVal(float*, float)` — большой блок после `return`; у `GetVal(attrib,…)` — только вызов |
| Интерполяция | [`FxInterpInfo255.cpp`](source/game_sa/Fx/Blueprints/Interp/FxInterpInfo255.cpp) | `0x4A8B80` | Только вызов, без запасного тела |
| Интерполяция | [`FxInterpInfoU255.cpp`](source/game_sa/Fx/Blueprints/Interp/FxInterpInfoU255.cpp) | `0x4A8800` | Аналогично |
| Интерполяция | [`FxInterpInfo32.cpp`](source/game_sa/Fx/Blueprints/Interp/FxInterpInfo32.cpp) | `0x4A89C0` | Аналогично |
| Геометрия | [`FxInfoAttractLine.cpp`](source/game_sa/Fx/Blueprints/FxInfoAttractLine.cpp) | `0x4A4880` | `FindClosestPtOnLine`: математика уже под вызовом |
| Авто-грязь | [`CarFXRenderer.cpp`](source/game_sa/Fx/CarFXRenderer.cpp) | `0x5D5BC0` | `InitialiseDirtTexture` — только `plugin::Call` |

**Хуки с `reversed = false` (нужно перевести в `true` после проверки совпадения с EXE):** [`FxPrimBP.cpp`](source/game_sa/Fx/FxPrimBP.cpp) (`Load`), [`FxEmitterBP.cpp`](source/game_sa/Fx/FxEmitterBP.cpp) (`Update`, `Load` VMT), [`FxManager.cpp`](source/game_sa/Fx/FxManager.cpp) (`DestroyAllFxSystems`), [`CarFXRenderer.cpp`](source/game_sa/Fx/CarFXRenderer.cpp) (`InitialiseDirtTexture`).

**[`Fx.cpp`](source/game_sa/Fx/Fx.cpp):** большой блок закомментированных `RH_ScopedInstall` (ctor/dtor, `Init`/`Exit`/static/entity, `Update`/`Render`, качество). Тела многих методов уже на C++ — нужно точечно включать хуки и убедиться, что нигде не осталось прямых вызовов оригинала.

**Опционально (NOTSA в [`FxInfoManager.cpp`](source/game_sa/Fx/FxInfoManager.cpp)):** типы `FX_INFO_ROTATE_DATA`, `FX_INFO_TEXCOORDS_DATA`, `FX_INFO_ROTATEOFFSET_DATA` — в [`eFxInfoType.h`](source/game_sa/Fx/eFxInfoType.h) есть константы, заголовки [`FxInfoRotate.h`](source/game_sa/Fx/Blueprints/FxInfoRotate.h) / [`FxInfoTexCoords.h`](source/game_sa/Fx/Blueprints/FxInfoTexCoords.h) / [`FxInfoRotateOffset.h`](source/game_sa/Fx/Blueprints/FxInfoRotateOffset.h), но **нет `.cpp`** в Blueprints; включать только если в `.fxp` реально встречаются эти блоки (иначе отложить).

---

## Методология (как в [.cursor/rules/reverse.mdc](c:/Workspace/gta-sa-new/.cursor/rules/reverse.mdc))

1. По адресу метода — папка в `reversed/gtasa.exe/functions` (`FUN_*` / `code.c`) для побайтовой логики PC.
2. Параллельно — одноимённые методы в `libGTASA/functions` и типы в `libGTASA/types_structs` для имён и структуры алгоритма.
3. Убрать ранний `plugin::Call`/`return`, оставить одну реализацию; для хуков — `InjectHooks` с `{ .reversed = true }` после подтверждения.
4. Сборка **Debug Win32** (CMake) после каждой крупной фазы.

---

## Зависимости (порядок работ)

```mermaid
flowchart LR
  Interp[Interp GetVal float255u25532]
  LoadPrim[FxPrimBP Load]
  LoadInfo[FxInfoManager Load]
  Helpers[FindClosestPtOnLine Frustum]
  Hooks[InjectHooks reversed true]
  FxC[Fx_c lifecycle hooks]
  Interp --> LoadInfo
  LoadPrim --> LoadInfo
  Interp --> Helpers
  LoadInfo --> Hooks
  Helpers --> Hooks
  Hooks --> FxC
```

- **Интерполяция** критична для runtime всех `FxInfo*` с `m_InterpInfo`.
- **Цепочка загрузки:** `FxPrimBP_c::Load` создаёт/читает матрицу, текстуры, затем **`m_FxInfoManager.Load`** — без рабочего `FxInfoManager_c::Load` файл эффектов не поднимается на чистом C++.

---

## Фаза 1 — Интерполяция (`Blueprints/Interp`)

1. **[`FxInterpInfoFloat_c`](source/game_sa/Fx/Blueprints/Interp/FxInterpInfoFloat.cpp)**  
   - Удалить ранние `plugin::Call` в `GetVal(float*, float)` и `GetVal(int32, float, float)`.  
   - Активировать/дочистить уже существующее тело первого метода (в нём есть явные артефакты декомпилятора в цикле `v13` — привести к читаемому эквиваленту **без изменения семантики**).  
   - Реализовать второй overload строго по `0x4A85C0` + Android.

2. **`FxInterpInfo255_c`, `FxInterpInfoU255_c`, `FxInterpInfo32_c`**  
   - Портировать `GetVal(float*, float)` из PC `code.c` / libGTASA (аналогично float-ветке, с учётом типов ключей: `int16` / `uint16` / `int32` и масштабов из соответствующих `Load`).

3. После этого — **регрессия**: любой эффект с нестабильной анимацией параметров (размер, цвет по ключам) должен совпасть с оригиналом.

---

## Фаза 2 — Загрузчики (`FxPrimBP`, `FxInfoManager`)

1. **[`FxPrimBP_c::Load`](source/game_sa/Fx/FxPrimBP.cpp)** — убрать `plugin::CallMethodAndReturn`, включить достижимое тело; выставить hook `Load` в `{ .reversed = true }`.

2. **[`FxInfoManager_c::Load`](source/game_sa/Fx/FxInfoManager.cpp)** — убрать `plugin::CallMethod` и `return`; раскомментировать/подключить `RH_ScopedInstall(Load, 0x5C0B70)` в `InjectHooks`.

3. Проверить консистентность с [`FXINFOMANAGER_C_LOAD_MAPPING`](source/game_sa/Fx/FxInfoManager.cpp) и `ReadField`/`version` ветками (как в уже написанном теле).

---

## Фаза 3 — Вспомогательные функции

1. **[`FindClosestPtOnLine`](source/game_sa/Fx/Blueprints/FxInfoAttractLine.cpp)** — удалить `plugin::Call`; оставить реализацию ближайшей точки на отрезке (или сверить с `0x4A4880` и поправить, если PC отличается от текущего кода).

2. **[`FxFrustumInfo_c::IsCollision`](source/game_sa/Fx/FxFrustumInfo.cpp)** — снять вызов; сверить логику с декомпилем (`0x4AA030`), убрать/уточнить `todo` после сравнения с Android.

---

## Фаза 4 — Оставшийся FX вне Blueprints

1. **[`CCarFXRenderer::InitialiseDirtTexture`](source/game_sa/Fx/CarFXRenderer.cpp)** — восстановить тело по `0x5D5BC0` (создание/привязка текстур грязи к пайплайну; использовать существующие `ms_aDirtTextures` и паттерн из `Shutdown`). Hook `reversed = true`.

2. **[`FxManager_c::DestroyAllFxSystems`](source/game_sa/Fx/FxManager.cpp)** — реализация уже есть; сменить `reversed` на `true` после проверки списка систем.

3. **[`FxEmitterBP_c`](source/game_sa/Fx/FxEmitterBP.cpp)** — для VMT `Update`/`Load` выставить `reversed = true` (код уже на месте); при необходимости убрать сомнительные комментарии после прогона.

---

## Фаза 5 — [`Fx_c`](source/game_sa/Fx/Fx.cpp): хуки жизненного цикла и качества

1. Пройти по методам с закомментированными `RH_ScopedInstall`: для каждого убедиться, что тело — полный C++ без `plugin::Call`.  
2. Включать хуки **пакетами** (например: static init/exit, затем entity, затем Update/Render, затем quality), после каждого пакета — сборка.  
3. Особое внимание глобальным [`RenderBegin` / `RenderAddTri_` / `RenderEnd`](source/game_sa/Fx/Fx.cpp) / `Rotate*` — они уже частично в `InjectHooks`; не дублировать установку.

---

## Фаза 6 — Аудит Blueprints и опциональные типы

1. **Быстрый проход:** убедиться, что ни один [`FxInfo*.cpp`](source/game_sa/Fx/Blueprints) не остался с скрытым `Call` (кроме уже исправленных).  
2. **NOTSA-классы** (`FxInfoRotate`, `FxInfoTexCoords`, `FxInfoRotateOffset`): если в данных эффектов есть соответствующие секции — добавить `.cpp` по libGTASA и раскомментировать ветки в `AddFxInfo` / `LOAD_MAPPING`; иначе оставить явный комментарий «не используется в stock .fxp».

---

## Критерии готовности

- В `source/game_sa/Fx` и `source/game_sa/Fx/Blueprints` **нет** `plugin::Call` для перечисленных методов.  
- Все соответствующие `InjectHooks` с рабочей реализацией используют **`reversed = true`**.  
- Debug Win32 собирается; минимальная ручная проверка: загрузка `.fxp`, спавн нескольких систем, эффекты с интерполяцией и линейным притяжением, грязь на авто после `InitialiseDirtTexture`.
