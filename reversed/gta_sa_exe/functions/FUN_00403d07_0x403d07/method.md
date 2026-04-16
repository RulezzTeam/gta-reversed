# Function: `FUN_00403d07`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403d07` |
| **Signature** | `undefined FUN_00403d07(void)` |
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
    BB0["Block 0\n0x403d07\n0x403d5e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403d07 | 0x403d5e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_9 | undefined4 * |
| parameter | param_8 | undefined4 * |
| parameter | param_7 | int * |
| parameter | param_6 | undefined4 * |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4033f5, 8) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00403d07["FUN_00403d07"]
    FUN_004033f5_callee["FUN_004033f5"]
    FUN_00403d07 -->|"call"| FUN_004033f5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004033f5` | `—` | `0x4033f5` | `0x403d3d` | No | No |  |
