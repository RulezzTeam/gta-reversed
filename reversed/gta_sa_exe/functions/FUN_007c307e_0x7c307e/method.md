# Function: `FUN_007c307e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c307e` |
| **Signature** | `undefined FUN_007c307e(void)` |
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
    BB0["Block 0\n0x7c307e\n0x7c3264"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c307e | 0x7c3264 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar10` | local | 3 |
| `fVar11` | local | 2 |
| `fVar12` | local | 3 |
| `fVar14` | local | 3 |
| `fVar15` | local | 2 |
| `fVar16` | local | 2 |
| `fVar18` | local | 2 |
| `fVar19` | local | 1 |
| `fVar20` | local | 2 |
| `fVar6` | local | 3 |
| `fVar7` | local | 2 |
| `fVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar13` | local | 2 |
| `uVar17` | local | 2 |
| `uVar2` | local | 1 |
| `uVar21` | local | 2 |
| `uVar22` | local | 1 |
| `uVar23` | local | 1 |
| `uVar24` | local | 1 |
| `uVar25` | local | 1 |
| `uVar26` | local | 2 |
| `uVar27` | local | 2 |
| `uVar28` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_1 | uint * |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x10000344, 4) |
| global_write | addr: (unique, 0x10000348, 4) |
| global_write | addr: (unique, 0x1000034c, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x10000338, 4) |
| global_write | addr: (unique, 0x1000033c, 4) |
| global_write | addr: (unique, 0x10000340, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c307e["FUN_007c307e"]
    FUN_007b4f97_caller["FUN_007b4f97"]
    FUN_007b4f97_caller --> FUN_007c307e
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b4f97` | `—` | `0x7b4f97` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b4ff3` | FUN_007b4f97 | — | UNCONDITIONAL_CALL | Yes | Yes |
