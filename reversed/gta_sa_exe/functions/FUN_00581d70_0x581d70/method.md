# Function: `FUN_00581d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x581d70` |
| **Signature** | `undefined FUN_00581d70(void)` |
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
    BB0["Block 0\n0x581d70\n0x581d97"]
    BB1["Block 1\n0x581dac\n0x581dae"]
    BB2["Block 2\n0x581d99\n0x581d9b"]
    BB3["Block 3\n0x581da0\n0x581da8"]
    BB4["Block 4\n0x581db3\n0x581dde"]
    BB5["Block 5\n0x581de0\n0x581de9"]
    BB6["Block 6\n0x581deb\n0x581df1"]
    BB7["Block 7\n0x581df3\n0x581df7"]
    BB8["Block 8\n0x581df9\n0x581dfb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x581d70 | 0x581d97 | 0 | 2 |
| 1 | 0x581dac | 0x581dae | 1 | 1 |
| 2 | 0x581d99 | 0x581d9b | 1 | 1 |
| 3 | 0x581da0 | 0x581da8 | 2 | 2 |
| 4 | 0x581db3 | 0x581dde | 2 | 1 |
| 5 | 0x581de0 | 0x581de9 | 2 | 2 |
| 6 | 0x581deb | 0x581df1 | 1 | 1 |
| 7 | 0x581df3 | 0x581df7 | 2 | 2 |
| 8 | 0x581df9 | 0x581dfb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `iVar3` | local | 4 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar4` | local | 4 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_2 | byte |
| parameter | param_1 | byte |
| parameter | param_4 | char * |
| parameter | param_3 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475e67` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
