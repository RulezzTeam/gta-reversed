# Function: `FUN_012a6910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6910` |
| **Signature** | `undefined FUN_012a6910(void)` |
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
    BB0["Block 0\n0x12a6910\n0x12a6940"]
    BB1["Block 1\n0x12a6946\n0x12a694d"]
    BB2["Block 2\n0x12a6942\n0x12a6944"]
    BB3["Block 3\n0x12a6952\n0x12a6955"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6910 | 0x12a6940 | 0 | 2 |
| 1 | 0x12a6946 | 0x12a694d | 1 | 1 |
| 2 | 0x12a6942 | 0x12a6944 | 1 | 1 |
| 3 | 0x12a6952 | 0x12a6955 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1140550, 8) |
| call_arg | callee: (ram, 0x12a68b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6910["FUN_012a6910"]
    FUN_012a6ce0_caller["FUN_012a6ce0"]
    FUN_012a6ce0_caller --> FUN_012a6910
    FUN_01140550_callee["FUN_01140550"]
    FUN_012a6910 -->|"call"| FUN_01140550_callee
    FUN_012a68b0_callee["FUN_012a68b0"]
    FUN_012a6910 -->|"call"| FUN_012a68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01140550` | `—` | `0x1140550` | `0x12a6931` | No | No |  |
| `FUN_012a68b0` | `—` | `0x12a68b0` | `0x12a694d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6d44` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
