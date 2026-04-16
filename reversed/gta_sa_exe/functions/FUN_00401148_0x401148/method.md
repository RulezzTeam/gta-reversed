# Function: `FUN_00401148`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401148` |
| **Signature** | `undefined FUN_00401148(void)` |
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
    BB0["Block 0\n0x401148\n0x40115e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401148 | 0x40115e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x63dfa7, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401148["FUN_00401148"]
    FUN_0063dfa0_caller["FUN_0063dfa0"]
    FUN_0063dfa0_caller --> FUN_00401148
    None_callee[""]
    FUN_00401148 -->|"call"| None_callee
    None_callee[""]
    FUN_00401148 -->|"call"| None_callee
    FUN_0063dfa7_callee["FUN_0063dfa7"]
    FUN_00401148 -->|"call"| FUN_0063dfa7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063dfa0` | `—` | `0x63dfa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x40115b` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x40115b` | No | No |  |
| `FUN_0063dfa7` | `—` | `0x63dfa7` | `0x40115e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63dfa2` | FUN_0063dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
