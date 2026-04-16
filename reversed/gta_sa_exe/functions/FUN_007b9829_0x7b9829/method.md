# Function: `FUN_007b9829`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9829` |
| **Signature** | `undefined FUN_007b9829(void)` |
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
    BB0["Block 0\n0x7b9829\n0x7b98ab"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9829 | 0x7b98ab | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `uStack_10` | local | 1 |
| `uStack_8` | local | 1 |
| `uStack_c` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c3737, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x10000131, 4) |
| global_write | addr: (unique, 0x10000135, 4) |
| global_write | addr: (unique, 0x10000139, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001ed, 4) |
| global_write | addr: (unique, 0x100001f1, 4) |
| global_write | addr: (unique, 0x100001f5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000161, 4) |
| global_write | addr: (unique, 0x10000165, 4) |
| global_write | addr: (unique, 0x10000169, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000215, 4) |
| global_write | addr: (unique, 0x10000219, 4) |
| global_write | addr: (unique, 0x1000021d, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b9829["FUN_007b9829"]
    FUN_007c3737_callee["FUN_007c3737"]
    FUN_007b9829 -->|"call"| FUN_007c3737_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c3737` | `—` | `0x7c3737` | `0x7b985d` | No | No |  |
