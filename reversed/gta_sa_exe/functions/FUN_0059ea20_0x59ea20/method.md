# Function: `FUN_0059ea20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ea20` |
| **Signature** | `undefined FUN_0059ea20(void)` |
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
    BB0["Block 0\n0x59ea20\n0x59ea66"]
    BB1["Block 1\n0x59ea68\n0x59ea6d"]
    BB2["Block 2\n0x59ea72\n0x59eaa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ea20 | 0x59ea66 | 0 | 2 |
| 1 | 0x59ea68 | 0x59ea6d | 1 | 1 |
| 2 | 0x59ea72 | 0x59eaa4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x532540, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x533700, 8) |
| call_arg | callee: (ram, 0x533ed0, 8) |
| call_arg | callee: (ram, 0x533fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x404c90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059ea20["FUN_0059ea20"]
    FUN_00532540_callee["FUN_00532540"]
    FUN_0059ea20 -->|"call"| FUN_00532540_callee
    FUN_00533700_callee["FUN_00533700"]
    FUN_0059ea20 -->|"call"| FUN_00533700_callee
    FUN_00533ed0_callee["FUN_00533ed0"]
    FUN_0059ea20 -->|"call"| FUN_00533ed0_callee
    FUN_00533fb0_callee["FUN_00533fb0"]
    FUN_0059ea20 -->|"call"| FUN_00533fb0_callee
    thunk_FUN_01563730_callee["thunk_FUN_01563730"]
    FUN_0059ea20 -->|"call"| thunk_FUN_01563730_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532540` | `—` | `0x532540` | `0x59ea3e` | No | No |  |
| `FUN_00533700` | `—` | `0x533700` | `0x59ea5c` | No | No |  |
| `FUN_00533ed0` | `—` | `0x533ed0` | `0x59ea6d` | No | No |  |
| `FUN_00533fb0` | `—` | `0x533fb0` | `0x59ea74` | No | No |  |
| `thunk_FUN_01563730` | `—` | `0x404c90` | `0x59ea8a` | No | Yes | FUN_01563730 |
