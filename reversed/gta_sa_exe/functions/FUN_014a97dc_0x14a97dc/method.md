# Function: `FUN_014a97dc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a97dc` |
| **Signature** | `undefined FUN_014a97dc(void)` |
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
    BB0["Block 0\n0x14a97dc\n0x14a980b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a97dc | 0x14a980b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a980c, 8) |
| call_arg | callee: (ram, 0x14a994c, 8) |
| call_arg | callee: (ram, 0x14a994c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a97dc["FUN_014a97dc"]
    FUN_014a264c_caller["FUN_014a264c"]
    FUN_014a264c_caller --> FUN_014a97dc
    FUN_014a980c_callee["FUN_014a980c"]
    FUN_014a97dc -->|"call"| FUN_014a980c_callee
    FUN_014a994c_callee["FUN_014a994c"]
    FUN_014a97dc -->|"call"| FUN_014a994c_callee
    FUN_014a994c_callee["FUN_014a994c"]
    FUN_014a97dc -->|"call"| FUN_014a994c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a264c` | `—` | `0x14a264c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a980c` | `—` | `0x14a980c` | `0x14a97df` | No | No |  |
| `FUN_014a994c` | `—` | `0x14a994c` | `0x14a97ee` | No | No |  |
| `FUN_014a994c` | `—` | `0x14a994c` | `0x14a9800` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a2669` | FUN_014a264c | — | UNCONDITIONAL_CALL | Yes | Yes |
