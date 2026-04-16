# Function: `FUN_0056dfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56dfb0` |
| **Signature** | `undefined FUN_0056dfb0(void)` |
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
    BB0["Block 0\n0x56dfb0\n0x56dfb3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56dfb0 | 0x56dfb3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4013c9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056dfb0["FUN_0056dfb0"]
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_0056dfb0
    FUN_00442ad0_caller["FUN_00442ad0"]
    FUN_00442ad0_caller --> FUN_0056dfb0
    FUN_004013c9_callee["FUN_004013c9"]
    FUN_0056dfb0 -->|"call"| FUN_004013c9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |
| `FUN_00442ad0` | `—` | `0x442ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004013c9` | `—` | `0x4013c9` | `0x56dfb3` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e921` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e951` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56e98b` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48eb9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f02` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432ad` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443558` | FUN_00442ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
