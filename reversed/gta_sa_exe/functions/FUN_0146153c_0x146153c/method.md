# Function: `FUN_0146153c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146153c` |
| **Signature** | `undefined FUN_0146153c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x146153c\n0x146159c"]
    BB1["Block 1\n0x146159e\n0x14615d6"]
    BB2["Block 2\n0x14615dd\n0x14615e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146153c | 0x146159c | 0 | 2 |
| 1 | 0x146159e | 0x14615d6 | 1 | 1 |
| 2 | 0x14615dd | 0x14615e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_3 | void * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146372c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146153c["FUN_0146153c"]
    _memset_callee["_memset"]
    FUN_0146153c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0146153c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0146153c -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_0146153c -->|"call"| _memset_callee
    FUN_0146372c_callee["FUN_0146372c"]
    FUN_0146153c -->|"call"| FUN_0146372c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146153c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146153c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146153c -->|"call"| FUN_0146824c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x146154d` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146155d` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146156d` | No | No |  |
| `_memset` | `—` | `0x1467f7c` | `0x146157d` | No | No |  |
| `FUN_0146372c` | `—` | `0x146372c` | `0x1461592` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14615a8` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14615ba` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14615cc` | No | No |  |
