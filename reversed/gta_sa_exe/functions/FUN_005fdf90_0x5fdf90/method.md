# Function: `FUN_005fdf90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fdf90` |
| **Signature** | `undefined FUN_005fdf90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5fdf90\n0x5fdf9e"]
    BB1["Block 1\n0x5fdfa0\n0x5fdfa0"]
    BB2["Block 2\n0x5fdfa3\n0x5fdfab"]
    BB3["Block 3\n0x5fdfad\n0x5fdfad"]
    BB4["Block 4\n0x5fdfb0\n0x5fdfd7"]
    BB5["Block 5\n0x5fdfe1\n0x5fdff6"]
    BB6["Block 6\n0x5fdff8\n0x5fdff8"]
    BB7["Block 7\n0x5fdfd9\n0x5fdfdf"]
    BB8["Block 8\n0x5fdffe\n0x5fe00f"]
    BB9["Block 9\n0x5fe02e\n0x5fe039"]
    BB10["Block 10\n0x5fe0cf\n0x5fe0d3"]
    BB11["Block 11\n0x5fe03f\n0x5fe050"]
    BB12["Block 12\n0x5fe052\n0x5fe054"]
    BB13["Block 13\n0x5fe011\n0x5fe022"]
    BB14["Block 14\n0x5fe024\n0x5fe02c"]
    BB15["Block 15\n0x5fe05a\n0x5fe065"]
    BB16["Block 16\n0x5fe067\n0x5fe06e"]
    BB17["Block 17\n0x5fe070\n0x5fe0a2"]
    BB18["Block 18\n0x5fe0a5\n0x5fe0cc"]
    BB19["Block 19\n0x5fe0cf\n0x5fe0d3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fdf90 | 0x5fdf9e | 0 | 2 |
| 1 | 0x5fdfa0 | 0x5fdfa0 | 1 | 1 |
| 2 | 0x5fdfa3 | 0x5fdfab | 2 | 2 |
| 3 | 0x5fdfad | 0x5fdfad | 1 | 1 |
| 4 | 0x5fdfb0 | 0x5fdfd7 | 2 | 2 |
| 5 | 0x5fdfe1 | 0x5fdff6 | 1 | 2 |
| 6 | 0x5fdff8 | 0x5fdff8 | 1 | 1 |
| 7 | 0x5fdfd9 | 0x5fdfdf | 1 | 1 |
| 8 | 0x5fdffe | 0x5fe00f | 3 | 2 |
| 9 | 0x5fe02e | 0x5fe039 | 1 | 2 |
| 10 | 0x5fe0cf | 0x5fe0d3 | 1 | 0 |
| 11 | 0x5fe03f | 0x5fe050 | 1 | 2 |
| 12 | 0x5fe052 | 0x5fe054 | 1 | 1 |
| 13 | 0x5fe011 | 0x5fe022 | 1 | 2 |
| 14 | 0x5fe024 | 0x5fe02c | 1 | 1 |
| 15 | 0x5fe05a | 0x5fe065 | 4 | 2 |
| 16 | 0x5fe067 | 0x5fe06e | 1 | 2 |
| 17 | 0x5fe070 | 0x5fe0a2 | 1 | 1 |
| 18 | 0x5fe0a5 | 0x5fe0cc | 2 | 0 |
| 19 | 0x5fe0cf | 0x5fe0d3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 12 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| call_arg | callee: (ram, 0x7eb7c0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fdf90["FUN_005fdf90"]
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005fdf90
    None_callee[""]
    FUN_005fdf90 -->|"call"| None_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fdf90 -->|"call"| FUN_007eb7c0_callee
    FUN_007eb7c0_callee["FUN_007eb7c0"]
    FUN_005fdf90 -->|"call"| FUN_007eb7c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ed10` | `—` | `0x61ed10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5fdfc0` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe099` | No | No |  |
| `FUN_007eb7c0` | `—` | `0x7eb7c0` | `0x5fe0c2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ef66` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ef7a` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f128` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
