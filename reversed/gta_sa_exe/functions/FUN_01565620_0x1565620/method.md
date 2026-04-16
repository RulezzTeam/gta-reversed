# Function: `FUN_01565620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1565620` |
| **Signature** | `undefined FUN_01565620(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1565620\n0x1565625"]
    BB1["Block 1\n0x1565627\n0x1565629"]
    BB2["Block 2\n0x156562b\n0x156562f"]
    BB3["Block 3\n0x1565632\n0x1565632"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1565620 | 0x1565625 | 0 | 2 |
| 1 | 0x1565627 | 0x1565629 | 1 | 2 |
| 2 | 0x156562b | 0x156562f | 1 | 1 |
| 3 | 0x1565632 | 0x1565632 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x463490` | thunk_FUN_01565620 | — | UNCONDITIONAL_JUMP | No | Yes |
