# Function: `FUN_0156e7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156e7b0` |
| **Signature** | `undefined FUN_0156e7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x156e7b0\n0x156e7bd"]
    BB1["Block 1\n0x156e7bf\n0x156e7c2"]
    BB2["Block 2\n0x156e7c4\n0x156e7c7"]
    BB3["Block 3\n0x156e7ce\n0x156e7d0"]
    BB4["Block 4\n0x156e7c9\n0x156e7cb"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156e7b0 | 0x156e7bd | 0 | 2 |
| 1 | 0x156e7bf | 0x156e7c2 | 1 | 2 |
| 2 | 0x156e7c4 | 0x156e7c7 | 1 | 2 |
| 3 | 0x156e7ce | 0x156e7d0 | 3 | 0 |
| 4 | 0x156e7c9 | 0x156e7cb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x464d70` | thunk_FUN_0156e7b0 | — | UNCONDITIONAL_JUMP | No | Yes |
