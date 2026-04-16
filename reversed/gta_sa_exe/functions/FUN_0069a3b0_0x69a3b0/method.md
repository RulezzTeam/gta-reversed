# Function: `FUN_0069a3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a3b0` |
| **Signature** | `undefined FUN_0069a3b0(void)` |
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
    BB0["Block 0\n0x69a3b0\n0x69a3c2"]
    BB1["Block 1\n0x69a3c4\n0x69a3cd"]
    BB2["Block 2\n0x69a3d3\n0x69a3e1"]
    BB3["Block 3\n0x69a3e3\n0x69a3e7"]
    BB4["Block 4\n0x69a3e9\n0x69a3ef"]
    BB5["Block 5\n0x69a3f1\n0x69a3f6"]
    BB6["Block 6\n0x69a3f8\n0x69a3fc"]
    BB7["Block 7\n0x69a3fe\n0x69a400"]
    BB8["Block 8\n0x69a405\n0x69a40a"]
    BB9["Block 9\n0x69a40c\n0x69a417"]
    BB10["Block 10\n0x69a419\n0x69a419"]
    BB11["Block 11\n0x69a419\n0x69a419"]
    BB12["Block 12\n0x69a41b\n0x69a41c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a3b0 | 0x69a3c2 | 0 | 2 |
| 1 | 0x69a3c4 | 0x69a3cd | 1 | 1 |
| 2 | 0x69a3d3 | 0x69a3e1 | 2 | 2 |
| 3 | 0x69a3e3 | 0x69a3e7 | 1 | 2 |
| 4 | 0x69a3e9 | 0x69a3ef | 1 | 2 |
| 5 | 0x69a3f1 | 0x69a3f6 | 1 | 2 |
| 6 | 0x69a3f8 | 0x69a3fc | 1 | 1 |
| 7 | 0x69a3fe | 0x69a400 | 5 | 2 |
| 8 | 0x69a405 | 0x69a40a | 2 | 2 |
| 9 | 0x69a40c | 0x69a417 | 1 | 1 |
| 10 | 0x69a419 | 0x69a419 | 2 | 2 |
| 11 | 0x69a419 | 0x69a419 | 1 | 1 |
| 12 | 0x69a41b | 0x69a41c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c575` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
