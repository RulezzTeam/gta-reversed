# Function: `FUN_004e4760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4760` |
| **Signature** | `undefined FUN_004e4760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4760\n0x4e4776"]
    BB1["Block 1\n0x4e47a7\n0x4e47aa"]
    BB2["Block 2\n0x4e47a1\n0x4e47a4"]
    BB3["Block 3\n0x4e479b\n0x4e479e"]
    BB4["Block 4\n0x4e4795\n0x4e4798"]
    BB5["Block 5\n0x4e47ad\n0x4e47ad"]
    BB6["Block 6\n0x4e478f\n0x4e4792"]
    BB7["Block 7\n0x4e4789\n0x4e478c"]
    BB8["Block 8\n0x4e4783\n0x4e4786"]
    BB9["Block 9\n0x4e477d\n0x4e4780"]
    BB10["Block 10\n0x4e47b0\n0x4e47b0"]
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB5 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4760 | 0x4e4776 | 0 | 10 |
| 1 | 0x4e47a7 | 0x4e47aa | 1 | 0 |
| 2 | 0x4e47a1 | 0x4e47a4 | 1 | 0 |
| 3 | 0x4e479b | 0x4e479e | 1 | 0 |
| 4 | 0x4e4795 | 0x4e4798 | 1 | 0 |
| 5 | 0x4e47ad | 0x4e47ad | 1 | 1 |
| 6 | 0x4e478f | 0x4e4792 | 1 | 0 |
| 7 | 0x4e4789 | 0x4e478c | 1 | 0 |
| 8 | 0x4e4783 | 0x4e4786 | 1 | 0 |
| 9 | 0x4e477d | 0x4e4780 | 1 | 0 |
| 10 | 0x4e47b0 | 0x4e47b0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4760["FUN_004e4760"]
    FUN_004e5920_caller["FUN_004e5920"]
    FUN_004e5920_caller --> FUN_004e4760
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e4760 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e5920` | `—` | `0x4e5920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e4764` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5a71` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e5aab` | FUN_004e5920 | — | UNCONDITIONAL_CALL | Yes | Yes |
