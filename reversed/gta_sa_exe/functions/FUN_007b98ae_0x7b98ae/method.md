# Function: `FUN_007b98ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b98ae` |
| **Signature** | `undefined FUN_007b98ae(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7b98ae\n0x7b98bc"]
    BB1["Block 1\n0x7b98da\n0x7b991d"]
    BB2["Block 2\n0x7b98be\n0x7b98d8"]
    BB3["Block 3\n0x7b9920\n0x7b99b6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b98ae | 0x7b98bc | 0 | 2 |
| 1 | 0x7b98da | 0x7b991d | 1 | 1 |
| 2 | 0x7b98be | 0x7b98d8 | 1 | 1 |
| 3 | 0x7b9920 | 0x7b99b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fStack_30` | local | 3 |
| `fVar1` | local | 3 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar16` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `param_1` | param | 1 |
| `uVar12` | local | 3 |
| `uVar15` | local | 3 |
| `uVar6` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac6cd` | FUN_007ac5e2 | — | DATA | No | Yes |
