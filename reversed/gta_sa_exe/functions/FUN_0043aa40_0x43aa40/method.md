# Function: `FUN_0043aa40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43aa40` |
| **Signature** | `undefined FUN_0043aa40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x43aa40\n0x43aa4b"]
    BB1["Block 1\n0x43aa50\n0x43aa52"]
    BB2["Block 2\n0x43aa69\n0x43aa79"]
    BB3["Block 3\n0x43aa54\n0x43aa5d"]
    BB4["Block 4\n0x43aa5f\n0x43aa68"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43aa40 | 0x43aa4b | 0 | 1 |
| 1 | 0x43aa50 | 0x43aa52 | 2 | 2 |
| 2 | 0x43aa69 | 0x43aa79 | 1 | 0 |
| 3 | 0x43aa54 | 0x43aa5d | 1 | 2 |
| 4 | 0x43aa5f | 0x43aa68 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4749e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4749f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
