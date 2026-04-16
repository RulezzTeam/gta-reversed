# Function: `FUN_01132b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1132b90` |
| **Signature** | `undefined FUN_01132b90(void)` |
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
    BB0["Block 0\n0x1132b90\n0x1132ba2"]
    BB1["Block 1\n0x1132bab\n0x1132bba"]
    BB2["Block 2\n0x1132bc3\n0x1132bc3"]
    BB3["Block 3\n0x1132bbc\n0x1132bc1"]
    BB4["Block 4\n0x1132ba4\n0x1132ba9"]
    BB5["Block 5\n0x1132bc5\n0x1132bc6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1132b90 | 0x1132ba2 | 0 | 2 |
| 1 | 0x1132bab | 0x1132bba | 1 | 2 |
| 2 | 0x1132bc3 | 0x1132bc3 | 1 | 1 |
| 3 | 0x1132bbc | 0x1132bc1 | 1 | 1 |
| 4 | 0x1132ba4 | 0x1132ba9 | 1 | 1 |
| 5 | 0x1132bc5 | 0x1132bc6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | double * |
| parameter | param_2 | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1132ca4` | FUN_01132bd0 | — | DATA | No | Yes |
| `0x1132b24` | FUN_01132a50 | — | DATA | No | Yes |
| `0x1132de4` | FUN_01132d10 | — | DATA | No | Yes |
