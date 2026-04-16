# Function: `FUN_0055b087`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55b087` |
| **Signature** | `undefined FUN_0055b087(void)` |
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
    BB0["Block 0\n0x55b087\n0x55b088"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55b087 | 0x55b088 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055b087["FUN_0055b087"]
    FUN_0055a785_caller["FUN_0055a785"]
    FUN_0055a785_caller --> FUN_0055b087
    FUN_00401240_callee["FUN_00401240"]
    FUN_0055b087 -->|"call"| FUN_00401240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055a785` | `—` | `0x55a785` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401240` | `—` | `0x401240` | `0x55b088` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55aacb` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b5f8` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ab1a` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b054` | FUN_0055a785 | — | UNCONDITIONAL_CALL | Yes | Yes |
