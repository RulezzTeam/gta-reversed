# Function: `FUN_012a6960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6960` |
| **Signature** | `undefined FUN_012a6960(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6960\n0x12a697c"]
    BB1["Block 1\n0x12a6982\n0x12a698f"]
    BB2["Block 2\n0x12a697e\n0x12a6980"]
    BB3["Block 3\n0x12a6992\n0x12a6995"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6960 | 0x12a697c | 0 | 2 |
| 1 | 0x12a6982 | 0x12a698f | 1 | 1 |
| 2 | 0x12a697e | 0x12a6980 | 1 | 1 |
| 3 | 0x12a6992 | 0x12a6995 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a68d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6960["FUN_012a6960"]
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a6960
    FUN_012a68d0_callee["FUN_012a68d0"]
    FUN_012a6960 -->|"call"| FUN_012a68d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a68d0` | `—` | `0x12a68d0` | `0x12a6970` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6cfe` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
