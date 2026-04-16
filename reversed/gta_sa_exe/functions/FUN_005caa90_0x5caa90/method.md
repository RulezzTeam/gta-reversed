# Function: `FUN_005caa90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5caa90` |
| **Signature** | `undefined FUN_005caa90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5caa90\n0x5caac0"]
    BB1["Block 1\n0x5caac6\n0x5caacd"]
    BB2["Block 2\n0x5caad3\n0x5caaef"]
    BB3["Block 3\n0x5caaf1\n0x5cab12"]
    BB4["Block 4\n0x5cab14\n0x5cab35"]
    BB5["Block 5\n0x5cab43\n0x5cab54"]
    BB6["Block 6\n0x5cab5a\n0x5cab61"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5caa90 | 0x5caac0 | 0 | 2 |
| 1 | 0x5caac6 | 0x5caacd | 1 | 1 |
| 2 | 0x5caad3 | 0x5caaef | 2 | 2 |
| 3 | 0x5caaf1 | 0x5cab12 | 1 | 1 |
| 4 | 0x5cab14 | 0x5cab35 | 2 | 2 |
| 5 | 0x5cab43 | 0x5cab54 | 2 | 2 |
| 6 | 0x5cab5a | 0x5cab61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `piVar7` | local | 3 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `puVar8` | local | 3 |
| `puVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cad87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
