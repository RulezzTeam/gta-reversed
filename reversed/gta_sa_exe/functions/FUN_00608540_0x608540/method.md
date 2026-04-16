# Function: `FUN_00608540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608540` |
| **Signature** | `undefined FUN_00608540(void)` |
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
    BB0["Block 0\n0x608540\n0x608545"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608540 | 0x608545 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4021d7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608540["FUN_00608540"]
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_00608540
    FUN_0156b440_caller["FUN_0156b440"]
    FUN_0156b440_caller --> FUN_00608540
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00608540
    FUN_004021d7_callee["FUN_004021d7"]
    FUN_00608540 -->|"call"| FUN_004021d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_0156b440` | `—` | `0x156b440` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004021d7` | `—` | `0x4021d7` | `0x608545` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x465d1d` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465d75` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465de9` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c8fa` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156b64b` | FUN_0156b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491f72` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
