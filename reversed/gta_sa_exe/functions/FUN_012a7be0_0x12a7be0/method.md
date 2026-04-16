# Function: `FUN_012a7be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7be0` |
| **Signature** | `undefined FUN_012a7be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a7be0\n0x12a7c09"]
    BB1["Block 1\n0x12a7c0f\n0x12a7c1a"]
    BB2["Block 2\n0x12a7c26\n0x12a7c56"]
    BB3["Block 3\n0x12a7c1c\n0x12a7c24"]
    BB4["Block 4\n0x12a7c59\n0x12a7c59"]
    BB5["Block 5\n0x12a7c0b\n0x12a7c0d"]
    BB6["Block 6\n0x12a7c5b\n0x12a7c5e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a7be0 | 0x12a7c09 | 0 | 2 |
| 1 | 0x12a7c0f | 0x12a7c1a | 1 | 2 |
| 2 | 0x12a7c26 | 0x12a7c56 | 1 | 1 |
| 3 | 0x12a7c1c | 0x12a7c24 | 1 | 1 |
| 4 | 0x12a7c59 | 0x12a7c59 | 2 | 1 |
| 5 | 0x12a7c0b | 0x12a7c0d | 1 | 1 |
| 6 | 0x12a7c5b | 0x12a7c5e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a8380, 8) |
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0x12a8890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7be0["FUN_012a7be0"]
    FUN_012a7620_caller["FUN_012a7620"]
    FUN_012a7620_caller --> FUN_012a7be0
    FUN_012a8380_callee["FUN_012a8380"]
    FUN_012a7be0 -->|"call"| FUN_012a8380_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a7be0 -->|"call"| FID_conflict__Xran_callee
    FUN_012a8890_callee["FUN_012a8890"]
    FUN_012a7be0 -->|"call"| FUN_012a8890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7620` | `—` | `0x12a7620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a8380` | `—` | `0x12a8380` | `0x12a7c12` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a7c1f` | No | No |  |
| `FUN_012a8890` | `—` | `0x12a8890` | `0x12a7c2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a763e` | FUN_012a7620 | — | UNCONDITIONAL_CALL | Yes | Yes |
