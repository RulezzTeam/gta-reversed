# Function: `FUN_00683840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x683840` |
| **Signature** | `undefined FUN_00683840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x683840\n0x683862"]
    BB1["Block 1\n0x683869\n0x683869"]
    BB2["Block 2\n0x683864\n0x683867"]
    BB3["Block 3\n0x68386c\n0x68388f"]
    BB4["Block 4\n0x683896\n0x683896"]
    BB5["Block 5\n0x683891\n0x683894"]
    BB6["Block 6\n0x683899\n0x6838c5"]
    BB7["Block 7\n0x6838c7\n0x6838c7"]
    BB8["Block 8\n0x6838cc\n0x6838cf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x683840 | 0x683862 | 0 | 2 |
| 1 | 0x683869 | 0x683869 | 1 | 1 |
| 2 | 0x683864 | 0x683867 | 1 | 1 |
| 3 | 0x68386c | 0x68388f | 2 | 2 |
| 4 | 0x683896 | 0x683896 | 1 | 1 |
| 5 | 0x683891 | 0x683894 | 1 | 1 |
| 6 | 0x683899 | 0x6838c5 | 2 | 2 |
| 7 | 0x6838c7 | 0x6838c7 | 1 | 1 |
| 8 | 0x6838cc | 0x6838cf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 1 |
| `pfVar3` | local | 3 |
| `pfVar4` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6849e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
