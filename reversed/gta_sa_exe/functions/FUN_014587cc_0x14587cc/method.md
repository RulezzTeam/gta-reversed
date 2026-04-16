# Function: `FUN_014587cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14587cc` |
| **Signature** | `undefined FUN_014587cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x14587cc\n0x1458829"]
    BB1["Block 1\n0x145882c\n0x145883d"]
    BB2["Block 2\n0x145884a\n0x145885b"]
    BB3["Block 3\n0x1458868\n0x1458888"]
    BB4["Block 4\n0x145888a\n0x145888a"]
    BB5["Block 5\n0x145888e\n0x145889c"]
    BB6["Block 6\n0x145889e\n0x14588a4"]
    BB7["Block 7\n0x14588a6\n0x14588cd"]
    BB8["Block 8\n0x14588d0\n0x14588d8"]
    BB9["Block 9\n0x145885d\n0x1458866"]
    BB10["Block 10\n0x145883f\n0x1458848"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB2
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14587cc | 0x1458829 | 0 | 1 |
| 1 | 0x145882c | 0x145883d | 2 | 2 |
| 2 | 0x145884a | 0x145885b | 2 | 2 |
| 3 | 0x1458868 | 0x1458888 | 1 | 2 |
| 4 | 0x145888a | 0x145888a | 1 | 1 |
| 5 | 0x145888e | 0x145889c | 2 | 2 |
| 6 | 0x145889e | 0x14588a4 | 1 | 2 |
| 7 | 0x14588a6 | 0x14588cd | 1 | 1 |
| 8 | 0x14588d0 | 0x14588d8 | 3 | 0 |
| 9 | 0x145885d | 0x1458866 | 1 | 1 |
| 10 | 0x145883f | 0x1458848 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_d` | local | 6 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_8` | local | 10 |
| `pcStack_c` | local | 11 |
| `sVar1` | local | 2 |
| `uStack_118` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x498b0000, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14688b8, 8) |
| call_arg | callee: (ram, 0x14688b8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014587cc["FUN_014587cc"]
    _memset_callee["_memset"]
    FUN_014587cc -->|"call"| _memset_callee
    None_callee[""]
    FUN_014587cc --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_014587cc -->|"call"| _strlen_callee
    _isspace_callee["_isspace"]
    FUN_014587cc -->|"call"| _isspace_callee
    _isspace_callee["_isspace"]
    FUN_014587cc -->|"call"| _isspace_callee
    __strnicmp_callee["__strnicmp"]
    FUN_014587cc -->|"call"| __strnicmp_callee
    _strlen_callee["_strlen"]
    FUN_014587cc -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_014587cc -->|"call"| _sprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14587ec` | No | No |  |
| `(const, 0x498b0000, 4)` | `—` | `(const, 0x498b0000, 4)` | `0x1458804` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x145881a` | No | No |  |
| `_isspace` | `—` | `0x14688b8` | `0x1458833` | No | No |  |
| `_isspace` | `—` | `0x14688b8` | `0x1458851` | No | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x145887e` | No | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x1458892` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14588c8` | No | No |  |
