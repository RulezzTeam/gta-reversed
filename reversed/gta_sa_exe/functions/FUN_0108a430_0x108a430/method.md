# Function: `FUN_0108a430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a430` |
| **Signature** | `undefined FUN_0108a430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x108a430\n0x108a43a"]
    BB1["Block 1\n0x108a43c\n0x108a440"]
    BB2["Block 2\n0x108a442\n0x108a446"]
    BB3["Block 3\n0x108a44f\n0x108a474"]
    BB4["Block 4\n0x108a448\n0x108a44d"]
    BB5["Block 5\n0x108a477\n0x108a47a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a430 | 0x108a43a | 0 | 2 |
| 1 | 0x108a43c | 0x108a440 | 1 | 2 |
| 2 | 0x108a442 | 0x108a446 | 1 | 2 |
| 3 | 0x108a44f | 0x108a474 | 1 | 1 |
| 4 | 0x108a448 | 0x108a44d | 3 | 1 |
| 5 | 0x108a477 | 0x108a47a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined * |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a430["FUN_0108a430"]
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> FUN_0108a430
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_0108a430
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_0108a430
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_0108a430
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> FUN_0108a430
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_0108a430
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_0108a430
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_0108a430
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_0108a430
    None_callee[""]
    FUN_0108a430 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x108a46b` | Yes | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd566d1` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56f71` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57721` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57ed3` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022bc7` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023bb4` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107db64` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e304` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d7b6` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
