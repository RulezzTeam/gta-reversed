# Function: `FUN_005fda60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fda60` |
| **Signature** | `undefined FUN_005fda60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5fda60\n0x5fda7e"]
    BB1["Block 1\n0x5fda8d\n0x5fda9a"]
    BB2["Block 2\n0x5fdaa1\n0x5fdaaa"]
    BB3["Block 3\n0x5fdaac\n0x5fdaae"]
    BB4["Block 4\n0x5fda9c\n0x5fda9f"]
    BB5["Block 5\n0x5fdab1\n0x5fdab1"]
    BB6["Block 6\n0x5fda80\n0x5fda8b"]
    BB7["Block 7\n0x5fdab3\n0x5fdabc"]
    BB8["Block 8\n0x5fdac2\n0x5fdacc"]
    BB9["Block 9\n0x5fdace\n0x5fdace"]
    BB10["Block 10\n0x5fdabe\n0x5fdac0"]
    BB11["Block 11\n0x5fdad1\n0x5fdad3"]
    BB12["Block 12\n0x5fdad5\n0x5fdae6"]
    BB13["Block 13\n0x5fdaf1\n0x5fdb00"]
    BB14["Block 14\n0x5fdb07\n0x5fdb10"]
    BB15["Block 15\n0x5fdb12\n0x5fdb15"]
    BB16["Block 16\n0x5fdb02\n0x5fdb05"]
    BB17["Block 17\n0x5fdb18\n0x5fdb1b"]
    BB18["Block 18\n0x5fdae8\n0x5fdaef"]
    BB19["Block 19\n0x5fdb20\n0x5fdb2b"]
    BB20["Block 20\n0x5fdb39\n0x5fdb44"]
    BB21["Block 21\n0x5fdb52\n0x5fdb55"]
    BB22["Block 22\n0x5fdb46\n0x5fdb4f"]
    BB23["Block 23\n0x5fdb2d\n0x5fdb36"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fda60 | 0x5fda7e | 0 | 2 |
| 1 | 0x5fda8d | 0x5fda9a | 1 | 2 |
| 2 | 0x5fdaa1 | 0x5fdaaa | 1 | 2 |
| 3 | 0x5fdaac | 0x5fdaae | 1 | 1 |
| 4 | 0x5fda9c | 0x5fda9f | 1 | 1 |
| 5 | 0x5fdab1 | 0x5fdab1 | 2 | 1 |
| 6 | 0x5fda80 | 0x5fda8b | 1 | 1 |
| 7 | 0x5fdab3 | 0x5fdabc | 3 | 2 |
| 8 | 0x5fdac2 | 0x5fdacc | 1 | 2 |
| 9 | 0x5fdace | 0x5fdace | 1 | 1 |
| 10 | 0x5fdabe | 0x5fdac0 | 1 | 1 |
| 11 | 0x5fdad1 | 0x5fdad3 | 2 | 1 |
| 12 | 0x5fdad5 | 0x5fdae6 | 2 | 2 |
| 13 | 0x5fdaf1 | 0x5fdb00 | 1 | 2 |
| 14 | 0x5fdb07 | 0x5fdb10 | 1 | 2 |
| 15 | 0x5fdb12 | 0x5fdb15 | 1 | 1 |
| 16 | 0x5fdb02 | 0x5fdb05 | 1 | 1 |
| 17 | 0x5fdb18 | 0x5fdb1b | 2 | 1 |
| 18 | 0x5fdae8 | 0x5fdaef | 1 | 1 |
| 19 | 0x5fdb20 | 0x5fdb2b | 3 | 2 |
| 20 | 0x5fdb39 | 0x5fdb44 | 1 | 2 |
| 21 | 0x5fdb52 | 0x5fdb55 | 1 | 0 |
| 22 | 0x5fdb46 | 0x5fdb4f | 1 | 0 |
| 23 | 0x5fdb2d | 0x5fdb36 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_4 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005fda60["FUN_005fda60"]
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_005fda60
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fdc00` | `—` | `0x5fdc00` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fdcc5` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
