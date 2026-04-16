# Function: `FUN_012a39c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a39c0` |
| **Signature** | `undefined FUN_012a39c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x12a39c0\n0x12a39c4"]
    BB1["Block 1\n0x12a39c7\n0x12a39d5"]
    BB2["Block 2\n0x12a39e4\n0x12a3a0a"]
    BB3["Block 3\n0x12a39d7\n0x12a39e2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a39c0 | 0x12a39c4 | 0 | 1 |
| 1 | 0x12a39c7 | 0x12a39d5 | 2 | 2 |
| 2 | 0x12a39e4 | 0x12a3a0a | 1 | 0 |
| 3 | 0x12a39d7 | 0x12a39e2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined2 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x108a710, 8) |
| call_arg | callee: (ram, 0x12a3a10, 8) |
| call_arg | callee: (ram, 0x108a750, 8) |
| call_arg | callee: (ram, 0x12a38f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a39c0["FUN_012a39c0"]
    FUN_0108a710_callee["FUN_0108a710"]
    FUN_012a39c0 -->|"call"| FUN_0108a710_callee
    FUN_012a3a10_callee["FUN_012a3a10"]
    FUN_012a39c0 -->|"call"| FUN_012a3a10_callee
    FUN_0108a750_callee["FUN_0108a750"]
    FUN_012a39c0 -->|"call"| FUN_0108a750_callee
    FUN_012a38f0_callee["FUN_012a38f0"]
    FUN_012a39c0 -->|"call"| FUN_012a38f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0108a710` | `—` | `0x108a710` | `0x12a39cd` | No | No |  |
| `FUN_012a3a10` | `—` | `0x12a3a10` | `0x12a39dd` | No | No |  |
| `FUN_0108a750` | `—` | `0x108a750` | `0x12a39fb` | No | No |  |
| `FUN_012a38f0` | `—` | `0x12a38f0` | `0x12a3a02` | No | No |  |
