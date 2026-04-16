# Function: `FUN_00581b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581b30` |
| **Signature** | `undefined FUN_00581b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x581b30\n0x581b4e"]
    BB1["Block 1\n0x581b50\n0x581b68"]
    BB2["Block 2\n0x581b6a\n0x581b72"]
    BB3["Block 3\n0x581b74\n0x581b7d"]
    BB4["Block 4\n0x581b89\n0x581ba0"]
    BB5["Block 5\n0x581ba2\n0x581ba9"]
    BB6["Block 6\n0x581bb0\n0x581bc8"]
    BB7["Block 7\n0x581bca\n0x581bd2"]
    BB8["Block 8\n0x581bd4\n0x581bdd"]
    BB9["Block 9\n0x581be9\n0x581c01"]
    BB10["Block 10\n0x581c03\n0x581c03"]
    BB11["Block 11\n0x581c0a\n0x581c0b"]
    BB12["Block 12\n0x581bdf\n0x581be7"]
    BB13["Block 13\n0x581b7f\n0x581b87"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB6
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581b30 | 0x581b4e | 0 | 1 |
| 1 | 0x581b50 | 0x581b68 | 2 | 2 |
| 2 | 0x581b6a | 0x581b72 | 1 | 2 |
| 3 | 0x581b74 | 0x581b7d | 2 | 2 |
| 4 | 0x581b89 | 0x581ba0 | 2 | 2 |
| 5 | 0x581ba2 | 0x581ba9 | 1 | 1 |
| 6 | 0x581bb0 | 0x581bc8 | 2 | 2 |
| 7 | 0x581bca | 0x581bd2 | 1 | 2 |
| 8 | 0x581bd4 | 0x581bdd | 2 | 2 |
| 9 | 0x581be9 | 0x581c01 | 3 | 2 |
| 10 | 0x581c03 | 0x581c03 | 1 | 1 |
| 11 | 0x581c0a | 0x581c0b | 2 | 0 |
| 12 | 0x581bdf | 0x581be7 | 1 | 1 |
| 13 | 0x581b7f | 0x581b87 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_3 | undefined1 |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475684` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
