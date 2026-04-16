# Function: `FUN_0040e460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e460` |
| **Signature** | `undefined FUN_0040e460(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x40e460\n0x40e467"]
    BB1["Block 1\n0x40e469\n0x40e470"]
    BB2["Block 2\n0x40e473\n0x40e47a"]
    BB3["Block 3\n0x40e47c\n0x40e494"]
    BB4["Block 4\n0x40e497\n0x40e49e"]
    BB5["Block 5\n0x40e4a0\n0x40e4a7"]
    BB6["Block 6\n0x40e4aa\n0x40e4b1"]
    BB7["Block 7\n0x40e4b3\n0x40e4cb"]
    BB8["Block 8\n0x40e4ce\n0x40e4d5"]
    BB9["Block 9\n0x40e4d7\n0x40e4de"]
    BB10["Block 10\n0x40e4df\n0x40e4df"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e460 | 0x40e467 | 0 | 2 |
| 1 | 0x40e469 | 0x40e470 | 1 | 1 |
| 2 | 0x40e473 | 0x40e47a | 2 | 2 |
| 3 | 0x40e47c | 0x40e494 | 1 | 1 |
| 4 | 0x40e497 | 0x40e49e | 2 | 2 |
| 5 | 0x40e4a0 | 0x40e4a7 | 1 | 1 |
| 6 | 0x40e4aa | 0x40e4b1 | 2 | 2 |
| 7 | 0x40e4b3 | 0x40e4cb | 1 | 1 |
| 8 | 0x40e4ce | 0x40e4d5 | 2 | 2 |
| 9 | 0x40e4d7 | 0x40e4de | 1 | 1 |
| 10 | 0x40e4df | 0x40e4df | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x406460, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x406460, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| call_arg | callee: (ram, 0x40e170, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040e460["FUN_0040e460"]
    FUN_0040e4e0_caller["FUN_0040e4e0"]
    FUN_0040e4e0_caller --> FUN_0040e460
    FUN_0040ea15_caller["FUN_0040ea15"]
    FUN_0040ea15_caller --> FUN_0040e460
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040e460 -->|"call"| FUN_0040e170_callee
    thunk_FUN_0156cd80_callee["thunk_FUN_0156cd80"]
    FUN_0040e460 -->|"call"| thunk_FUN_0156cd80_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040e460 -->|"call"| FUN_0040e170_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040e460 -->|"call"| FUN_0040e170_callee
    thunk_FUN_0156cd80_callee["thunk_FUN_0156cd80"]
    FUN_0040e460 -->|"call"| thunk_FUN_0156cd80_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040e460 -->|"call"| FUN_0040e170_callee
    FUN_0040e170_callee["FUN_0040e170"]
    FUN_0040e460 -->|"call"| FUN_0040e170_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e4e0` | `—` | `0x40e4e0` |
| `FUN_0040ea15` | `—` | `0x40ea15` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40e46b` | No | No |  |
| `thunk_FUN_0156cd80` | `—` | `0x406460` | `0x40e47e` | No | Yes | FUN_0156cd80 |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40e48f` | No | No |  |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40e4a2` | No | No |  |
| `thunk_FUN_0156cd80` | `—` | `0x406460` | `0x40e4b5` | No | Yes | FUN_0156cd80 |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40e4c6` | No | No |  |
| `FUN_0040e170` | `—` | `0x40e170` | `0x40e4d9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ea29` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40eb52` | FUN_0040ea15 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e558` | FUN_0040e4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4b78` | — | FUN_0040e460 | — | READ | Yes | Yes |
