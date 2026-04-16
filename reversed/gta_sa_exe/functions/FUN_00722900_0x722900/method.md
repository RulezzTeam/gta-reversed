# Function: `FUN_00722900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x722900` |
| **Signature** | `undefined FUN_00722900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x722900\n0x72290b"]
    BB1["Block 1\n0x722910\n0x722912"]
    BB2["Block 2\n0x722921\n0x722944"]
    BB3["Block 3\n0x722956\n0x72295a"]
    BB4["Block 4\n0x72295c\n0x72295f"]
    BB5["Block 5\n0x722965\n0x722965"]
    BB6["Block 6\n0x722946\n0x722955"]
    BB7["Block 7\n0x722914\n0x72291e"]
    BB8["Block 8\n0x722920\n0x722920"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x722900 | 0x72290b | 0 | 1 |
| 1 | 0x722910 | 0x722912 | 2 | 2 |
| 2 | 0x722921 | 0x722944 | 1 | 2 |
| 3 | 0x722956 | 0x72295a | 1 | 2 |
| 4 | 0x72295c | 0x72295f | 1 | 1 |
| 5 | 0x722965 | 0x722965 | 2 | 0 |
| 6 | 0x722946 | 0x722955 | 1 | 0 |
| 7 | 0x722914 | 0x72291e | 1 | 2 |
| 8 | 0x722920 | 0x722920 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x472ead` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
