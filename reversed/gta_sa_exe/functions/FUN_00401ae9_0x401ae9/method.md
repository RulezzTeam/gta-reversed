# Function: `FUN_00401ae9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401ae9` |
| **Signature** | `undefined FUN_00401ae9(void)` |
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
    BB0["Block 0\n0x401ae9\n0x401afb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ae9 | 0x401afb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5faa57, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401ae9["FUN_00401ae9"]
    FUN_005faa50_caller["FUN_005faa50"]
    FUN_005faa50_caller --> FUN_00401ae9
    None_callee[""]
    FUN_00401ae9 -->|"call"| None_callee
    None_callee[""]
    FUN_00401ae9 -->|"call"| None_callee
    FUN_005faa57_callee["FUN_005faa57"]
    FUN_00401ae9 -->|"call"| FUN_005faa57_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005faa50` | `—` | `0x5faa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x401af8` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x401af8` | No | No |  |
| `FUN_005faa57` | `—` | `0x5faa57` | `0x401afb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5faa52` | FUN_005faa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
