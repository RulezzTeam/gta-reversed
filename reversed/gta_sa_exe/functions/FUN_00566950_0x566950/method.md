# Function: `FUN_00566950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566950` |
| **Signature** | `undefined FUN_00566950(void)` |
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
    BB0["Block 0\n0x566950\n0x566953"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566950 | 0x566953 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401fed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00566950["FUN_00566950"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_00566950
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_00566950
    FUN_00401fed_callee["FUN_00401fed"]
    FUN_00566950 -->|"call"| FUN_00401fed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401fed` | `—` | `0x401fed` | `0x566953` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e9a6` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a43e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4896d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
