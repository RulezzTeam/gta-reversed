# Function: `FUN_007f72e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f72e0` |
| **Signature** | `undefined FUN_007f72e0(void)` |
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
    BB0["Block 0\n0x7f72e0\n0x7f74f1"]
    BB1["Block 1\n0x7f74fd\n0x7f74fd"]
    BB2["Block 2\n0x7f74fd\n0x7f74fd"]
    BB3["Block 3\n0x7f7500\n0x7f7504"]
    BB4["Block 4\n0x7f7506\n0x7f750e"]
    BB5["Block 5\n0x7f7511\n0x7f7513"]
    BB6["Block 6\n0x7f7515\n0x7f7522"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f72e0 | 0x7f74f1 | 0 | 2 |
| 1 | 0x7f74fd | 0x7f74fd | 2 | 2 |
| 2 | 0x7f74fd | 0x7f74fd | 1 | 1 |
| 3 | 0x7f7500 | 0x7f7504 | 3 | 2 |
| 4 | 0x7f7506 | 0x7f750e | 1 | 1 |
| 5 | 0x7f7511 | 0x7f7513 | 2 | 2 |
| 6 | 0x7f7515 | 0x7f7522 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apcStack_dc` | local | 1 |
| `iVar1` | local | 3 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f68b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
