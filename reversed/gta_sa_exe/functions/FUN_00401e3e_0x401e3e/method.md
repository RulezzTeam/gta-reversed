# Function: `FUN_00401e3e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401e3e` |
| **Signature** | `undefined FUN_00401e3e(void)` |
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
    BB0["Block 0\n0x401e3e\n0x401e4f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401e3e | 0x401e4f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69d986, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401e3e["FUN_00401e3e"]
    thunk_FUN_00401e3e_caller["thunk_FUN_00401e3e"]
    thunk_FUN_00401e3e_caller --> FUN_00401e3e
    FUN_0069d986_callee["FUN_0069d986"]
    FUN_00401e3e -->|"call"| FUN_0069d986_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401e3e` | `—` | `0x69d980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069d986` | `—` | `0x69d986` | `0x401e4f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69d981` | thunk_FUN_00401e3e | — | UNCONDITIONAL_CALL | Yes | Yes |
