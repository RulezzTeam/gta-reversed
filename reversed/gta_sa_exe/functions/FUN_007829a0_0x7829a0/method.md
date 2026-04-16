# Function: `FUN_007829a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7829a0` |
| **Signature** | `undefined FUN_007829a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7829a0\n0x7829b2"]
    BB1["Block 1\n0x7829b4\n0x7829b7"]
    BB2["Block 2\n0x7829b9\n0x7829be"]
    BB3["Block 3\n0x7829c0\n0x7829c3"]
    BB4["Block 4\n0x7829c5\n0x7829ca"]
    BB5["Block 5\n0x7829cc\n0x7829cf"]
    BB6["Block 6\n0x7829d1\n0x7829d6"]
    BB7["Block 7\n0x7829d8\n0x7829db"]
    BB8["Block 8\n0x7829dd\n0x7829e2"]
    BB9["Block 9\n0x7829e4\n0x7829e7"]
    BB10["Block 10\n0x7829e9\n0x7829ee"]
    BB11["Block 11\n0x7829f0\n0x7829f3"]
    BB12["Block 12\n0x7829f5\n0x7829fa"]
    BB13["Block 13\n0x7829fc\n0x7829ff"]
    BB14["Block 14\n0x782a01\n0x782a05"]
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
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7829a0 | 0x7829b2 | 0 | 2 |
| 1 | 0x7829b4 | 0x7829b7 | 1 | 1 |
| 2 | 0x7829b9 | 0x7829be | 2 | 2 |
| 3 | 0x7829c0 | 0x7829c3 | 1 | 1 |
| 4 | 0x7829c5 | 0x7829ca | 2 | 2 |
| 5 | 0x7829cc | 0x7829cf | 1 | 1 |
| 6 | 0x7829d1 | 0x7829d6 | 2 | 2 |
| 7 | 0x7829d8 | 0x7829db | 1 | 1 |
| 8 | 0x7829dd | 0x7829e2 | 2 | 2 |
| 9 | 0x7829e4 | 0x7829e7 | 1 | 1 |
| 10 | 0x7829e9 | 0x7829ee | 2 | 2 |
| 11 | 0x7829f0 | 0x7829f3 | 1 | 1 |
| 12 | 0x7829f5 | 0x7829fa | 2 | 2 |
| 13 | 0x7829fc | 0x7829ff | 1 | 1 |
| 14 | 0x782a01 | 0x782a05 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007829a0["FUN_007829a0"]
    FUN_007838d5_caller["FUN_007838d5"]
    FUN_007838d5_caller --> FUN_007829a0
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007829a0 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_007829a0 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007838d5` | `—` | `0x7838d5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829b7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829c3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829cf` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829db` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829e7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829f3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7829ff` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x782a05` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7838d8` | FUN_007838d5 | — | UNCONDITIONAL_CALL | Yes | Yes |
