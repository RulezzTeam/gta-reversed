# Function: `FUN_0064ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ec90` |
| **Signature** | `undefined FUN_0064ec90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x64ec90\n0x64ec9d"]
    BB1["Block 1\n0x64ec9f\n0x64ecb0"]
    BB2["Block 2\n0x64ecbe\n0x64ecc3"]
    BB3["Block 3\n0x64ecb7\n0x64ecbc"]
    BB4["Block 4\n0x64eccc\n0x64eccc"]
    BB5["Block 5\n0x64ecc5\n0x64ecca"]
    BB6["Block 6\n0x64ecd1\n0x64ecd7"]
    BB7["Block 7\n0x64ecd9\n0x64ecdf"]
    BB8["Block 8\n0x64ece5\n0x64ece5"]
    BB9["Block 9\n0x64ece1\n0x64ece3"]
    BB10["Block 10\n0x64ece7\n0x64ecef"]
    BB11["Block 11\n0x64ecf1\n0x64ed02"]
    BB12["Block 12\n0x64ed10\n0x64ed15"]
    BB13["Block 13\n0x64ed09\n0x64ed0e"]
    BB14["Block 14\n0x64ed1e\n0x64ed1e"]
    BB15["Block 15\n0x64ed17\n0x64ed1c"]
    BB16["Block 16\n0x64ed23\n0x64ed29"]
    BB17["Block 17\n0x64ed2b\n0x64ed31"]
    BB18["Block 18\n0x64ed37\n0x64ed37"]
    BB19["Block 19\n0x64ed33\n0x64ed35"]
    BB20["Block 20\n0x64ed39\n0x64ed3c"]
    BB21["Block 21\n0x64ed3e\n0x64ed40"]
    BB22["Block 22\n0x64ed42\n0x64ed44"]
    BB23["Block 23\n0x64ed45\n0x64ed4a"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB5
    BB1 -->|"switch case"| BB4
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB6
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB11 -->|"switch case"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ec90 | 0x64ec9d | 0 | 2 |
| 1 | 0x64ec9f | 0x64ecb0 | 1 | 5 |
| 2 | 0x64ecbe | 0x64ecc3 | 1 | 1 |
| 3 | 0x64ecb7 | 0x64ecbc | 1 | 1 |
| 4 | 0x64eccc | 0x64eccc | 1 | 1 |
| 5 | 0x64ecc5 | 0x64ecca | 1 | 1 |
| 6 | 0x64ecd1 | 0x64ecd7 | 5 | 2 |
| 7 | 0x64ecd9 | 0x64ecdf | 1 | 2 |
| 8 | 0x64ece5 | 0x64ece5 | 2 | 1 |
| 9 | 0x64ece1 | 0x64ece3 | 1 | 1 |
| 10 | 0x64ece7 | 0x64ecef | 3 | 2 |
| 11 | 0x64ecf1 | 0x64ed02 | 1 | 5 |
| 12 | 0x64ed10 | 0x64ed15 | 1 | 1 |
| 13 | 0x64ed09 | 0x64ed0e | 1 | 1 |
| 14 | 0x64ed1e | 0x64ed1e | 1 | 1 |
| 15 | 0x64ed17 | 0x64ed1c | 1 | 1 |
| 16 | 0x64ed23 | 0x64ed29 | 5 | 2 |
| 17 | 0x64ed2b | 0x64ed31 | 1 | 2 |
| 18 | 0x64ed37 | 0x64ed37 | 2 | 1 |
| 19 | 0x64ed33 | 0x64ed35 | 1 | 1 |
| 20 | 0x64ed39 | 0x64ed3c | 3 | 2 |
| 21 | 0x64ed3e | 0x64ed40 | 1 | 2 |
| 22 | 0x64ed42 | 0x64ed44 | 1 | 0 |
| 23 | 0x64ed45 | 0x64ed4a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar2` | local | 4 |
| `bVar3` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x646ca5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
