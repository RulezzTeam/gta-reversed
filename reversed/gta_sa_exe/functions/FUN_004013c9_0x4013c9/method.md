# Function: `FUN_004013c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4013c9` |
| **Signature** | `undefined FUN_004013c9(void)` |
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
    BB0["Block 0\n0x4013c9\n0x4013cf"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4013c9 | 0x4013cf | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dfb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004013c9["FUN_004013c9"]
    FUN_0056dfb0_caller["FUN_0056dfb0"]
    FUN_0056dfb0_caller --> FUN_004013c9
    FUN_0056dfb8_callee["FUN_0056dfb8"]
    FUN_004013c9 -->|"call"| FUN_0056dfb8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056dfb0` | `—` | `0x56dfb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056dfb8` | `—` | `0x56dfb8` | `0x4013cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56dfb3` | FUN_0056dfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
