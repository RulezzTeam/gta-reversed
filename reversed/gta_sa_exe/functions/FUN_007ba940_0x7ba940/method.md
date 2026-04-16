# Function: `FUN_007ba940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba940` |
| **Signature** | `undefined FUN_007ba940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7ba940\n0x7ba961"]
    BB1["Block 1\n0x7ba963\n0x7ba976"]
    BB2["Block 2\n0x7ba97a\n0x7ba9be"]
    BB3["Block 3\n0x7ba9c0\n0x7ba9d2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba940 | 0x7ba961 | 0 | 2 |
| 1 | 0x7ba963 | 0x7ba976 | 1 | 1 |
| 2 | 0x7ba97a | 0x7ba9be | 2 | 2 |
| 3 | 0x7ba9c0 | 0x7ba9d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 1 |
| `fVar20` | local | 1 |
| `fVar21` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar23` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 4 |
| `pfVar22` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_2 | int |
| parameter | param_1 | float * |
| parameter | param_6 | int |
| parameter | param_5 | float * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| global_write | addr: (unique, 0x100000b8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7acaad` | FUN_007ac82a | — | DATA | No | Yes |
