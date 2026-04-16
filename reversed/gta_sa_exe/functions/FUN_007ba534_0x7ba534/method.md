# Function: `FUN_007ba534`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ba534` |
| **Signature** | `undefined FUN_007ba534(void)` |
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
    BB0["Block 0\n0x7ba534\n0x7ba5af"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ba534 | 0x7ba5af | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar10` | local | 2 |
| `auVar9` | local | 1 |
| `fVar1` | local | 2 |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 2 |
| `fVar7` | local | 2 |
| `fVar8` | local | 2 |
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
| call_arg | callee: (const, 0xa4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000134, 4) |
| global_write | addr: (unique, 0x10000138, 4) |
| global_write | addr: (unique, 0x1000013c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ba534["FUN_007ba534"]
    None_callee[""]
    FUN_007ba534 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa4, 4)` | `—` | `(const, 0xa4, 4)` | `0x7ba570` | No | No |  |
