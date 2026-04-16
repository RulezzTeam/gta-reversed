# Function: `FUN_00836da3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836da3` |
| **Signature** | `undefined FUN_00836da3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x836da3\n0x836dbd"]
    BB1["Block 1\n0x836e1e\n0x836e2a"]
    BB2["Block 2\n0x836dbf\n0x836dc8"]
    BB3["Block 3\n0x836dca\n0x836def"]
    BB4["Block 4\n0x836df0\n0x836e1c"]
    BB5["Block 5\n0x836e30\n0x836e32"]
    BB6["Block 6\n0x836e34\n0x836e3a"]
    BB7["Block 7\n0x836e3c\n0x836e41"]
    BB8["Block 8\n0x836e68\n0x836e6b"]
    BB9["Block 9\n0x836e6d\n0x836e78"]
    BB10["Block 10\n0x836e43\n0x836e46"]
    BB11["Block 11\n0x836e48\n0x836e48"]
    BB12["Block 12\n0x836e4b\n0x836e56"]
    BB13["Block 13\n0x836de2\n0x836e8c"]
    BB14["Block 14\n0x836e58\n0x836e63"]
    BB15["Block 15\n0x836de0\n0x836def"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836da3 | 0x836dbd | 0 | 2 |
| 1 | 0x836e1e | 0x836e2a | 1 | 1 |
| 2 | 0x836dbf | 0x836dc8 | 1 | 2 |
| 3 | 0x836dca | 0x836def | 1 | 0 |
| 4 | 0x836df0 | 0x836e1c | 1 | 1 |
| 5 | 0x836e30 | 0x836e32 | 2 | 2 |
| 6 | 0x836e34 | 0x836e3a | 1 | 2 |
| 7 | 0x836e3c | 0x836e41 | 1 | 2 |
| 8 | 0x836e68 | 0x836e6b | 1 | 2 |
| 9 | 0x836e6d | 0x836e78 | 1 | 1 |
| 10 | 0x836e43 | 0x836e46 | 1 | 2 |
| 11 | 0x836e48 | 0x836e48 | 1 | 1 |
| 12 | 0x836e4b | 0x836e56 | 2 | 2 |
| 13 | 0x836de2 | 0x836e8c | 2 | 0 |
| 14 | 0x836e58 | 0x836e63 | 1 | 1 |
| 15 | 0x836de0 | 0x836def | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar3` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 13 |
| `param_2` | param | 12 |
| `param_3` | param | 12 |
| `puVar2` | local | 4 |
| `pvVar5` | local | 4 |
| `uStack_8` | local | 12 |
| `uVar4` | local | 5 |
| `uVar6` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_3 | typedef size_t uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x836d6c, 8) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x85814c, 8) |
| call_arg | callee: (ram, 0x858244, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x826590, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00836da3["FUN_00836da3"]
    FUN_00836e91_caller["FUN_00836e91"]
    FUN_00836e91_caller --> FUN_00836da3
    FUN_00836d6c_callee["FUN_00836d6c"]
    FUN_00836da3 -->|"call"| FUN_00836d6c_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00836da3 -->|"call"| FUN_0082b18a_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00836da3 -->|"call"| FUN_0082b181_callee
    None_callee[""]
    FUN_00836da3 -->|"call"| None_callee
    None_callee[""]
    FUN_00836da3 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00836da3 -->|"call"| _malloc_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00836da3 -->|"call"| FUN_0082b181_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00836da3 -->|"call"| FUN_0082b181_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00836da3 -->|"call"| FUN_00826590_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00836e91` | `—` | `0x836e91` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00836d6c` | `—` | `0x836d6c` | `0x836dc0` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x836dca` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x836dd5` | No | No |  |
| `0x85814c` | `—` | `0x85814c` | `0x836e16` | No | No |  |
| `0x858244` | `—` | `0x858244` | `0x836e2a` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x836e4c` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x836e58` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x836e6d` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x836e85` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x836eb1` | FUN_00836e91 | — | UNCONDITIONAL_CALL | Yes | Yes |
