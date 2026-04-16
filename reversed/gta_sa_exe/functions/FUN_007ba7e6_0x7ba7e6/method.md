# Function: `FUN_007ba7e6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba7e6` |
| **Signature** | `undefined FUN_007ba7e6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba7e6\n0x7ba802"]
    BB1["Block 1\n0x7ba845\n0x7ba877"]
    BB2["Block 2\n0x7ba879\n0x7ba87c"]
    BB3["Block 3\n0x7ba87f\n0x7ba907"]
    BB4["Block 4\n0x7ba804\n0x7ba840"]
    BB5["Block 5\n0x7ba90a\n0x7ba90d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba7e6 | 0x7ba802 | 0 | 2 |
| 1 | 0x7ba845 | 0x7ba877 | 1 | 2 |
| 2 | 0x7ba879 | 0x7ba87c | 1 | 1 |
| 3 | 0x7ba87f | 0x7ba907 | 2 | 1 |
| 4 | 0x7ba804 | 0x7ba840 | 1 | 1 |
| 5 | 0x7ba90a | 0x7ba90d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_18` | local | 1 |
| `fVar3` | local | 5 |
| `iStack_8` | local | 2 |
| `iVar2` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac65a` | FUN_007ac5e2 | — | DATA | No | Yes |
