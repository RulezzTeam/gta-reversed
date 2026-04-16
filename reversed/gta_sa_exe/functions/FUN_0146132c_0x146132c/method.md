# Function: `FUN_0146132c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146132c` |
| **Signature** | `undefined FUN_0146132c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x146132c\n0x146136c"]
    BB1["Block 1\n0x1461473\n0x1461473"]
    BB2["Block 2\n0x1461372\n0x14613aa"]
    BB3["Block 3\n0x14613b5\n0x14613bb"]
    BB4["Block 4\n0x14613ac\n0x14613b3"]
    BB5["Block 5\n0x14613bd\n0x14613dd"]
    BB6["Block 6\n0x14613e8\n0x14613ee"]
    BB7["Block 7\n0x14613f0\n0x14613f4"]
    BB8["Block 8\n0x14613f6\n0x1461401"]
    BB9["Block 9\n0x1461403\n0x1461403"]
    BB10["Block 10\n0x1461407\n0x146140d"]
    BB11["Block 11\n0x146144f\n0x1461465"]
    BB12["Block 12\n0x146140f\n0x146144d"]
    BB13["Block 13\n0x14613df\n0x1461469"]
    BB14["Block 14\n0x1461478\n0x146147b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146132c | 0x146136c | 0 | 2 |
| 1 | 0x1461473 | 0x1461473 | 1 | 1 |
| 2 | 0x1461372 | 0x14613aa | 1 | 2 |
| 3 | 0x14613b5 | 0x14613bb | 1 | 1 |
| 4 | 0x14613ac | 0x14613b3 | 1 | 1 |
| 5 | 0x14613bd | 0x14613dd | 2 | 1 |
| 6 | 0x14613e8 | 0x14613ee | 2 | 2 |
| 7 | 0x14613f0 | 0x14613f4 | 1 | 2 |
| 8 | 0x14613f6 | 0x1461401 | 1 | 2 |
| 9 | 0x1461403 | 0x1461403 | 1 | 1 |
| 10 | 0x1461407 | 0x146140d | 3 | 2 |
| 11 | 0x146144f | 0x1461465 | 1 | 1 |
| 12 | 0x146140f | 0x146144d | 1 | 1 |
| 13 | 0x14613df | 0x1461469 | 2 | 1 |
| 14 | 0x1461478 | 0x146147b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iStack_1c` | local | 3 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (ram, 0x146359c, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x1463a2c, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146132c["FUN_0146132c"]
    _memset_callee["_memset"]
    FUN_0146132c -->|"call"| _memset_callee
    FUN_0146359c_callee["FUN_0146359c"]
    FUN_0146132c -->|"call"| FUN_0146359c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_0146132c -->|"call"| FUN_0146824c_callee
    FUN_01463a2c_callee["FUN_01463a2c"]
    FUN_0146132c -->|"call"| FUN_01463a2c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x1461345` | No | No |  |
| `FUN_0146359c` | `—` | `0x146359c` | `0x1461362` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x14613ce` | No | No |  |
| `FUN_01463a2c` | `—` | `0x1463a2c` | `0x146145a` | No | No |  |
