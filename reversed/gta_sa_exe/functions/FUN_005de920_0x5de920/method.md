# Function: `FUN_005de920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de920` |
| **Signature** | `undefined FUN_005de920(void)` |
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
    BB0["Block 0\n0x5de920\n0x5de922"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de920 | 0x5de922 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4084ca, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de920["FUN_005de920"]
    Unwind_0083d998_caller["Unwind@0083d998"]
    Unwind_0083d998_caller --> FUN_005de920
    Unwind_0083da18_caller["Unwind@0083da18"]
    Unwind_0083da18_caller --> FUN_005de920
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_005de920
    FUN_004084ca_callee["FUN_004084ca"]
    FUN_005de920 -->|"call"| FUN_004084ca_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@0083d998` | `—` | `0x83d998` |
| `Unwind@0083da18` | `—` | `0x83da18` |
| `FUN_005e8627` | `—` | `0x5e8627` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004084ca` | `—` | `0x4084ca` | `0x5de922` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e87fd` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d9a1` | Unwind@0083d998 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83da21` | Unwind@0083da18 | — | UNCONDITIONAL_CALL | Yes | Yes |
