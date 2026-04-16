# Function: `thunk_FUN_00401913`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6962a0` |
| **Signature** | `undefined thunk_FUN_00401913(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401913` @ `0x401913` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6962a1\n0x6962a1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6962a1 | 0x6962a1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401913, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401913["thunk_FUN_00401913"]
    FUN_00696820_caller["FUN_00696820"]
    FUN_00696820_caller --> thunk_FUN_00401913
    FUN_00401913_callee["FUN_00401913"]
    thunk_FUN_00401913 -->|"call"| FUN_00401913_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696820` | `—` | `0x696820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401913` | `—` | `0x401913` | `0x6962a1` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x696872` | FUN_00696820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6968a9` | FUN_00696820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6968c2` | FUN_00696820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696917` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696926` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696935` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696c96` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
