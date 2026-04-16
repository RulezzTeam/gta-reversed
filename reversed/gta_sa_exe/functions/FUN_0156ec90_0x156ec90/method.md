# Function: `FUN_0156ec90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156ec90` |
| **Signature** | `undefined FUN_0156ec90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x156ec90\n0x156eca4"]
    BB1["Block 1\n0x156eca4\n0x156eca4"]
    BB2["Block 2\n0x156eca6\n0x156eca9"]
    BB3["Block 3\n0x156ecab\n0x156ecb5"]
    BB4["Block 4\n0x156ecb7\n0x156ecd1"]
    BB5["Block 5\n0x156ecd1\n0x156ecd1"]
    BB6["Block 6\n0x156ecd3\n0x156ecd6"]
    BB7["Block 7\n0x156ecd8\n0x156ece2"]
    BB8["Block 8\n0x156ece4\n0x156ecec"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156ec90 | 0x156eca4 | 0 | 1 |
| 1 | 0x156eca4 | 0x156eca4 | 2 | 2 |
| 2 | 0x156eca6 | 0x156eca9 | 1 | 2 |
| 3 | 0x156ecab | 0x156ecb5 | 1 | 1 |
| 4 | 0x156ecb7 | 0x156ecd1 | 2 | 1 |
| 5 | 0x156ecd1 | 0x156ecd1 | 2 | 2 |
| 6 | 0x156ecd3 | 0x156ecd6 | 1 | 2 |
| 7 | 0x156ecd8 | 0x156ece2 | 1 | 1 |
| 8 | 0x156ece4 | 0x156ecec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44ded0` | thunk_FUN_0156ec90 | — | UNCONDITIONAL_JUMP | No | Yes |
