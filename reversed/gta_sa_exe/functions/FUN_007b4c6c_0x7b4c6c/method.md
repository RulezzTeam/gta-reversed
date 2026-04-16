# Function: `FUN_007b4c6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4c6c` |
| **Signature** | `undefined FUN_007b4c6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4c6c\n0x7b4c83"]
    BB1["Block 1\n0x7b4d01\n0x7b4d01"]
    BB2["Block 2\n0x7b4c85\n0x7b4c87"]
    BB3["Block 3\n0x7b4cfd\n0x7b4cff"]
    BB4["Block 4\n0x7b4c89\n0x7b4c8a"]
    BB5["Block 5\n0x7b4c8c\n0x7b4ca5"]
    BB6["Block 6\n0x7b4ca7\n0x7b4ccc"]
    BB7["Block 7\n0x7b4cce\n0x7b4cf3"]
    BB8["Block 8\n0x7b4cf5\n0x7b4d0d"]
    BB9["Block 9\n0x7b4d0a\n0x7b4d0d"]
    BB10["Block 10\n0x7b4d0a\n0x7b4d0d"]
    BB11["Block 11\n0x7b4d0a\n0x7b4d0d"]
    BB12["Block 12\n0x7b4cf9\n0x7b4cfb"]
    BB13["Block 13\n0x7b4d03\n0x7b4d0d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB13
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4c6c | 0x7b4c83 | 0 | 2 |
| 1 | 0x7b4d01 | 0x7b4d01 | 1 | 1 |
| 2 | 0x7b4c85 | 0x7b4c87 | 1 | 2 |
| 3 | 0x7b4cfd | 0x7b4cff | 1 | 1 |
| 4 | 0x7b4c89 | 0x7b4c8a | 1 | 2 |
| 5 | 0x7b4c8c | 0x7b4ca5 | 1 | 2 |
| 6 | 0x7b4ca7 | 0x7b4ccc | 1 | 2 |
| 7 | 0x7b4cce | 0x7b4cf3 | 1 | 2 |
| 8 | 0x7b4cf5 | 0x7b4d0d | 1 | 0 |
| 9 | 0x7b4d0a | 0x7b4d0d | 1 | 0 |
| 10 | 0x7b4d0a | 0x7b4d0d | 1 | 0 |
| 11 | 0x7b4d0a | 0x7b4d0d | 1 | 0 |
| 12 | 0x7b4cf9 | 0x7b4cfb | 1 | 1 |
| 13 | 0x7b4d03 | 0x7b4d0d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b4819, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4c6c["FUN_007b4c6c"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4c6c
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4c6c
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4c6c
    None_callee[""]
    FUN_007b4c6c --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4c6c -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b4c6c -->|"call"| FUN_007b3d6d_callee
    FUN_007b4819_callee["FUN_007b4819"]
    FUN_007b4c6c -->|"call"| FUN_007b4819_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4ca0` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4cc5` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4cec` | No | No |  |
| `FUN_007b4819` | `—` | `0x7b4819` | `0x7b4d05` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5758` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a88f5` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab9bc` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
