# Function: `FUN_0056ce80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ce80` |
| **Signature** | `undefined FUN_0056ce80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x56ce80\n0x56ce8e"]
    BB1["Block 1\n0x56ce90\n0x56ce98"]
    BB2["Block 2\n0x56ce9a\n0x56ce9d"]
    BB3["Block 3\n0x56cea0\n0x56cea5"]
    BB4["Block 4\n0x56ced6\n0x56ced7"]
    BB5["Block 5\n0x56cea7\n0x56cea9"]
    BB6["Block 6\n0x56ceab\n0x56ceae"]
    BB7["Block 7\n0x56ceb0\n0x56ceb0"]
    BB8["Block 8\n0x56ceb2\n0x56ceb6"]
    BB9["Block 9\n0x56ceb8\n0x56cebb"]
    BB10["Block 10\n0x56cebd\n0x56ced0"]
    BB11["Block 11\n0x56ced6\n0x56ced7"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ce80 | 0x56ce8e | 0 | 2 |
| 1 | 0x56ce90 | 0x56ce98 | 1 | 2 |
| 2 | 0x56ce9a | 0x56ce9d | 1 | 1 |
| 3 | 0x56cea0 | 0x56cea5 | 2 | 2 |
| 4 | 0x56ced6 | 0x56ced7 | 1 | 0 |
| 5 | 0x56cea7 | 0x56cea9 | 1 | 2 |
| 6 | 0x56ceab | 0x56ceae | 1 | 2 |
| 7 | 0x56ceb0 | 0x56ceb0 | 1 | 1 |
| 8 | 0x56ceb2 | 0x56ceb6 | 3 | 2 |
| 9 | 0x56ceb8 | 0x56cebb | 1 | 2 |
| 10 | 0x56cebd | 0x56ced0 | 1 | 0 |
| 11 | 0x56ced6 | 0x56ced7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ce80["FUN_0056ce80"]
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_0056ce80
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0056ce80 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00630600` | `—` | `0x630600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x56ced0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63079f` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
