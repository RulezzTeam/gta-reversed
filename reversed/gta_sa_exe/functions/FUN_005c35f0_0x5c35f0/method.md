# Function: `FUN_005c35f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c35f0` |
| **Signature** | `undefined FUN_005c35f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5c35f0\n0x5c3605"]
    BB1["Block 1\n0x5c3607\n0x5c361a"]
    BB2["Block 2\n0x5c3620\n0x5c3635"]
    BB3["Block 3\n0x5c3637\n0x5c3643"]
    BB4["Block 4\n0x5c3645\n0x5c3649"]
    BB5["Block 5\n0x5c364e\n0x5c3650"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c35f0 | 0x5c3605 | 0 | 2 |
| 1 | 0x5c3607 | 0x5c361a | 1 | 1 |
| 2 | 0x5c3620 | 0x5c3635 | 2 | 2 |
| 3 | 0x5c3637 | 0x5c3643 | 2 | 2 |
| 4 | 0x5c3645 | 0x5c3649 | 2 | 2 |
| 5 | 0x5c364e | 0x5c3650 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 1 |
| `puVar5` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c37e4` | FUN_005c3700 | — | DATA | No | Yes |
