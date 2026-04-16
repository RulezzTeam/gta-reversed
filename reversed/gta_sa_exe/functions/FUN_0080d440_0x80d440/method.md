# Function: `FUN_0080d440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80d440` |
| **Signature** | `undefined FUN_0080d440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x80d440\n0x80d450"]
    BB1["Block 1\n0x80d463\n0x80d46e"]
    BB2["Block 2\n0x80d452\n0x80d461"]
    BB3["Block 3\n0x80d488\n0x80d4d1"]
    BB4["Block 4\n0x80d4d3\n0x80d4d9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80d440 | 0x80d450 | 0 | 2 |
| 1 | 0x80d463 | 0x80d46e | 1 | 1 |
| 2 | 0x80d452 | 0x80d461 | 1 | 1 |
| 3 | 0x80d488 | 0x80d4d1 | 3 | 2 |
| 4 | 0x80d4d3 | 0x80d4d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar10` | local | 3 |
| `fVar11` | local | 3 |
| `fVar12` | local | 3 |
| `fVar13` | local | 3 |
| `fVar14` | local | 3 |
| `fVar15` | local | 3 |
| `fVar16` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 3 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_4 | float * |
| parameter | param_3 | int |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f693f` | — | — | DATA | No | Yes |
