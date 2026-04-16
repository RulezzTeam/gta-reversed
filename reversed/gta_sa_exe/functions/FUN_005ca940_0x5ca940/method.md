# Function: `FUN_005ca940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ca940` |
| **Signature** | `undefined FUN_005ca940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5ca940\n0x5ca96e"]
    BB1["Block 1\n0x5ca974\n0x5ca984"]
    BB2["Block 2\n0x5ca992\n0x5ca9c1"]
    BB3["Block 3\n0x5ca9c3\n0x5ca9cf"]
    BB4["Block 4\n0x5ca9d3\n0x5ca9eb"]
    BB5["Block 5\n0x5ca9f5\n0x5ca9fa"]
    BB6["Block 6\n0x5ca9fc\n0x5caa1a"]
    BB7["Block 7\n0x5caa20\n0x5caa31"]
    BB8["Block 8\n0x5caa3b\n0x5caa3d"]
    BB9["Block 9\n0x5caa3f\n0x5caa4c"]
    BB10["Block 10\n0x5caa50\n0x5caa58"]
    BB11["Block 11\n0x5caa5a\n0x5caa7e"]
    BB12["Block 12\n0x5caa86\n0x5caa8b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ca940 | 0x5ca96e | 0 | 2 |
| 1 | 0x5ca974 | 0x5ca984 | 1 | 1 |
| 2 | 0x5ca992 | 0x5ca9c1 | 2 | 2 |
| 3 | 0x5ca9c3 | 0x5ca9cf | 1 | 1 |
| 4 | 0x5ca9d3 | 0x5ca9eb | 2 | 2 |
| 5 | 0x5ca9f5 | 0x5ca9fa | 2 | 2 |
| 6 | 0x5ca9fc | 0x5caa1a | 1 | 1 |
| 7 | 0x5caa20 | 0x5caa31 | 2 | 2 |
| 8 | 0x5caa3b | 0x5caa3d | 2 | 2 |
| 9 | 0x5caa3f | 0x5caa4c | 1 | 1 |
| 10 | 0x5caa50 | 0x5caa58 | 2 | 2 |
| 11 | 0x5caa5a | 0x5caa7e | 2 | 2 |
| 12 | 0x5caa86 | 0x5caa8b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 3 |
| `iStack_20` | local | 3 |
| `iVar1` | local | 1 |
| `iVar11` | local | 3 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `piStack_1c` | local | 3 |
| `piVar8` | local | 3 |
| `puVar10` | local | 3 |
| `puVar3` | local | 1 |
| `puVar7` | local | 4 |
| `puVar9` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cadfd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
