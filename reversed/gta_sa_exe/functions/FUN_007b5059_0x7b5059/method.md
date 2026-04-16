# Function: `FUN_007b5059`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b5059` |
| **Signature** | `undefined FUN_007b5059(void)` |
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
    BB0["Block 0\n0x7b5059\n0x7b5075"]
    BB1["Block 1\n0x7b50b8\n0x7b50ea"]
    BB2["Block 2\n0x7b50ec\n0x7b50ef"]
    BB3["Block 3\n0x7b50f2\n0x7b517a"]
    BB4["Block 4\n0x7b5077\n0x7b50b3"]
    BB5["Block 5\n0x7b517d\n0x7b5180"]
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
| 0 | 0x7b5059 | 0x7b5075 | 0 | 2 |
| 1 | 0x7b50b8 | 0x7b50ea | 1 | 2 |
| 2 | 0x7b50ec | 0x7b50ef | 1 | 1 |
| 3 | 0x7b50f2 | 0x7b517a | 2 | 1 |
| 4 | 0x7b5077 | 0x7b50b3 | 1 | 1 |
| 5 | 0x7b517d | 0x7b5180 | 2 | 0 |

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
| `0x7ac4b9` | FUN_007ac441 | — | DATA | No | Yes |
