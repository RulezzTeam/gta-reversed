# Function: `FUN_005696c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5696c0` |
| **Signature** | `undefined FUN_005696c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5696c0\n0x56970b"]
    BB1["Block 1\n0x56972c\n0x56972e"]
    BB2["Block 2\n0x569730\n0x569730"]
    BB3["Block 3\n0x569733\n0x569739"]
    BB4["Block 4\n0x56973b\n0x56973f"]
    BB5["Block 5\n0x569741\n0x569748"]
    BB6["Block 6\n0x56970d\n0x56970f"]
    BB7["Block 7\n0x569711\n0x569711"]
    BB8["Block 8\n0x569714\n0x56971a"]
    BB9["Block 9\n0x56971c\n0x56971c"]
    BB10["Block 10\n0x569722\n0x56972b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5696c0 | 0x56970b | 0 | 2 |
| 1 | 0x56972c | 0x56972e | 1 | 2 |
| 2 | 0x569730 | 0x569730 | 1 | 1 |
| 3 | 0x569733 | 0x569739 | 2 | 2 |
| 4 | 0x56973b | 0x56973f | 1 | 1 |
| 5 | 0x569741 | 0x569748 | 2 | 0 |
| 6 | 0x56970d | 0x56970f | 1 | 2 |
| 7 | 0x569711 | 0x569711 | 1 | 1 |
| 8 | 0x569714 | 0x56971a | 2 | 2 |
| 9 | 0x56971c | 0x56971c | 1 | 1 |
| 10 | 0x569722 | 0x56972b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_24` | local | 2 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `param_5` | param | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | undefined1 * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_005696c0["FUN_005696c0"]
    FUN_0066efa0_caller["FUN_0066efa0"]
    FUN_0066efa0_caller --> FUN_005696c0
    FUN_0052869c_caller["FUN_0052869c"]
    FUN_0052869c_caller --> FUN_005696c0
    FUN_00518500_caller["FUN_00518500"]
    FUN_00518500_caller --> FUN_005696c0
    FUN_0052913d_caller["FUN_0052913d"]
    FUN_0052913d_caller --> FUN_005696c0
    FUN_0071b626_caller["FUN_0071b626"]
    FUN_0071b626_caller --> FUN_005696c0
    FUN_00458a80_caller["FUN_00458a80"]
    FUN_00458a80_caller --> FUN_005696c0
    FUN_005fc9b0_caller["FUN_005fc9b0"]
    FUN_005fc9b0_caller --> FUN_005696c0
    FUN_00516010_caller["FUN_00516010"]
    FUN_00516010_caller --> FUN_005696c0
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_005696c0
    FUN_0044e790_caller["FUN_0044e790"]
    FUN_0044e790_caller --> FUN_005696c0
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_005696c0
    FUN_00458970_caller["FUN_00458970"]
    FUN_00458970_caller --> FUN_005696c0
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_005696c0
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_005696c0
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_005696c0
    FUN_00724d40_caller["FUN_00724d40"]
    FUN_00724d40_caller --> FUN_005696c0
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_005696c0
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_005696c0 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066efa0` | `—` | `0x66efa0` |
| `FUN_0052869c` | `—` | `0x52869c` |
| `FUN_00518500` | `—` | `0x518500` |
| `FUN_0052913d` | `—` | `0x52913d` |
| `FUN_0071b626` | `—` | `0x71b626` |
| `FUN_00458a80` | `—` | `0x458a80` |
| `FUN_005fc9b0` | `—` | `0x5fc9b0` |
| `FUN_00516010` | `—` | `0x516010` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_0044e790` | `—` | `0x44e790` |
| `FUN_0045ab10` | `—` | `0x45ab10` |
| `FUN_00458970` | `—` | `0x458970` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_00724d40` | `—` | `0x724d40` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0044eca0` | `—` | `0x44eca0` |
| `FUN_005f32d0` | `—` | `0x5f32d0` |
| `FUN_00557530` | `—` | `0x557530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x5696fd` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5287e2` | FUN_0052869c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x529653` | FUN_0052913d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724dbf` | FUN_00724d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51e79e` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51ea18` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51edf4` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fbb8` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fe33` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3555` | FUN_005f32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x518e8b` | FUN_00518500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458a12` | FUN_00458970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71b79c` | FUN_0071b626 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x516163` | FUN_00516010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736d42` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73702f` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73735c` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137f2` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ef37` | FUN_0044eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45abf0` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4627d2` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66efd6` | FUN_0066efa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b021` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55762d` | FUN_00557530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fca96` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fcc80` | FUN_005fc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614cbd` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614f86` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615238` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ebfc` | FUN_0044e790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458b18` | FUN_00458a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd023` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fd4d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4455ff` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445ab7` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b1e` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fec6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473d7d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444dbc` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44501f` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
