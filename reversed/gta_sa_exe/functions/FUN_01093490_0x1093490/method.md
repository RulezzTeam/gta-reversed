# Function: `FUN_01093490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093490` |
| **Signature** | `undefined FUN_01093490(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1093490\n0x109349a"]
    BB1["Block 1\n0x109349c\n0x10934a3"]
    BB2["Block 2\n0x10934a5\n0x10934bc"]
    BB3["Block 3\n0x10934be\n0x10934fd"]
    BB4["Block 4\n0x10934cc\n0x10934dd"]
    BB5["Block 5\n0x10934e2\n0x10934e9"]
    BB6["Block 6\n0x10934fa\n0x10934fa"]
    BB7["Block 7\n0x10934eb\n0x10934f8"]
    BB8["Block 8\n0x10934fc\n0x10934fd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093490 | 0x109349a | 0 | 2 |
| 1 | 0x109349c | 0x10934a3 | 1 | 2 |
| 2 | 0x10934a5 | 0x10934bc | 1 | 2 |
| 3 | 0x10934be | 0x10934fd | 1 | 0 |
| 4 | 0x10934cc | 0x10934dd | 2 | 1 |
| 5 | 0x10934e2 | 0x10934e9 | 2 | 2 |
| 6 | 0x10934fa | 0x10934fa | 1 | 1 |
| 7 | 0x10934eb | 0x10934f8 | 1 | 1 |
| 8 | 0x10934fc | 0x10934fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x1397a14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093490["FUN_01093490"]
    FUN_01093860_caller["FUN_01093860"]
    FUN_01093860_caller --> FUN_01093490
    FUN_010935b0_caller["FUN_010935b0"]
    FUN_010935b0_caller --> FUN_01093490
    None_callee[""]
    FUN_01093490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093490 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093490 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093860` | `—` | `0x1093860` |
| `FUN_010935b0` | `—` | `0x10935b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x10934aa` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x10934d7` | Yes | No |  |
| `(ram, 0x1397a14, 4)` | `—` | `(ram, 0x1397a14, 4)` | `0x10934ef` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10935da` | FUN_010935b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10938fc` | FUN_01093860 | — | UNCONDITIONAL_CALL | Yes | Yes |
