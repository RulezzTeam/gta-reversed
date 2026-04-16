# Function: `FUN_004084ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4084ca` |
| **Signature** | `undefined FUN_004084ca(void)` |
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
    BB0["Block 0\n0x4084ca\n0x4084dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4084ca | 0x4084dc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x5de927, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004084ca["FUN_004084ca"]
    FUN_005de920_caller["FUN_005de920"]
    FUN_005de920_caller --> FUN_004084ca
    None_callee[""]
    FUN_004084ca -->|"call"| None_callee
    None_callee[""]
    FUN_004084ca -->|"call"| None_callee
    FUN_005de927_callee["FUN_005de927"]
    FUN_004084ca -->|"call"| FUN_005de927_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de920` | `—` | `0x5de920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x4084d9` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x4084d9` | No | No |  |
| `FUN_005de927` | `—` | `0x5de927` | `0x4084dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de922` | FUN_005de920 | — | UNCONDITIONAL_CALL | Yes | Yes |
