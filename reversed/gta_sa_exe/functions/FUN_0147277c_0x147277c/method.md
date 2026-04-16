# Function: `FUN_0147277c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147277c` |
| **Signature** | `undefined FUN_0147277c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x147277c\n0x1472794"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147277c | 0x1472794 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x147290c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147277c["FUN_0147277c"]
    FUN_0147229c_caller["FUN_0147229c"]
    FUN_0147229c_caller --> FUN_0147277c
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_0147277c
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0147277c
    FUN_0145fd6c_caller["FUN_0145fd6c"]
    FUN_0145fd6c_caller --> FUN_0147277c
    FUN_0147290c_callee["FUN_0147290c"]
    FUN_0147277c -->|"call"| FUN_0147290c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147229c` | `—` | `0x147229c` |
| `FUN_014723ec` | `—` | `0x14723ec` |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fd6c` | `—` | `0x145fd6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0147290c` | `—` | `0x147290c` | `0x1472789` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14722e9` | FUN_0147229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14724c7` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1460122` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fdb9` | FUN_0145fd6c | — | UNCONDITIONAL_CALL | Yes | Yes |
