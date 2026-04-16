# Function: `FUN_014721dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14721dc` |
| **Signature** | `undefined FUN_014721dc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14721dc\n0x14721ec"]
    BB1["Block 1\n0x14721f7\n0x1472206"]
    BB2["Block 2\n0x14721ee\n0x14721f5"]
    BB3["Block 3\n0x1472209\n0x147220f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14721dc | 0x14721ec | 0 | 2 |
| 1 | 0x14721f7 | 0x1472206 | 1 | 1 |
| 2 | 0x14721ee | 0x14721f5 | 1 | 1 |
| 3 | 0x1472209 | 0x147220f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014721dc["FUN_014721dc"]
    FUN_0147212c_caller["FUN_0147212c"]
    FUN_0147212c_caller --> FUN_014721dc
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_014721dc
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_014721dc
    FUN_0145fbcc_caller["FUN_0145fbcc"]
    FUN_0145fbcc_caller --> FUN_014721dc
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147212c` | `—` | `0x147212c` |
| `FUN_014723ec` | `—` | `0x14723ec` |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fbcc` | `—` | `0x145fbcc` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1472143` | FUN_0147212c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472427` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fbe3` | FUN_0145fbcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460082` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
