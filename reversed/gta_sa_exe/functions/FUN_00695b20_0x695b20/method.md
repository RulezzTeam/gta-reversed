# Function: `FUN_00695b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695b20` |
| **Signature** | `undefined FUN_00695b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x695b20\n0x695b98"]
    BB1["Block 1\n0x695b9a\n0x695b9d"]
    BB2["Block 2\n0x695ba2\n0x695bb5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695b20 | 0x695b98 | 0 | 2 |
| 1 | 0x695b9a | 0x695b9d | 1 | 1 |
| 2 | 0x695ba2 | 0x695bb5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_8` | local | 4 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x611f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00695b20["FUN_00695b20"]
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00695b20 -->|"call"| FUN_0061a3b0_callee
    FUN_00611f20_callee["FUN_00611f20"]
    FUN_00695b20 -->|"call"| FUN_00611f20_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00695b20 -->|"call"| FUN_00571b70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x695b3f` | No | No |  |
| `FUN_00611f20` | `—` | `0x611f20` | `0x695b7f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x695b9d` | No | No |  |
