# Function: `thunk_FUN_0040375d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c6a0` |
| **Signature** | `undefined thunk_FUN_0040375d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040375d` @ `0x40375d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x64c6a1\n0x64c6a1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c6a1 | 0x64c6a1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40375d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040375d["thunk_FUN_0040375d"]
    FUN_0064c8b0_caller["FUN_0064c8b0"]
    FUN_0064c8b0_caller --> thunk_FUN_0040375d
    FUN_0040375d_callee["FUN_0040375d"]
    thunk_FUN_0040375d -->|"call"| FUN_0040375d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c8b0` | `—` | `0x64c8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040375d` | `—` | `0x40375d` | `0x64c6a1` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64c904` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c913` | FUN_0064c8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c856` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c869` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c87c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
