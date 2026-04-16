# Function: `FUN_00765629`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765629` |
| **Signature** | `undefined FUN_00765629(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x765629\n0x76563c"]
    BB1["Block 1\n0x76563e\n0x76563e"]
    BB2["Block 2\n0x765640\n0x765645"]
    BB3["Block 3\n0x765647\n0x765647"]
    BB4["Block 4\n0x765649\n0x76566f"]
    BB5["Block 5\n0x765671\n0x7656a3"]
    BB6["Block 6\n0x7656a5\n0x7656b2"]
    BB7["Block 7\n0x7656b4\n0x7656b4"]
    BB8["Block 8\n0x7656b9\n0x7656bc"]
    BB9["Block 9\n0x7656be\n0x7656c7"]
    BB10["Block 10\n0x7656cc\n0x7656dd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765629 | 0x76563c | 0 | 2 |
| 1 | 0x76563e | 0x76563e | 1 | 1 |
| 2 | 0x765640 | 0x765645 | 2 | 2 |
| 3 | 0x765647 | 0x765647 | 1 | 1 |
| 4 | 0x765649 | 0x76566f | 2 | 2 |
| 5 | 0x765671 | 0x7656a3 | 1 | 2 |
| 6 | 0x7656a5 | 0x7656b2 | 1 | 2 |
| 7 | 0x7656b4 | 0x7656b4 | 1 | 1 |
| 8 | 0x7656b9 | 0x7656bc | 4 | 2 |
| 9 | 0x7656be | 0x7656c7 | 1 | 1 |
| 10 | 0x7656cc | 0x7656dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_9 | int |
| parameter | param_10 | undefined4 * |
| parameter | param_7 | undefined4 |
| parameter | param_8 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x28, 4) |
| call_arg | callee: (ram, 0x76b89b, 8) |
| call_arg | callee: (ram, 0x76dfd1, 8) |
| call_arg | callee: (ram, 0x773022, 8) |
| call_arg | callee: (ram, 0x77ee77, 8) |
| call_arg | callee: (ram, 0x77303b, 8) |
| call_arg | callee: (ram, 0x76e664, 8) |
| call_arg | callee: (ram, 0x76e5fb, 8) |
| call_arg | callee: (ram, 0x76b940, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00765629["FUN_00765629"]
    FUN_0076b89b_callee["FUN_0076b89b"]
    FUN_00765629 -->|"call"| FUN_0076b89b_callee
    FUN_0076dfd1_callee["FUN_0076dfd1"]
    FUN_00765629 -->|"call"| FUN_0076dfd1_callee
    FUN_00773022_callee["FUN_00773022"]
    FUN_00765629 -->|"call"| FUN_00773022_callee
    FUN_0077ee77_callee["FUN_0077ee77"]
    FUN_00765629 -->|"call"| FUN_0077ee77_callee
    FUN_0077303b_callee["FUN_0077303b"]
    FUN_00765629 -->|"call"| FUN_0077303b_callee
    FUN_0076e664_callee["FUN_0076e664"]
    FUN_00765629 -->|"call"| FUN_0076e664_callee
    FUN_0076e5fb_callee["FUN_0076e5fb"]
    FUN_00765629 -->|"call"| FUN_0076e5fb_callee
    FUN_0076b940_callee["FUN_0076b940"]
    FUN_00765629 -->|"call"| FUN_0076b940_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` | `0x76564f` | No | No |  |
| `FUN_0076dfd1` | `—` | `0x76dfd1` | `0x765666` | No | No |  |
| `FUN_00773022` | `—` | `0x773022` | `0x765674` | No | No |  |
| `FUN_0077ee77` | `—` | `0x77ee77` | `0x765692` | No | No |  |
| `FUN_0077303b` | `—` | `0x77303b` | `0x76569c` | No | No |  |
| `FUN_0076e664` | `—` | `0x76e664` | `0x7656ab` | No | No |  |
| `FUN_0076e5fb` | `—` | `0x76e5fb` | `0x7656c7` | No | No |  |
| `FUN_0076b940` | `—` | `0x76b940` | `0x7656d2` | No | No |  |
