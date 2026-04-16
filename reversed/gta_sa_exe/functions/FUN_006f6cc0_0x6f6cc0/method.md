# Function: `FUN_006f6cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6cc0` |
| **Signature** | `undefined FUN_006f6cc0(void)` |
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
    BB0["Block 0\n0x6f6cc0\n0x6f6cc9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6cc0 | 0x6f6cc9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6cc0["FUN_006f6cc0"]
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_006f6cc0
    FUN_006f7140_caller["FUN_006f7140"]
    FUN_006f7140_caller --> FUN_006f6cc0
    FUN_0045a610_caller["FUN_0045a610"]
    FUN_0045a610_caller --> FUN_006f6cc0
    FUN_00403c30_callee["FUN_00403c30"]
    FUN_006f6cc0 -->|"call"| FUN_00403c30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006f7140` | `—` | `0x6f7140` |
| `FUN_0045a610` | `—` | `0x45a610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403c30` | `—` | `0x403c30` | `0x6f6cc9` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f76e9` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7710` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7166` | FUN_006f7140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f7180` | FUN_006f7140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a861` | FUN_0045a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
