# Function: `FUN_007b6f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b6f90` |
| **Signature** | `undefined FUN_007b6f90(void)` |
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
    BB0["Block 0\n0x7b6f90\n0x7b7000"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b6f90 | 0x7b7000 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7c2ef0, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x100000dd, 4) |
| global_write | addr: (unique, 0x100000e1, 4) |
| global_write | addr: (unique, 0x100000e5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000129, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a1, 4) |
| global_write | addr: (unique, 0x1000012d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000008d, 4) |
| global_write | addr: (unique, 0x10000091, 4) |
| global_write | addr: (unique, 0x10000095, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007b6f90["FUN_007b6f90"]
    FUN_007c2ef0_callee["FUN_007c2ef0"]
    FUN_007b6f90 -->|"call"| FUN_007c2ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007c2ef0` | `—` | `0x7c2ef0` | `0x7b6faa` | No | No |  |
