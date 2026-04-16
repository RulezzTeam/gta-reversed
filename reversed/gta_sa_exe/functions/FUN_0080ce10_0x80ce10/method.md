# Function: `FUN_0080ce10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ce10` |
| **Signature** | `undefined FUN_0080ce10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x80ce10\n0x80ce27"]
    BB1["Block 1\n0x80ce3a\n0x80ce45"]
    BB2["Block 2\n0x80ce29\n0x80ce38"]
    BB3["Block 3\n0x80ce49\n0x80ce4f"]
    BB4["Block 4\n0x80ce56\n0x80ce56"]
    BB5["Block 5\n0x80ce51\n0x80ce54"]
    BB6["Block 6\n0x80ce59\n0x80ce91"]
    BB7["Block 7\n0x80ce99\n0x80ce99"]
    BB8["Block 8\n0x80ce93\n0x80ce97"]
    BB9["Block 9\n0x80ce9d\n0x80cea5"]
    BB10["Block 10\n0x80ceac\n0x80ceac"]
    BB11["Block 11\n0x80cea7\n0x80ceaa"]
    BB12["Block 12\n0x80ceaf\n0x80ced3"]
    BB13["Block 13\n0x80cedb\n0x80cedb"]
    BB14["Block 14\n0x80ced5\n0x80ced9"]
    BB15["Block 15\n0x80cedf\n0x80cee7"]
    BB16["Block 16\n0x80ceef\n0x80ceef"]
    BB17["Block 17\n0x80cee9\n0x80ceed"]
    BB18["Block 18\n0x80cef3\n0x80cf17"]
    BB19["Block 19\n0x80cf1f\n0x80cf1f"]
    BB20["Block 20\n0x80cf19\n0x80cf1d"]
    BB21["Block 21\n0x80cf23\n0x80cf2b"]
    BB22["Block 22\n0x80cf33\n0x80cf33"]
    BB23["Block 23\n0x80cf2d\n0x80cf31"]
    BB24["Block 24\n0x80cf37\n0x80cf69"]
    BB25["Block 25\n0x80cf71\n0x80cf71"]
    BB26["Block 26\n0x80cf6b\n0x80cf6f"]
    BB27["Block 27\n0x80cf75\n0x80cf77"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ce10 | 0x80ce27 | 0 | 2 |
| 1 | 0x80ce3a | 0x80ce45 | 1 | 1 |
| 2 | 0x80ce29 | 0x80ce38 | 1 | 1 |
| 3 | 0x80ce49 | 0x80ce4f | 2 | 2 |
| 4 | 0x80ce56 | 0x80ce56 | 1 | 1 |
| 5 | 0x80ce51 | 0x80ce54 | 1 | 1 |
| 6 | 0x80ce59 | 0x80ce91 | 2 | 2 |
| 7 | 0x80ce99 | 0x80ce99 | 1 | 1 |
| 8 | 0x80ce93 | 0x80ce97 | 1 | 1 |
| 9 | 0x80ce9d | 0x80cea5 | 2 | 2 |
| 10 | 0x80ceac | 0x80ceac | 1 | 1 |
| 11 | 0x80cea7 | 0x80ceaa | 1 | 1 |
| 12 | 0x80ceaf | 0x80ced3 | 2 | 2 |
| 13 | 0x80cedb | 0x80cedb | 1 | 1 |
| 14 | 0x80ced5 | 0x80ced9 | 1 | 1 |
| 15 | 0x80cedf | 0x80cee7 | 2 | 2 |
| 16 | 0x80ceef | 0x80ceef | 1 | 1 |
| 17 | 0x80cee9 | 0x80ceed | 1 | 1 |
| 18 | 0x80cef3 | 0x80cf17 | 2 | 2 |
| 19 | 0x80cf1f | 0x80cf1f | 1 | 1 |
| 20 | 0x80cf19 | 0x80cf1d | 1 | 1 |
| 21 | 0x80cf23 | 0x80cf2b | 2 | 2 |
| 22 | 0x80cf33 | 0x80cf33 | 1 | 1 |
| 23 | 0x80cf2d | 0x80cf31 | 1 | 1 |
| 24 | 0x80cf37 | 0x80cf69 | 2 | 2 |
| 25 | 0x80cf71 | 0x80cf71 | 1 | 1 |
| 26 | 0x80cf6b | 0x80cf6f | 1 | 1 |
| 27 | 0x80cf75 | 0x80cf77 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar10` | local | 6 |
| `fVar11` | local | 6 |
| `fVar12` | local | 6 |
| `fVar13` | local | 6 |
| `fVar14` | local | 3 |
| `fVar15` | local | 3 |
| `fVar16` | local | 3 |
| `fVar17` | local | 3 |
| `fVar18` | local | 3 |
| `fVar19` | local | 3 |
| `fVar2` | local | 4 |
| `fVar20` | local | 3 |
| `fVar21` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 4 |
| `fVar5` | local | 3 |
| `fVar6` | local | 4 |
| `fVar7` | local | 8 |
| `fVar8` | local | 7 |
| `fVar9` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100002f8, 4) |
| global_write | addr: (unique, 0x100002fc, 4) |
| global_write | addr: (unique, 0x10000300, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000448, 4) |
| global_write | addr: (unique, 0x1000044c, 4) |
| global_write | addr: (unique, 0x10000450, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000328, 4) |
| global_write | addr: (unique, 0x1000032c, 4) |
| global_write | addr: (unique, 0x10000330, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000418, 4) |
| global_write | addr: (unique, 0x1000041c, 4) |
| global_write | addr: (unique, 0x10000420, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000358, 4) |
| global_write | addr: (unique, 0x1000035c, 4) |
| global_write | addr: (unique, 0x10000360, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003e8, 4) |
| global_write | addr: (unique, 0x100003ec, 4) |
| global_write | addr: (unique, 0x100003f0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000388, 4) |
| global_write | addr: (unique, 0x1000038c, 4) |
| global_write | addr: (unique, 0x10000390, 4) |
| global_write | addr: (unique, 0x6600, 4) |
