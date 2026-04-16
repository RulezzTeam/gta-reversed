# Function: `FUN_01569900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1569900` |
| **Signature** | `undefined FUN_01569900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1569900\n0x1569913"]
    BB1["Block 1\n0x1569914\n0x1569954"]
    BB2["Block 2\n0x1569956\n0x1569958"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1569900 | 0x1569913 | 0 | 1 |
| 1 | 0x1569914 | 0x1569954 | 2 | 2 |
| 2 | 0x1569956 | 0x1569958 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar11` | local | 3 |
| `iVar13` | local | 3 |
| `param_1` | param | 1 |
| `psVar1` | local | 1 |
| `psVar12` | local | 3 |
| `psVar2` | local | 1 |
| `psVar3` | local | 1 |
| `psVar4` | local | 1 |
| `psVar5` | local | 1 |
| `psVar6` | local | 1 |
| `psVar7` | local | 1 |
| `psVar8` | local | 1 |
| `psVar9` | local | 1 |
| `sVar10` | local | 1 |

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
| `0x43d6e0` | thunk_FUN_01569900 | — | UNCONDITIONAL_JUMP | No | Yes |
