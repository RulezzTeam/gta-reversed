# Function: `FUN_0072e700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e700` |
| **Signature** | `undefined FUN_0072e700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x72e700\n0x72e723"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e700 | 0x72e723 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e700["FUN_0072e700"]
    FUN_004089a0_caller["FUN_004089a0"]
    FUN_004089a0_caller --> FUN_0072e700
    FUN_0072e360_callee["FUN_0072e360"]
    FUN_0072e700 -->|"call"| FUN_0072e360_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e700 -->|"call"| FUN_00807720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e706` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e710` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408ba6` | FUN_004089a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
