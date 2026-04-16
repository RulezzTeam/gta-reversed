# Function: `FUN_00555df0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555df0` |
| **Signature** | `undefined FUN_00555df0(void)` |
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
    BB0["Block 0\n0x555df0\n0x555dfc"]
    BB1["Block 1\n0x555e00\n0x555e05"]
    BB2["Block 2\n0x555e07\n0x555e09"]
    BB3["Block 3\n0x555e1a\n0x555e3b"]
    BB4["Block 4\n0x555e0b\n0x555e16"]
    BB5["Block 5\n0x555e18\n0x555e19"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB1
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555df0 | 0x555dfc | 0 | 1 |
| 1 | 0x555e00 | 0x555e05 | 2 | 2 |
| 2 | 0x555e07 | 0x555e09 | 1 | 2 |
| 3 | 0x555e1a | 0x555e3b | 1 | 0 |
| 4 | 0x555e0b | 0x555e16 | 2 | 2 |
| 5 | 0x555e18 | 0x555e19 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000026, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c78f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
