# Function: `FUN_00771709`

| Property | Value |
| -------- | ----- |
| **Address** | `0x771709` |
| **Signature** | `undefined FUN_00771709(void)` |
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
    BB0["Block 0\n0x771709\n0x77171f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x771709 | 0x77171f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7715d4, 8) |
| call_arg | callee: (ram, 0x7715d4, 8) |
| call_arg | callee: (ram, 0x7715d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00771709["FUN_00771709"]
    FUN_0077194f_caller["FUN_0077194f"]
    FUN_0077194f_caller --> FUN_00771709
    FUN_007715d4_callee["FUN_007715d4"]
    FUN_00771709 -->|"call"| FUN_007715d4_callee
    FUN_007715d4_callee["FUN_007715d4"]
    FUN_00771709 -->|"call"| FUN_007715d4_callee
    FUN_007715d4_callee["FUN_007715d4"]
    FUN_00771709 -->|"call"| FUN_007715d4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077194f` | `—` | `0x77194f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007715d4` | `—` | `0x7715d4` | `0x77170f` | No | No |  |
| `FUN_007715d4` | `—` | `0x7715d4` | `0x771717` | No | No |  |
| `FUN_007715d4` | `—` | `0x7715d4` | `0x77171f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771952` | FUN_0077194f | — | UNCONDITIONAL_CALL | Yes | Yes |
