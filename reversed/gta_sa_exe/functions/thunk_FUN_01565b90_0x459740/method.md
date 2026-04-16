# Function: `thunk_FUN_01565b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459740` |
| **Signature** | `undefined thunk_FUN_01565b90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565b90` @ `0x1565b90` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x459740\n0x1565b94"]
    BB1["Block 1\n0x1565b96\n0x1565b9e"]
    BB2["Block 2\n0x1565ba0\n0x1565ba7"]
    BB3["Block 3\n0x1565bad\n0x1565bb5"]
    BB4["Block 4\n0x1565bb7\n0x1565bbe"]
    BB5["Block 5\n0x1565c4a\n0x1565c52"]
    BB6["Block 6\n0x1565bc4\n0x1565bcc"]
    BB7["Block 7\n0x1565bce\n0x1565bd5"]
    BB8["Block 8\n0x1565c53\n0x1565c5d"]
    BB9["Block 9\n0x1565bd7\n0x1565bdf"]
    BB10["Block 10\n0x1565be1\n0x1565be8"]
    BB11["Block 11\n0x1565c5e\n0x1565c68"]
    BB12["Block 12\n0x1565bea\n0x1565bf2"]
    BB13["Block 13\n0x1565bf4\n0x1565bfb"]
    BB14["Block 14\n0x1565c69\n0x1565c73"]
    BB15["Block 15\n0x1565bfd\n0x1565c05"]
    BB16["Block 16\n0x1565c07\n0x1565c0e"]
    BB17["Block 17\n0x1565c74\n0x1565c7e"]
    BB18["Block 18\n0x1565c10\n0x1565c18"]
    BB19["Block 19\n0x1565c1a\n0x1565c21"]
    BB20["Block 20\n0x1565c7f\n0x1565c89"]
    BB21["Block 21\n0x1565c23\n0x1565c2b"]
    BB22["Block 22\n0x1565c2d\n0x1565c34"]
    BB23["Block 23\n0x1565c8a\n0x1565c8a"]
    BB24["Block 24\n0x1565c8d\n0x1565c94"]
    BB25["Block 25\n0x1565c36\n0x1565c3c"]
    BB26["Block 26\n0x1565c42\n0x1565c49"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB1
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459740 | 0x1565b94 | 0 | 1 |
| 1 | 0x1565b96 | 0x1565b9e | 2 | 2 |
| 2 | 0x1565ba0 | 0x1565ba7 | 1 | 2 |
| 3 | 0x1565bad | 0x1565bb5 | 2 | 2 |
| 4 | 0x1565bb7 | 0x1565bbe | 1 | 2 |
| 5 | 0x1565c4a | 0x1565c52 | 1 | 0 |
| 6 | 0x1565bc4 | 0x1565bcc | 2 | 2 |
| 7 | 0x1565bce | 0x1565bd5 | 1 | 2 |
| 8 | 0x1565c53 | 0x1565c5d | 1 | 0 |
| 9 | 0x1565bd7 | 0x1565bdf | 2 | 2 |
| 10 | 0x1565be1 | 0x1565be8 | 1 | 2 |
| 11 | 0x1565c5e | 0x1565c68 | 1 | 0 |
| 12 | 0x1565bea | 0x1565bf2 | 2 | 2 |
| 13 | 0x1565bf4 | 0x1565bfb | 1 | 2 |
| 14 | 0x1565c69 | 0x1565c73 | 1 | 0 |
| 15 | 0x1565bfd | 0x1565c05 | 2 | 2 |
| 16 | 0x1565c07 | 0x1565c0e | 1 | 2 |
| 17 | 0x1565c74 | 0x1565c7e | 1 | 0 |
| 18 | 0x1565c10 | 0x1565c18 | 2 | 2 |
| 19 | 0x1565c1a | 0x1565c21 | 1 | 2 |
| 20 | 0x1565c7f | 0x1565c89 | 1 | 0 |
| 21 | 0x1565c23 | 0x1565c2b | 2 | 2 |
| 22 | 0x1565c2d | 0x1565c34 | 1 | 2 |
| 23 | 0x1565c8a | 0x1565c8a | 1 | 1 |
| 24 | 0x1565c8d | 0x1565c94 | 2 | 0 |
| 25 | 0x1565c36 | 0x1565c3c | 2 | 2 |
| 26 | 0x1565c42 | 0x1565c49 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x491034` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565b90` | FUN_01565b90 | thunk_FUN_01565b90 | — | UNCONDITIONAL_JUMP | No | Yes |
