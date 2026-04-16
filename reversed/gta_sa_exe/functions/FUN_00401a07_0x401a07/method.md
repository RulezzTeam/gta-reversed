# Function: `FUN_00401a07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401a07` |
| **Signature** | `undefined FUN_00401a07(void)` |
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
    BB0["Block 0\n0x401a07\n0x401a0e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401a07 | 0x401a0e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50b5e1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401a07["FUN_00401a07"]
    FUN_0050b5d0_caller["FUN_0050b5d0"]
    FUN_0050b5d0_caller --> FUN_00401a07
    FUN_0050b5e1_callee["FUN_0050b5e1"]
    FUN_00401a07 -->|"call"| FUN_0050b5e1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050b5d0` | `—` | `0x50b5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050b5e1` | `—` | `0x50b5e1` | `0x401a0e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b5dc` | FUN_0050b5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
