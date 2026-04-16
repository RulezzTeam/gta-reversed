# Function: `FUN_01461b9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1461b9c` |
| **Signature** | `undefined FUN_01461b9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x1461b9c\n0x1461bc1"]
    BB1["Block 1\n0x1461bcd\n0x1461bf6"]
    BB2["Block 2\n0x1461bf8\n0x1461c0e"]
    BB3["Block 3\n0x1461c11\n0x1461c2e"]
    BB4["Block 4\n0x1461c3a\n0x1461d1d"]
    BB5["Block 5\n0x1461d1f\n0x1461d4b"]
    BB6["Block 6\n0x1461d52\n0x1461d5b"]
    BB7["Block 7\n0x1461d5d\n0x1461d71"]
    BB8["Block 8\n0x1461d7f\n0x1461d7f"]
    BB9["Block 9\n0x1461d73\n0x1461d7d"]
    BB10["Block 10\n0x1461d86\n0x1461dbc"]
    BB11["Block 11\n0x1461dc3\n0x1461dc7"]
    BB12["Block 12\n0x1461dc9\n0x1461de0"]
    BB13["Block 13\n0x1461de3\n0x1461df5"]
    BB14["Block 14\n0x1461c30\n0x1461c35"]
    BB15["Block 15\n0x1461bc3\n0x1461bc8"]
    BB16["Block 16\n0x1461df8\n0x1461dfb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB15
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1461b9c | 0x1461bc1 | 0 | 2 |
| 1 | 0x1461bcd | 0x1461bf6 | 1 | 2 |
| 2 | 0x1461bf8 | 0x1461c0e | 1 | 1 |
| 3 | 0x1461c11 | 0x1461c2e | 2 | 2 |
| 4 | 0x1461c3a | 0x1461d1d | 1 | 2 |
| 5 | 0x1461d1f | 0x1461d4b | 1 | 1 |
| 6 | 0x1461d52 | 0x1461d5b | 2 | 2 |
| 7 | 0x1461d5d | 0x1461d71 | 1 | 2 |
| 8 | 0x1461d7f | 0x1461d7f | 1 | 1 |
| 9 | 0x1461d73 | 0x1461d7d | 1 | 1 |
| 10 | 0x1461d86 | 0x1461dbc | 2 | 1 |
| 11 | 0x1461dc3 | 0x1461dc7 | 2 | 2 |
| 12 | 0x1461dc9 | 0x1461de0 | 1 | 1 |
| 13 | 0x1461de3 | 0x1461df5 | 2 | 1 |
| 14 | 0x1461c30 | 0x1461c35 | 1 | 1 |
| 15 | 0x1461bc3 | 0x1461bc8 | 1 | 1 |
| 16 | 0x1461df8 | 0x1461dfb | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `cVar2` | local | 6 |
| `iStack_10` | local | 9 |
| `iStack_c` | local | 14 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_14` | local | 13 |
| `uStack_34` | local | 3 |
| `uStack_8` | local | 16 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1461adc, 8) |
| call_arg | callee: (ram, 0x1467ba0, 8) |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000017e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000018a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000196, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001a6, 4) |
| global_write | addr: (unique, 0x100001aa, 4) |
| global_write | addr: (unique, 0x100001ae, 4) |
| global_write | addr: (unique, 0x100001b2, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| global_write | addr: (unique, 0x100001b6, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146980c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x146824c, 8) |
| call_arg | callee: (ram, 0x14688b3, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01461b9c["FUN_01461b9c"]
    FUN_014618ec_caller["FUN_014618ec"]
    FUN_014618ec_caller --> FUN_01461b9c
    FUN_01461adc_callee["FUN_01461adc"]
    FUN_01461b9c -->|"call"| FUN_01461adc_callee
    operator_new_callee["operator_new"]
    FUN_01461b9c -->|"call"| operator_new_callee
    _memset_callee["_memset"]
    FUN_01461b9c -->|"call"| _memset_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01461b9c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01461b9c -->|"call"| FUN_0146824c_callee
    None_callee[""]
    FUN_01461b9c --->|"indirect"| None_callee
    None_callee[""]
    FUN_01461b9c --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_01461b9c -->|"call"| _strncpy_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01461b9c -->|"call"| FUN_0146824c_callee
    FUN_0146824c_callee["FUN_0146824c"]
    FUN_01461b9c -->|"call"| FUN_0146824c_callee
    _free_callee["_free"]
    FUN_01461b9c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014618ec` | `—` | `0x14618ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01461adc` | `—` | `0x1461adc` | `0x1461bb5` | No | No |  |
| `operator_new` | `—` | `0x1467ba0` | `0x1461c19` | No | Yes | operator_new |
| `_memset` | `—` | `0x1467f7c` | `0x1461c51` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1461cc7` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1461ceb` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x1461d10` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x1461d29` | Yes | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x1461d43` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1461db4` | No | No |  |
| `FUN_0146824c` | `—` | `0x146824c` | `0x1461ddb` | No | No |  |
| `_free` | `—` | `0x14688b3` | `0x1461ded` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461948` | FUN_014618ec | — | UNCONDITIONAL_CALL | Yes | Yes |
