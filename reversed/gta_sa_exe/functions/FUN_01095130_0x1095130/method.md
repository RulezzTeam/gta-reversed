# Function: `FUN_01095130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095130` |
| **Signature** | `undefined FUN_01095130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x1095130\n0x10951ba"]
    BB1["Block 1\n0x10951c6\n0x10951ee"]
    BB2["Block 2\n0x1095223\n0x1095229"]
    BB3["Block 3\n0x1095282\n0x1095282"]
    BB4["Block 4\n0x109522b\n0x109523c"]
    BB5["Block 5\n0x1095247\n0x1095247"]
    BB6["Block 6\n0x109523e\n0x1095245"]
    BB7["Block 7\n0x109524e\n0x1095280"]
    BB8["Block 8\n0x10951f0\n0x1095221"]
    BB9["Block 9\n0x10951bc\n0x10951c1"]
    BB10["Block 10\n0x1095284\n0x1095287"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095130 | 0x10951ba | 0 | 2 |
| 1 | 0x10951c6 | 0x10951ee | 1 | 2 |
| 2 | 0x1095223 | 0x1095229 | 1 | 2 |
| 3 | 0x1095282 | 0x1095282 | 1 | 1 |
| 4 | 0x109522b | 0x109523c | 1 | 2 |
| 5 | 0x1095247 | 0x1095247 | 1 | 1 |
| 6 | 0x109523e | 0x1095245 | 1 | 1 |
| 7 | 0x109524e | 0x1095280 | 2 | 1 |
| 8 | 0x10951f0 | 0x1095221 | 1 | 1 |
| 9 | 0x10951bc | 0x10951c1 | 1 | 1 |
| 10 | 0x1095284 | 0x1095287 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5d` | local | 7 |
| `bStack_62` | local | 5 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_10` | local | 8 |
| `uStack_4c` | local | 7 |
| `uStack_50` | local | 7 |
| `uStack_54` | local | 7 |
| `uStack_58` | local | 7 |
| `uStack_5c` | local | 7 |
| `uStack_5e` | local | 7 |
| `uStack_5f` | local | 7 |
| `uStack_60` | local | 7 |
| `uStack_61` | local | 7 |
| `uStack_64` | local | 7 |
| `uStack_6c` | local | 3 |
| `uVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | void * |
| parameter | param_3 | undefined4 |
| parameter | param_2 | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1095290, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115d310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095130["FUN_01095130"]
    FUN_010950a0_caller["FUN_010950a0"]
    FUN_010950a0_caller --> FUN_01095130
    _memset_callee["_memset"]
    FUN_01095130 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01095130 -->|"call"| _memcpy_callee
    FUN_01095290_callee["FUN_01095290"]
    FUN_01095130 -->|"call"| FUN_01095290_callee
    None_callee[""]
    FUN_01095130 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095130 --->|"indirect"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_01095130 -->|"call"| _strncpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01095130 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010950a0` | `—` | `0x10950a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x1095148` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095196` | No | No |  |
| `FUN_01095290` | `—` | `0x1095290` | `0x10951ae` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x10951e1` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10951fa` | Yes | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x1095214` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1095273` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1095116` | FUN_010950a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
