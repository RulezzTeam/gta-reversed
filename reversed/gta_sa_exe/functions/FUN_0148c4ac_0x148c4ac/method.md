# Function: `FUN_0148c4ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c4ac` |
| **Signature** | `undefined FUN_0148c4ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x148c4ac\n0x148c4b2"]
    BB1["Block 1\n0x148c4b9\n0x148c4bd"]
    BB2["Block 2\n0x148c4bf\n0x148c4d7"]
    BB3["Block 3\n0x148c4f3\n0x148c4f7"]
    BB4["Block 4\n0x148c500\n0x148c52c"]
    BB5["Block 5\n0x148c52e\n0x148c53b"]
    BB6["Block 6\n0x148c53d\n0x148c53f"]
    BB7["Block 7\n0x148c544\n0x148c557"]
    BB8["Block 8\n0x148c559\n0x148c563"]
    BB9["Block 9\n0x148c565\n0x148c567"]
    BB10["Block 10\n0x148c56c\n0x148c586"]
    BB11["Block 11\n0x148c58c\n0x148c5db"]
    BB12["Block 12\n0x148c5e1\n0x148c5ed"]
    BB13["Block 13\n0x148c5dd\n0x148c5df"]
    BB14["Block 14\n0x148c588\n0x148c58a"]
    BB15["Block 15\n0x148c4f9\n0x148c4fb"]
    BB16["Block 16\n0x148c5f2\n0x148c5f5"]
    BB17["Block 17\n0x148c4d9\n0x148c4f1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB17
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB15
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c4ac | 0x148c4b2 | 0 | 1 |
| 1 | 0x148c4b9 | 0x148c4bd | 2 | 2 |
| 2 | 0x148c4bf | 0x148c4d7 | 1 | 2 |
| 3 | 0x148c4f3 | 0x148c4f7 | 2 | 2 |
| 4 | 0x148c500 | 0x148c52c | 1 | 2 |
| 5 | 0x148c52e | 0x148c53b | 1 | 2 |
| 6 | 0x148c53d | 0x148c53f | 2 | 1 |
| 7 | 0x148c544 | 0x148c557 | 1 | 2 |
| 8 | 0x148c559 | 0x148c563 | 1 | 2 |
| 9 | 0x148c565 | 0x148c567 | 2 | 1 |
| 10 | 0x148c56c | 0x148c586 | 1 | 2 |
| 11 | 0x148c58c | 0x148c5db | 1 | 2 |
| 12 | 0x148c5e1 | 0x148c5ed | 1 | 1 |
| 13 | 0x148c5dd | 0x148c5df | 1 | 1 |
| 14 | 0x148c588 | 0x148c58a | 1 | 1 |
| 15 | 0x148c4f9 | 0x148c4fb | 1 | 1 |
| 16 | 0x148c5f2 | 0x148c5f5 | 6 | 0 |
| 17 | 0x148c4d9 | 0x148c4f1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 3 |
| `iVar3` | local | 1 |
| `pFStack_8` | local | 4 |
| `param_1` | param | 1 |
| `uVar1` | local | 7 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148f802, 8) |
| call_arg | callee: (ram, 0x10011104, 4) |
| call_arg | callee: (ram, 0x148f74a, 8) |
| call_arg | callee: (ram, 0x148f661, 8) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| call_arg | callee: (ram, 0x148e8ac, 8) |
| call_arg | callee: (ram, 0x148f74a, 8) |
| call_arg | callee: (ram, 0x148f661, 8) |
| call_arg | callee: (ram, 0x148f60b, 8) |
| call_arg | callee: (ram, 0x148c5fc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c4ac["FUN_0148c4ac"]
    FUN_0148bc1c_caller["FUN_0148bc1c"]
    FUN_0148bc1c_caller --> FUN_0148c4ac
    FUN_0148f802_callee["FUN_0148f802"]
    FUN_0148c4ac -->|"call"| FUN_0148f802_callee
    None_callee[""]
    FUN_0148c4ac --->|"indirect"| None_callee
    _fseek_callee["_fseek"]
    FUN_0148c4ac -->|"call"| _fseek_callee
    FUN_0148f661_callee["FUN_0148f661"]
    FUN_0148c4ac -->|"call"| FUN_0148f661_callee
    _malloc_callee["_malloc"]
    FUN_0148c4ac -->|"call"| _malloc_callee
    _memset_callee["_memset"]
    FUN_0148c4ac -->|"call"| _memset_callee
    _fseek_callee["_fseek"]
    FUN_0148c4ac -->|"call"| _fseek_callee
    FUN_0148f661_callee["FUN_0148f661"]
    FUN_0148c4ac -->|"call"| FUN_0148f661_callee
    _fclose_callee["_fclose"]
    FUN_0148c4ac -->|"call"| _fclose_callee
    FUN_0148c5fc_callee["FUN_0148c5fc"]
    FUN_0148c4ac -->|"call"| FUN_0148c5fc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148bc1c` | `—` | `0x148bc1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148f802` | `—` | `0x148f802` | `0x148c4c8` | No | No |  |
| `(ram, 0x10011104, 4)` | `—` | `(ram, 0x10011104, 4)` | `0x148c4e7` | Yes | No |  |
| `_fseek` | `—` | `0x148f74a` | `0x148c508` | No | No |  |
| `FUN_0148f661` | `—` | `0x148f661` | `0x148c51d` | No | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x148c572` | No | No |  |
| `_memset` | `—` | `0x148e8ac` | `0x148c59c` | No | No |  |
| `_fseek` | `—` | `0x148f74a` | `0x148c5ac` | No | No |  |
| `FUN_0148f661` | `—` | `0x148f661` | `0x148c5c7` | No | No |  |
| `_fclose` | `—` | `0x148f60b` | `0x148c5e5` | No | No |  |
| `FUN_0148c5fc` | `—` | `0x148c5fc` | `0x148c5ed` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148bc3b` | FUN_0148bc1c | — | UNCONDITIONAL_CALL | Yes | Yes |
