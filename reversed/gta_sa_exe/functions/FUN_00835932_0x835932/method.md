# Function: `FUN_00835932`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835932` |
| **Signature** | `undefined FUN_00835932(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x835932\n0x835939"]
    BB1["Block 1\n0x83593b\n0x83594a"]
    BB2["Block 2\n0x83594c\n0x835951"]
    BB3["Block 3\n0x835957\n0x83595e"]
    BB4["Block 4\n0x83595f\n0x83595f"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835932 | 0x835939 | 0 | 2 |
| 1 | 0x83593b | 0x83594a | 1 | 2 |
| 2 | 0x83594c | 0x835951 | 1 | 1 |
| 3 | 0x835957 | 0x83595e | 2 | 1 |
| 4 | 0x83595f | 0x83595f | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x83537e, 8) |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00835932["FUN_00835932"]
    FUN_0082f12b_caller["FUN_0082f12b"]
    FUN_0082f12b_caller --> FUN_00835932
    _localtime_caller["_localtime"]
    _localtime_caller --> FUN_00835932
    __lock_callee["__lock"]
    FUN_00835932 -->|"call"| __lock_callee
    FUN_0083537e_callee["FUN_0083537e"]
    FUN_00835932 -->|"call"| FUN_0083537e_callee
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00835932 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082f12b` | `—` | `0x82f12b` |
| `_localtime` | `—` | `0x8326f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x83593d` | No | No |  |
| `FUN_0083537e` | `—` | `0x83537e` | `0x83594c` | No | No |  |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x835959` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82f2ef` | FUN_0082f12b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832708` | _localtime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9b06c` | — | FUN_00835932 | — | READ | Yes | Yes |
