# Function: `thunk_FUN_00405bc4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5ba0` |
| **Signature** | `undefined thunk_FUN_00405bc4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405bc4` @ `0x405bc4` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5ba1\n0x4f5ba1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5ba1 | 0x4f5ba1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405bc4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405bc4["thunk_FUN_00405bc4"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> thunk_FUN_00405bc4
    FUN_00405bc4_callee["FUN_00405bc4"]
    thunk_FUN_00405bc4 -->|"call"| FUN_00405bc4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405bc4` | `—` | `0x405bc4` | `0x4f5ba1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5022c9` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642113` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x648a36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64caaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
