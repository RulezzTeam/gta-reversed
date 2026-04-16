# Function: `FUN_01094380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094380` |
| **Signature** | `undefined FUN_01094380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x1094380\n0x1094390"]
    BB1["Block 1\n0x109439b\n0x109439f"]
    BB2["Block 2\n0x10943d7\n0x10943da"]
    BB3["Block 3\n0x10943a1\n0x10943ac"]
    BB4["Block 4\n0x10943ae\n0x10943b4"]
    BB5["Block 5\n0x10943b6\n0x10943cd"]
    BB6["Block 6\n0x1094392\n0x10943d5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094380 | 0x1094390 | 0 | 1 |
| 1 | 0x109439b | 0x109439f | 2 | 2 |
| 2 | 0x10943d7 | 0x10943da | 1 | 0 |
| 3 | 0x10943a1 | 0x10943ac | 1 | 2 |
| 4 | 0x10943ae | 0x10943b4 | 1 | 2 |
| 5 | 0x10943b6 | 0x10943cd | 1 | 1 |
| 6 | 0x1094392 | 0x10943d5 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557632, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01094380["FUN_01094380"]
    FUN_01094360_caller["FUN_01094360"]
    FUN_01094360_caller --> FUN_01094380
    FUN_01095290_caller["FUN_01095290"]
    FUN_01095290_caller --> FUN_01094380
    None_callee[""]
    FUN_01094380 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01094360` | `—` | `0x1094360` |
| `FUN_01095290` | `—` | `0x1095290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x10943c1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109436c` | FUN_01094360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10952a0` | FUN_01095290 | — | UNCONDITIONAL_CALL | Yes | Yes |
