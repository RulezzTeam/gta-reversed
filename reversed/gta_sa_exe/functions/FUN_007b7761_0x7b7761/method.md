# Function: `FUN_007b7761`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b7761` |
| **Signature** | `undefined FUN_007b7761(void)` |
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
    BB0["Block 0\n0x7b7761\n0x7b785e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b7761 | 0x7b785e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar10` | local | 1 |
| `auVar11` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 2 |
| `fVar5` | local | 3 |
| `fVar6` | local | 2 |
| `fVar7` | local | 3 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | float * |
| parameter | param_4 | undefined8 * |
| parameter | param_3 | undefined8 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000140, 4) |
| global_write | addr: (unique, 0x10000144, 4) |
| global_write | addr: (unique, 0x10000148, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b7761["FUN_007b7761"]
    None_callee[""]
    FUN_007b7761 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa6, 4)` | `—` | `(const, 0xa6, 4)` | `0x7b77f1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ac53a` | FUN_007ac441 | — | DATA | No | Yes |
