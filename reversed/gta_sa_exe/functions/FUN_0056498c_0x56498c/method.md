# Function: `FUN_0056498c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56498c` |
| **Signature** | `undefined FUN_0056498c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x56498c\n0x56498c"]
    BB1["Block 1\n0x564990\n0x56499a"]
    BB2["Block 2\n0x56499c\n0x5649a0"]
    BB3["Block 3\n0x5649a2\n0x5649ac"]
    BB4["Block 4\n0x5649ae\n0x5649b4"]
    BB5["Block 5\n0x5649b6\n0x5649c1"]
    BB6["Block 6\n0x5649c3\n0x5649c8"]
    BB7["Block 7\n0x5649ca\n0x5649d8"]
    BB8["Block 8\n0x5649dd\n0x5649fb"]
    BB9["Block 9\n0x564a0e\n0x564a14"]
    BB10["Block 10\n0x564a03\n0x564a05"]
    BB11["Block 11\n0x564a07\n0x564a0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56498c | 0x56498c | 0 | 1 |
| 1 | 0x564990 | 0x56499a | 2 | 2 |
| 2 | 0x56499c | 0x5649a0 | 1 | 2 |
| 3 | 0x5649a2 | 0x5649ac | 1 | 2 |
| 4 | 0x5649ae | 0x5649b4 | 1 | 2 |
| 5 | 0x5649b6 | 0x5649c1 | 1 | 2 |
| 6 | 0x5649c3 | 0x5649c8 | 2 | 2 |
| 7 | 0x5649ca | 0x5649d8 | 1 | 1 |
| 8 | 0x5649dd | 0x5649fb | 2 | 2 |
| 9 | 0x564a0e | 0x564a14 | 1 | 0 |
| 10 | 0x564a03 | 0x564a05 | 5 | 2 |
| 11 | 0x564a07 | 0x564a0d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar1` | local | 1 |
| `in_AX` | local | 6 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `unaff_EBP` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563f40, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x417730, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056498c["FUN_0056498c"]
    FUN_004096ed_caller["FUN_004096ed"]
    FUN_004096ed_caller --> FUN_0056498c
    FUN_00563f40_callee["FUN_00563f40"]
    FUN_0056498c -->|"call"| FUN_00563f40_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0056498c -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0056498c -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0056498c -->|"call"| FUN_00535300_callee
    thunk_FUN_01564c40_callee["thunk_FUN_01564c40"]
    FUN_0056498c -->|"call"| thunk_FUN_01564c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004096ed` | `—` | `0x4096ed` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563f40` | `—` | `0x563f40` | `0x5649b7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5649cc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5649d8` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x5649e9` | No | No |  |
| `thunk_FUN_01564c40` | `—` | `0x417730` | `0x5649f1` | No | Yes | FUN_01564c40 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4096f3` | FUN_004096ed | — | UNCONDITIONAL_CALL | Yes | Yes |
