# Function: `FUN_007c381f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c381f` |
| **Signature** | `undefined FUN_007c381f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c381f\n0x7c3962"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c381f | 0x7c3962 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar11` | local | 2 |
| `fVar16` | local | 3 |
| `fVar17` | local | 3 |
| `fVar2` | local | 3 |
| `fVar25` | local | 3 |
| `fVar26` | local | 2 |
| `fVar4` | local | 2 |
| `fVar5` | local | 3 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar12` | local | 2 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar18` | local | 1 |
| `uVar19` | local | 2 |
| `uVar20` | local | 1 |
| `uVar21` | local | 2 |
| `uVar22` | local | 1 |
| `uVar23` | local | 2 |
| `uVar24` | local | 1 |
| `uVar27` | local | 1 |
| `uVar28` | local | 1 |
| `uVar3` | local | 1 |
| `uVar6` | local | 2 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_3 | uint * |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000224, 4) |
| global_write | addr: (unique, 0x10000228, 4) |
| global_write | addr: (unique, 0x1000022c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x10000218, 4) |
| global_write | addr: (unique, 0x1000021c, 4) |
| global_write | addr: (unique, 0x10000220, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c381f["FUN_007c381f"]
    FUN_007ba5b2_caller["FUN_007ba5b2"]
    FUN_007ba5b2_caller --> FUN_007c381f
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ba5b2` | `—` | `0x7ba5b2` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ba60e` | FUN_007ba5b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
