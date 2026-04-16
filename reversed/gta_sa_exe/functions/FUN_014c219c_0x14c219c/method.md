# Function: `FUN_014c219c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c219c` |
| **Signature** | `undefined FUN_014c219c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x14c219c\n0x14c21a7"]
    BB1["Block 1\n0x14c21a7\n0x14c21a7"]
    BB2["Block 2\n0x14c21b8\n0x14c21ce"]
    BB3["Block 3\n0x14c21d0\n0x14c21d5"]
    BB4["Block 4\n0x14c21d7\n0x14c21d9"]
    BB5["Block 5\n0x14c21f5\n0x14c21f8"]
    BB6["Block 6\n0x14c21db\n0x14c21e0"]
    BB7["Block 7\n0x14c21f0\n0x14c21f3"]
    BB8["Block 8\n0x14c21e2\n0x14c21e7"]
    BB9["Block 9\n0x14c21a9\n0x14c21ae"]
    BB10["Block 10\n0x14c21eb\n0x14c21ee"]
    BB11["Block 11\n0x14c2207\n0x14c2207"]
    BB12["Block 12\n0x14c2209\n0x14c220e"]
    BB13["Block 13\n0x14c2210\n0x14c2219"]
    BB14["Block 14\n0x14c2222\n0x14c223a"]
    BB15["Block 15\n0x14c223c\n0x14c223e"]
    BB16["Block 16\n0x14c2274\n0x14c227b"]
    BB17["Block 17\n0x14c2240\n0x14c2242"]
    BB18["Block 18\n0x14c226b\n0x14c2273"]
    BB19["Block 19\n0x14c2244\n0x14c224a"]
    BB20["Block 20\n0x14c225e\n0x14c226a"]
    BB21["Block 21\n0x14c224c\n0x14c2252"]
    BB22["Block 22\n0x14c2256\n0x14c225d"]
    BB23["Block 23\n0x14c221d\n0x14c221f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB2
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"fallthrough"| BB11
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c219c | 0x14c21a7 | 0 | 1 |
| 1 | 0x14c21a7 | 0x14c21a7 | 2 | 2 |
| 2 | 0x14c21b8 | 0x14c21ce | 3 | 2 |
| 3 | 0x14c21d0 | 0x14c21d5 | 1 | 2 |
| 4 | 0x14c21d7 | 0x14c21d9 | 1 | 2 |
| 5 | 0x14c21f5 | 0x14c21f8 | 1 | 1 |
| 6 | 0x14c21db | 0x14c21e0 | 1 | 2 |
| 7 | 0x14c21f0 | 0x14c21f3 | 1 | 1 |
| 8 | 0x14c21e2 | 0x14c21e7 | 1 | 2 |
| 9 | 0x14c21a9 | 0x14c21ae | 1 | 2 |
| 10 | 0x14c21eb | 0x14c21ee | 2 | 1 |
| 11 | 0x14c2207 | 0x14c2207 | 5 | 2 |
| 12 | 0x14c2209 | 0x14c220e | 1 | 2 |
| 13 | 0x14c2210 | 0x14c2219 | 1 | 1 |
| 14 | 0x14c2222 | 0x14c223a | 2 | 2 |
| 15 | 0x14c223c | 0x14c223e | 1 | 2 |
| 16 | 0x14c2274 | 0x14c227b | 2 | 0 |
| 17 | 0x14c2240 | 0x14c2242 | 1 | 2 |
| 18 | 0x14c226b | 0x14c2273 | 1 | 0 |
| 19 | 0x14c2244 | 0x14c224a | 1 | 2 |
| 20 | 0x14c225e | 0x14c226a | 1 | 0 |
| 21 | 0x14c224c | 0x14c2252 | 1 | 2 |
| 22 | 0x14c2256 | 0x14c225d | 1 | 0 |
| 23 | 0x14c221d | 0x14c221f | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `puVar3` | local | 9 |
| `puVar5` | local | 9 |
| `uVar2` | local | 1 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000078, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000008c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000088, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x10000084, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c219c["FUN_014c219c"]
    FUN_014c1bce_caller["FUN_014c1bce"]
    FUN_014c1bce_caller --> FUN_014c219c
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1bce` | `—` | `0x14c1bce` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1cb4` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1cc5` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1cd7` | FUN_014c1bce | — | UNCONDITIONAL_CALL | Yes | Yes |
