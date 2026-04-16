# Function: `FUN_007661c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7661c9` |
| **Signature** | `undefined FUN_007661c9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7661c9\n0x7661d4"]
    BB1["Block 1\n0x7661d8\n0x7661f6"]
    BB2["Block 2\n0x766202\n0x766208"]
    BB3["Block 3\n0x766233\n0x76623b"]
    BB4["Block 4\n0x76620a\n0x766231"]
    BB5["Block 5\n0x766242\n0x766245"]
    BB6["Block 6\n0x7661f8\n0x766200"]
    BB7["Block 7\n0x766247\n0x766250"]
    BB8["Block 8\n0x766254\n0x766255"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7661c9 | 0x7661d4 | 0 | 2 |
| 1 | 0x7661d8 | 0x7661f6 | 2 | 2 |
| 2 | 0x766202 | 0x766208 | 1 | 2 |
| 3 | 0x766233 | 0x76623b | 1 | 1 |
| 4 | 0x76620a | 0x766231 | 1 | 1 |
| 5 | 0x766242 | 0x766245 | 2 | 1 |
| 6 | 0x7661f8 | 0x766200 | 1 | 1 |
| 7 | 0x766247 | 0x766250 | 2 | 2 |
| 8 | 0x766254 | 0x766255 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |
| `uVar3` | local | 5 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d7694` | — | — | DATA | No | Yes |
| `0x7c1ef9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
