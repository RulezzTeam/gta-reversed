# Function: `FUN_0114c080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114c080` |
| **Signature** | `undefined FUN_0114c080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x114c080\n0x114c0a9"]
    BB1["Block 1\n0x114c0b5\n0x114c0b9"]
    BB2["Block 2\n0x114c0bb\n0x114c0be"]
    BB3["Block 3\n0x114c0c1\n0x114c0f1"]
    BB4["Block 4\n0x114c1ce\n0x114c1d3"]
    BB5["Block 5\n0x114c0f7\n0x114c115"]
    BB6["Block 6\n0x114c195\n0x114c1b2"]
    BB7["Block 7\n0x114c117\n0x114c124"]
    BB8["Block 8\n0x114c12f\n0x114c137"]
    BB9["Block 9\n0x114c193\n0x114c1d5"]
    BB10["Block 10\n0x114c126\n0x114c191"]
    BB11["Block 11\n0x114c0ab\n0x114c0b0"]
    BB12["Block 12\n0x114c1d7\n0x114c1e4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB8
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114c080 | 0x114c0a9 | 0 | 2 |
| 1 | 0x114c0b5 | 0x114c0b9 | 1 | 2 |
| 2 | 0x114c0bb | 0x114c0be | 1 | 1 |
| 3 | 0x114c0c1 | 0x114c0f1 | 2 | 2 |
| 4 | 0x114c1ce | 0x114c1d3 | 1 | 1 |
| 5 | 0x114c0f7 | 0x114c115 | 1 | 2 |
| 6 | 0x114c195 | 0x114c1b2 | 1 | 1 |
| 7 | 0x114c117 | 0x114c124 | 1 | 1 |
| 8 | 0x114c12f | 0x114c137 | 2 | 2 |
| 9 | 0x114c193 | 0x114c1d5 | 1 | 1 |
| 10 | 0x114c126 | 0x114c191 | 1 | 1 |
| 11 | 0x114c0ab | 0x114c0b0 | 1 | 1 |
| 12 | 0x114c1d7 | 0x114c1e4 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `puStack_14` | local | 10 |
| `puStack_24` | local | 7 |
| `puStack_c` | local | 12 |
| `pvStack_10` | local | 13 |
| `uStack_1c` | local | 12 |
| `uStack_28` | local | 8 |
| `uStack_8` | local | 14 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5e20, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x12a5e20, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x114c1f0, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x114c210, 8) |
| call_arg | callee: (ram, 0xd55fc0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114c080["FUN_0114c080"]
    thunk_FUN_012a5e38_callee["thunk_FUN_012a5e38"]
    FUN_0114c080 -->|"call"| thunk_FUN_012a5e38_callee
    operator_new_callee["operator_new"]
    FUN_0114c080 -->|"call"| operator_new_callee
    thunk_FUN_012a5e38_callee["thunk_FUN_012a5e38"]
    FUN_0114c080 -->|"call"| thunk_FUN_012a5e38_callee
    FUN_0114c1f0_callee["FUN_0114c1f0"]
    FUN_0114c080 -->|"call"| FUN_0114c1f0_callee
    _memcpy_callee["_memcpy"]
    FUN_0114c080 -->|"call"| _memcpy_callee
    FUN_0114c210_callee["FUN_0114c210"]
    FUN_0114c080 -->|"call"| FUN_0114c210_callee
    FUN_00d55fc0_callee["FUN_00d55fc0"]
    FUN_0114c080 -->|"call"| FUN_00d55fc0_callee
    _free_callee["_free"]
    FUN_0114c080 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0114c080 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_012a5e38` | `—` | `0x12a5e20` | `0x114c0cd` | No | Yes | FUN_012a5e38 |
| `operator_new` | `—` | `0x115cedd` | `0x114c0d6` | No | Yes | operator_new |
| `thunk_FUN_012a5e38` | `—` | `0x12a5e20` | `0x114c105` | No | Yes | FUN_012a5e38 |
| `FUN_0114c1f0` | `—` | `0x114c1f0` | `0x114c13f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x114c168` | No | No |  |
| `FUN_0114c210` | `—` | `0x114c210` | `0x114c17a` | No | No |  |
| `FUN_00d55fc0` | `—` | `0xd55fc0` | `0x114c18c` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x114c1a5` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0x114c1c4` | No | Yes | _free |
