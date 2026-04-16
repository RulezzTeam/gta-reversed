# Function: `thunk_FUN_01569840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x481140` |
| **Signature** | `undefined thunk_FUN_01569840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01569840` @ `0x1569840` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x481140\n0x156984a"]
    BB1["Block 1\n0x1569850\n0x1569854"]
    BB2["Block 2\n0x1569855\n0x1569857"]
    BB3["Block 3\n0x1569859\n0x1569866"]
    BB4["Block 4\n0x156986c\n0x156986c"]
    BB5["Block 5\n0x1569868\n0x156986a"]
    BB6["Block 6\n0x156986d\n0x1569871"]
    BB7["Block 7\n0x1569873\n0x1569875"]
    BB8["Block 8\n0x15698a8\n0x15698aa"]
    BB9["Block 9\n0x15698ac\n0x15698ae"]
    BB10["Block 10\n0x15698b0\n0x15698bf"]
    BB11["Block 11\n0x15698c5\n0x15698c5"]
    BB12["Block 12\n0x15698c1\n0x15698c3"]
    BB13["Block 13\n0x15698c6\n0x15698ca"]
    BB14["Block 14\n0x15698cc\n0x15698ce"]
    BB15["Block 15\n0x15698f4\n0x15698f5"]
    BB16["Block 16\n0x15698d0\n0x15698e7"]
    BB17["Block 17\n0x1569877\n0x156988a"]
    BB18["Block 18\n0x156988c\n0x15698a7"]
    BB19["Block 19\n0x15698ed\n0x15698ed"]
    BB20["Block 20\n0x15698f4\n0x15698f5"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB20
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x481140 | 0x156984a | 0 | 2 |
| 1 | 0x1569850 | 0x1569854 | 1 | 1 |
| 2 | 0x1569855 | 0x1569857 | 2 | 2 |
| 3 | 0x1569859 | 0x1569866 | 1 | 2 |
| 4 | 0x156986c | 0x156986c | 1 | 1 |
| 5 | 0x1569868 | 0x156986a | 1 | 1 |
| 6 | 0x156986d | 0x1569871 | 2 | 2 |
| 7 | 0x1569873 | 0x1569875 | 1 | 2 |
| 8 | 0x15698a8 | 0x15698aa | 1 | 1 |
| 9 | 0x15698ac | 0x15698ae | 2 | 2 |
| 10 | 0x15698b0 | 0x15698bf | 1 | 2 |
| 11 | 0x15698c5 | 0x15698c5 | 1 | 1 |
| 12 | 0x15698c1 | 0x15698c3 | 1 | 1 |
| 13 | 0x15698c6 | 0x15698ca | 2 | 2 |
| 14 | 0x15698cc | 0x15698ce | 1 | 2 |
| 15 | 0x15698f4 | 0x15698f5 | 1 | 0 |
| 16 | 0x15698d0 | 0x15698e7 | 2 | 1 |
| 17 | 0x1569877 | 0x156988a | 2 | 2 |
| 18 | 0x156988c | 0x15698a7 | 1 | 0 |
| 19 | 0x15698ed | 0x15698ed | 2 | 1 |
| 20 | 0x15698f4 | 0x15698f5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4849bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1569840` | FUN_01569840 | thunk_FUN_01569840 | — | UNCONDITIONAL_JUMP | No | Yes |
