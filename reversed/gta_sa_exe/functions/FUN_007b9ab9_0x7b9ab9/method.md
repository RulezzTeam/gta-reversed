# Function: `FUN_007b9ab9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9ab9` |
| **Signature** | `undefined FUN_007b9ab9(void)` |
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
    BB0["Block 0\n0x7b9ab9\n0x7b9bc2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9ab9 | 0x7b9bc2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar10` | local | 1 |
| `auVar11` | local | 2 |
| `fVar1` | local | 4 |
| `fVar12` | local | 1 |
| `fVar13` | local | 1 |
| `fVar14` | local | 1 |
| `fVar15` | local | 1 |
| `fVar16` | local | 1 |
| `fVar17` | local | 1 |
| `fVar18` | local | 1 |
| `fVar19` | local | 1 |
| `fVar2` | local | 4 |
| `fVar3` | local | 5 |
| `fVar4` | local | 4 |
| `fVar5` | local | 2 |
| `fVar6` | local | 3 |
| `fVar7` | local | 3 |
| `fVar8` | local | 3 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100001f0, 4) |
| global_write | addr: (unique, 0x100001f4, 4) |
| global_write | addr: (unique, 0x100001f8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000270, 4) |
| global_write | addr: (unique, 0x10000274, 4) |
| global_write | addr: (unique, 0x10000278, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000220, 4) |
| global_write | addr: (unique, 0x10000224, 4) |
| global_write | addr: (unique, 0x10000228, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000250, 4) |
| global_write | addr: (unique, 0x10000254, 4) |
| global_write | addr: (unique, 0x10000258, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9ab9["FUN_007b9ab9"]
    None_callee[""]
    FUN_007b9ab9 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa6, 4)` | `—` | `(const, 0xa6, 4)` | `0x7b9afc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac6e2` | FUN_007ac5e2 | — | DATA | No | Yes |
