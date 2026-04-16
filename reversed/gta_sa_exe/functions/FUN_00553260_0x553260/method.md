# Function: `FUN_00553260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553260` |
| **Signature** | `undefined FUN_00553260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x553260\n0x55326c"]
    BB1["Block 1\n0x55326e\n0x553275"]
    BB2["Block 2\n0x55327b\n0x55328d"]
    BB3["Block 3\n0x5532b0\n0x5532b7"]
    BB4["Block 4\n0x5532b9\n0x5532c6"]
    BB5["Block 5\n0x55328f\n0x5532ae"]
    BB6["Block 6\n0x5532c9\n0x5532d0"]
    BB7["Block 7\n0x553301\n0x553305"]
    BB8["Block 8\n0x5532d2\n0x5532d9"]
    BB9["Block 9\n0x5532db\n0x5532db"]
    BB10["Block 10\n0x5532e0\n0x5532e7"]
    BB11["Block 11\n0x5532e9\n0x5532e9"]
    BB12["Block 12\n0x5532ee\n0x5532ff"]
    BB13["Block 13\n0x553308\n0x55330f"]
    BB14["Block 14\n0x55333d\n0x553344"]
    BB15["Block 15\n0x553346\n0x553353"]
    BB16["Block 16\n0x553356\n0x55335f"]
    BB17["Block 17\n0x553362\n0x553363"]
    BB18["Block 18\n0x553311\n0x55333c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553260 | 0x55326c | 0 | 2 |
| 1 | 0x55326e | 0x553275 | 1 | 2 |
| 2 | 0x55327b | 0x55328d | 2 | 2 |
| 3 | 0x5532b0 | 0x5532b7 | 1 | 2 |
| 4 | 0x5532b9 | 0x5532c6 | 1 | 1 |
| 5 | 0x55328f | 0x5532ae | 1 | 1 |
| 6 | 0x5532c9 | 0x5532d0 | 3 | 2 |
| 7 | 0x553301 | 0x553305 | 1 | 1 |
| 8 | 0x5532d2 | 0x5532d9 | 1 | 2 |
| 9 | 0x5532db | 0x5532db | 1 | 1 |
| 10 | 0x5532e0 | 0x5532e7 | 2 | 2 |
| 11 | 0x5532e9 | 0x5532e9 | 1 | 1 |
| 12 | 0x5532ee | 0x5532ff | 2 | 1 |
| 13 | 0x553308 | 0x55330f | 2 | 2 |
| 14 | 0x55333d | 0x553344 | 1 | 2 |
| 15 | 0x553346 | 0x553353 | 1 | 1 |
| 16 | 0x553356 | 0x55335f | 2 | 1 |
| 17 | 0x553362 | 0x553363 | 2 | 0 |
| 18 | 0x553311 | 0x55333c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x733160, 8) |
| call_arg | callee: (ram, 0x734530, 8) |
| call_arg | callee: (ram, 0x6d3d60, 8) |
| call_arg | callee: (ram, 0x6d64f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7034f0, 8) |
| call_arg | callee: (ram, 0x7012e0, 8) |
| call_arg | callee: (ram, 0x701430, 8) |
| call_arg | callee: (ram, 0x7034b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7034d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x733e90, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d0e20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553260["FUN_00553260"]
    FUN_00732b40_caller["FUN_00732b40"]
    FUN_00732b40_caller --> FUN_00553260
    FUN_00553d00_caller["FUN_00553d00"]
    FUN_00553d00_caller --> FUN_00553260
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_00553260
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
    FUN_00733160_callee["FUN_00733160"]
    FUN_00553260 -->|"call"| FUN_00733160_callee
    FUN_00734530_callee["FUN_00734530"]
    FUN_00553260 -->|"call"| FUN_00734530_callee
    FUN_006d3d60_callee["FUN_006d3d60"]
    FUN_00553260 -->|"call"| FUN_006d3d60_callee
    FUN_006d64f0_callee["FUN_006d64f0"]
    FUN_00553260 -->|"call"| FUN_006d64f0_callee
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
    FUN_007034f0_callee["FUN_007034f0"]
    FUN_00553260 -->|"call"| FUN_007034f0_callee
    FUN_007012e0_callee["FUN_007012e0"]
    FUN_00553260 -->|"call"| FUN_007012e0_callee
    FUN_00701430_callee["FUN_00701430"]
    FUN_00553260 -->|"call"| FUN_00701430_callee
    thunk_FUN_007034b5_callee["thunk_FUN_007034b5"]
    FUN_00553260 -->|"call"| thunk_FUN_007034b5_callee
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
    FUN_007034d0_callee["FUN_007034d0"]
    FUN_00553260 -->|"call"| FUN_007034d0_callee
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
    FUN_00733e90_callee["FUN_00733e90"]
    FUN_00553260 -->|"call"| FUN_00733e90_callee
    FUN_006d0e20_callee["FUN_006d0e20"]
    FUN_00553260 -->|"call"| FUN_006d0e20_callee
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00553260 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732b40` | `—` | `0x732b40` |
| `FUN_00553d00` | `—` | `0x553d00` |
| `FUN_00553aa0` | `—` | `0x553aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55327f` | Yes | No |  |
| `FUN_00733160` | `—` | `0x733160` | `0x553293` | No | No |  |
| `FUN_00734530` | `—` | `0x734530` | `0x55329b` | No | No |  |
| `FUN_006d3d60` | `—` | `0x6d3d60` | `0x5532a2` | No | No |  |
| `FUN_006d64f0` | `—` | `0x6d64f0` | `0x5532a9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5532c3` | Yes | No |  |
| `FUN_007034f0` | `—` | `0x7034f0` | `0x5532c9` | No | No |  |
| `FUN_007012e0` | `—` | `0x7012e0` | `0x5532db` | No | No |  |
| `FUN_00701430` | `—` | `0x701430` | `0x5532e9` | No | No |  |
| `thunk_FUN_007034b5` | `—` | `0x7034b0` | `0x5532ee` | No | Yes | FUN_007034b5 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5532f7` | Yes | No |  |
| `FUN_007034d0` | `—` | `0x7034d0` | `0x5532fa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553305` | Yes | No |  |
| `FUN_00733e90` | `—` | `0x733e90` | `0x553318` | No | No |  |
| `FUN_006d0e20` | `—` | `0x6d0e20` | `0x55332a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553338` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x553350` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55335f` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553c52` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553cb8` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553d8f` | FUN_00553d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732c48` | FUN_00732b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
