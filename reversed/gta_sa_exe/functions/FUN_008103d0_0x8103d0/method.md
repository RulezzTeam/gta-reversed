# Function: `FUN_008103d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8103d0` |
| **Signature** | `undefined FUN_008103d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x8103d0\n0x8103e3"]
    BB1["Block 1\n0x8103e9\n0x8103fc"]
    BB2["Block 2\n0x810402\n0x810412"]
    BB3["Block 3\n0x810418\n0x810422"]
    BB4["Block 4\n0x810428\n0x81042a"]
    BB5["Block 5\n0x810439\n0x810439"]
    BB6["Block 6\n0x81042c\n0x810430"]
    BB7["Block 7\n0x810430\n0x810430"]
    BB8["Block 8\n0x810432\n0x810435"]
    BB9["Block 9\n0x81043c\n0x810455"]
    BB10["Block 10\n0x810459\n0x810469"]
    BB11["Block 11\n0x810475\n0x810478"]
    BB12["Block 12\n0x810478\n0x810478"]
    BB13["Block 13\n0x81047a\n0x81047e"]
    BB14["Block 14\n0x810480\n0x810483"]
    BB15["Block 15\n0x810485\n0x810488"]
    BB16["Block 16\n0x810488\n0x810488"]
    BB17["Block 17\n0x81048a\n0x81048e"]
    BB18["Block 18\n0x810490\n0x810493"]
    BB19["Block 19\n0x810495\n0x81049a"]
    BB20["Block 20\n0x81049c\n0x8104a2"]
    BB21["Block 21\n0x8104a5\n0x8104be"]
    BB22["Block 22\n0x8104cf\n0x8104d5"]
    BB23["Block 23\n0x8104d7\n0x8104dd"]
    BB24["Block 24\n0x8104df\n0x8104ef"]
    BB25["Block 25\n0x8104f1\n0x810500"]
    BB26["Block 26\n0x810504\n0x810510"]
    BB27["Block 27\n0x810516\n0x81051c"]
    BB28["Block 28\n0x810530\n0x810533"]
    BB29["Block 29\n0x810539\n0x810547"]
    BB30["Block 30\n0x810549\n0x810549"]
    BB31["Block 31\n0x81054b\n0x810566"]
    BB32["Block 32\n0x810568\n0x81056c"]
    BB33["Block 33\n0x81056e\n0x810570"]
    BB34["Block 34\n0x810572\n0x810579"]
    BB35["Block 35\n0x81057b\n0x810584"]
    BB36["Block 36\n0x810586\n0x81058f"]
    BB37["Block 37\n0x810591\n0x810595"]
    BB38["Block 38\n0x810598\n0x8105a6"]
    BB39["Block 39\n0x8105af\n0x8105b7"]
    BB40["Block 40\n0x8105b9\n0x8105c3"]
    BB41["Block 41\n0x8105c7\n0x8105d4"]
    BB42["Block 42\n0x8105d4\n0x8105d4"]
    BB43["Block 43\n0x8105d6\n0x8105db"]
    BB44["Block 44\n0x8105dd\n0x8105df"]
    BB45["Block 45\n0x8105e2\n0x8105f0"]
    BB46["Block 46\n0x8105fd\n0x810602"]
    BB47["Block 47\n0x810604\n0x810619"]
    BB48["Block 48\n0x81061b\n0x810625"]
    BB0 -->|"branch false"| BB48
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB48
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB48
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB28
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB7
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"fallthrough"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB23
    BB18 -->|"fallthrough"| BB16
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB11
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB11
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB10
    BB28 -->|"branch false"| BB48
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB46 -->|"fallthrough"| BB42
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8103d0 | 0x8103e3 | 0 | 2 |
| 1 | 0x8103e9 | 0x8103fc | 1 | 2 |
| 2 | 0x810402 | 0x810412 | 1 | 2 |
| 3 | 0x810418 | 0x810422 | 1 | 2 |
| 4 | 0x810428 | 0x81042a | 1 | 2 |
| 5 | 0x810439 | 0x810439 | 1 | 1 |
| 6 | 0x81042c | 0x810430 | 1 | 1 |
| 7 | 0x810430 | 0x810430 | 2 | 2 |
| 8 | 0x810432 | 0x810435 | 1 | 1 |
| 9 | 0x81043c | 0x810455 | 2 | 1 |
| 10 | 0x810459 | 0x810469 | 2 | 1 |
| 11 | 0x810475 | 0x810478 | 3 | 1 |
| 12 | 0x810478 | 0x810478 | 2 | 2 |
| 13 | 0x81047a | 0x81047e | 1 | 2 |
| 14 | 0x810480 | 0x810483 | 1 | 1 |
| 15 | 0x810485 | 0x810488 | 1 | 1 |
| 16 | 0x810488 | 0x810488 | 2 | 2 |
| 17 | 0x81048a | 0x81048e | 1 | 2 |
| 18 | 0x810490 | 0x810493 | 1 | 1 |
| 19 | 0x810495 | 0x81049a | 1 | 2 |
| 20 | 0x81049c | 0x8104a2 | 1 | 1 |
| 21 | 0x8104a5 | 0x8104be | 2 | 2 |
| 22 | 0x8104cf | 0x8104d5 | 2 | 2 |
| 23 | 0x8104d7 | 0x8104dd | 3 | 2 |
| 24 | 0x8104df | 0x8104ef | 1 | 2 |
| 25 | 0x8104f1 | 0x810500 | 1 | 1 |
| 26 | 0x810504 | 0x810510 | 2 | 2 |
| 27 | 0x810516 | 0x81051c | 2 | 2 |
| 28 | 0x810530 | 0x810533 | 2 | 2 |
| 29 | 0x810539 | 0x810547 | 1 | 2 |
| 30 | 0x810549 | 0x810549 | 1 | 1 |
| 31 | 0x81054b | 0x810566 | 2 | 1 |
| 32 | 0x810568 | 0x81056c | 2 | 2 |
| 33 | 0x81056e | 0x810570 | 1 | 1 |
| 34 | 0x810572 | 0x810579 | 2 | 2 |
| 35 | 0x81057b | 0x810584 | 1 | 2 |
| 36 | 0x810586 | 0x81058f | 1 | 2 |
| 37 | 0x810591 | 0x810595 | 1 | 1 |
| 38 | 0x810598 | 0x8105a6 | 2 | 2 |
| 39 | 0x8105af | 0x8105b7 | 3 | 2 |
| 40 | 0x8105b9 | 0x8105c3 | 1 | 1 |
| 41 | 0x8105c7 | 0x8105d4 | 2 | 1 |
| 42 | 0x8105d4 | 0x8105d4 | 2 | 2 |
| 43 | 0x8105d6 | 0x8105db | 1 | 2 |
| 44 | 0x8105dd | 0x8105df | 1 | 1 |
| 45 | 0x8105e2 | 0x8105f0 | 2 | 2 |
| 46 | 0x8105fd | 0x810602 | 2 | 1 |
| 47 | 0x810604 | 0x810619 | 1 | 2 |
| 48 | 0x81061b | 0x810625 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 1 |
| `bVar4` | local | 5 |
| `iStack_178` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 3 |
| `ppuStack_188` | local | 7 |
| `puStack_17c` | local | 1 |
| `puStack_180` | local | 1 |
| `puStack_190` | local | 6 |
| `puVar11` | local | 7 |
| `puVar2` | local | 3 |
| `puVar5` | local | 4 |
| `puVar6` | local | 10 |
| `puVar7` | local | 6 |
| `puVar9` | local | 8 |
| `uVar1` | local | 3 |
| `uVar10` | local | 14 |
| `uVar3` | local | 3 |
| `uVar8` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |
| parameter | param_5 | uint |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0xfffffffffffffe78, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008103d0["FUN_008103d0"]
    FUN_0080fc30_caller["FUN_0080fc30"]
    FUN_0080fc30_caller --> FUN_008103d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080fc30` | `—` | `0x80fc30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80ff92` | FUN_0080fc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
