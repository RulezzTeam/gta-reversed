# Function: `FUN_00cc35a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc35a0` |
| **Signature** | `undefined FUN_00cc35a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0xcc35a0\n0xcc35aa"]
    BB1["Block 1\n0xcc35ac\n0xcc35b0"]
    BB2["Block 2\n0xcc35b2\n0xcc35b4"]
    BB3["Block 3\n0xcc35b9\n0xcc35d8"]
    BB4["Block 4\n0xcc35de\n0xcc35e5"]
    BB5["Block 5\n0xcc35f0\n0xcc35f6"]
    BB6["Block 6\n0xcc35f8\n0xcc3627"]
    BB7["Block 7\n0xcc3629\n0xcc362d"]
    BB8["Block 8\n0xcc362f\n0xcc364c"]
    BB9["Block 9\n0xcc35e7\n0xcc3644"]
    BB10["Block 10\n0xcc35da\n0xcc35dc"]
    BB11["Block 11\n0xcc3649\n0xcc364c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB11
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB5
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc35a0 | 0xcc35aa | 0 | 2 |
| 1 | 0xcc35ac | 0xcc35b0 | 1 | 2 |
| 2 | 0xcc35b2 | 0xcc35b4 | 2 | 1 |
| 3 | 0xcc35b9 | 0xcc35d8 | 1 | 2 |
| 4 | 0xcc35de | 0xcc35e5 | 1 | 1 |
| 5 | 0xcc35f0 | 0xcc35f6 | 2 | 2 |
| 6 | 0xcc35f8 | 0xcc3627 | 1 | 2 |
| 7 | 0xcc3629 | 0xcc362d | 1 | 2 |
| 8 | 0xcc362f | 0xcc364c | 2 | 0 |
| 9 | 0xcc35e7 | 0xcc3644 | 1 | 1 |
| 10 | 0xcc35da | 0xcc35dc | 1 | 1 |
| 11 | 0xcc3649 | 0xcc364c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_c` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0xcc3540, 8) |
| call_arg | callee: (ram, 0xcc3540, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc35a0["FUN_00cc35a0"]
    _strlen_callee["_strlen"]
    FUN_00cc35a0 -->|"call"| _strlen_callee
    parse_digit_callee["parse_digit"]
    FUN_00cc35a0 -->|"call"| parse_digit_callee
    parse_digit_callee["parse_digit"]
    FUN_00cc35a0 -->|"call"| parse_digit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0xcc35bd` | No | No |  |
| `parse_digit` | `__crt_strtox` | `0xcc3540` | `0xcc3602` | No | No |  |
| `parse_digit` | `__crt_strtox` | `0xcc3540` | `0xcc3618` | No | No |  |
