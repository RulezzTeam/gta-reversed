# Function: `FUN_0148bd3c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148bd3c` |
| **Signature** | `undefined FUN_0148bd3c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x148bd3c\n0x148bd53"]
    BB1["Block 1\n0x148bd55\n0x148bd59"]
    BB2["Block 2\n0x148bdc8\n0x148bdd5"]
    BB3["Block 3\n0x148bd5b\n0x148bd5f"]
    BB4["Block 4\n0x148bdcf\n0x148bdd5"]
    BB5["Block 5\n0x148bd63\n0x148bd6d"]
    BB6["Block 6\n0x148bd71\n0x148bd7a"]
    BB7["Block 7\n0x148bda0\n0x148bdbb"]
    BB8["Block 8\n0x148bd7c\n0x148bd9e"]
    BB9["Block 9\n0x148bdbf\n0x148bdbf"]
    BB10["Block 10\n0x148bdcf\n0x148bdd5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148bd3c | 0x148bd53 | 0 | 2 |
| 1 | 0x148bd55 | 0x148bd59 | 1 | 2 |
| 2 | 0x148bdc8 | 0x148bdd5 | 1 | 0 |
| 3 | 0x148bd5b | 0x148bd5f | 1 | 2 |
| 4 | 0x148bdcf | 0x148bdd5 | 1 | 0 |
| 5 | 0x148bd63 | 0x148bd6d | 2 | 2 |
| 6 | 0x148bd71 | 0x148bd7a | 1 | 2 |
| 7 | 0x148bda0 | 0x148bdbb | 1 | 1 |
| 8 | 0x148bd7c | 0x148bd9e | 1 | 1 |
| 9 | 0x148bdbf | 0x148bdbf | 2 | 1 |
| 10 | 0x148bdcf | 0x148bdd5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | wchar_t * |
| parameter | param_2 | int |
| parameter | param_3 | uint |
| parameter | param_6 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb80, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x148eeec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148bd3c["FUN_0148bd3c"]
    _wcsncpy_callee["_wcsncpy"]
    FUN_0148bd3c -->|"call"| _wcsncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_0148bd3c -->|"call"| _strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_wcsncpy` | `—` | `0x148eb80` | `0x148bd89` | No | No |  |
| `_strncpy` | `—` | `0x148eeec` | `0x148bdad` | No | No |  |
