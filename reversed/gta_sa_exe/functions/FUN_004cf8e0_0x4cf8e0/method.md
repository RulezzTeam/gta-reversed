# Function: `FUN_004cf8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf8e0` |
| **Signature** | `undefined FUN_004cf8e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cf8e0\n0x4cf8eb"]
    BB1["Block 1\n0x4cf8ed\n0x4cf8f9"]
    BB2["Block 2\n0x4cf91b\n0x4cf91b"]
    BB3["Block 3\n0x4cf8fb\n0x4cf901"]
    BB4["Block 4\n0x4cf90f\n0x4cf919"]
    BB5["Block 5\n0x4cf903\n0x4cf90d"]
    BB6["Block 6\n0x4cf91d\n0x4cf92b"]
    BB7["Block 7\n0x4cf94c\n0x4cf962"]
    BB8["Block 8\n0x4cf96d\n0x4cf96f"]
    BB9["Block 9\n0x4cf964\n0x4cf965"]
    BB10["Block 10\n0x4cf92d\n0x4cf943"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf8e0 | 0x4cf8eb | 0 | 2 |
| 1 | 0x4cf8ed | 0x4cf8f9 | 1 | 2 |
| 2 | 0x4cf91b | 0x4cf91b | 1 | 1 |
| 3 | 0x4cf8fb | 0x4cf901 | 1 | 2 |
| 4 | 0x4cf90f | 0x4cf919 | 1 | 1 |
| 5 | 0x4cf903 | 0x4cf90d | 1 | 1 |
| 6 | 0x4cf91d | 0x4cf92b | 4 | 2 |
| 7 | 0x4cf94c | 0x4cf962 | 1 | 2 |
| 8 | 0x4cf96d | 0x4cf96f | 1 | 0 |
| 9 | 0x4cf964 | 0x4cf965 | 1 | 0 |
| 10 | 0x4cf92d | 0x4cf943 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 5 |
| `bVar3` | local | 1 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d42a0, 8) |
| call_arg | callee: (ram, 0x821e02, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf8e0["FUN_004cf8e0"]
    FUN_004cf980_caller["FUN_004cf980"]
    FUN_004cf980_caller --> FUN_004cf8e0
    FUN_004d42a0_callee["FUN_004d42a0"]
    FUN_004cf8e0 -->|"call"| FUN_004d42a0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_004cf8e0 -->|"call"| _eh_vector_destructor_iterator__callee
    _free_callee["_free"]
    FUN_004cf8e0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004cf8e0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cf980` | `—` | `0x4cf980` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d42a0` | `—` | `0x4d42a0` | `0x4cf91e` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x4cf93d` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4cf943` | No | Yes | _free |
| `_free` | `—` | `0x72f430` | `0x4cf965` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cf983` | FUN_004cf980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cf970` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
