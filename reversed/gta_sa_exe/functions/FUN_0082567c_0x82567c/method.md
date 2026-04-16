# Function: `FUN_0082567c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82567c` |
| **Signature** | `undefined FUN_0082567c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x82567c\n0x8256ac"]
    BB1["Block 1\n0x8256b2\n0x8256cd"]
    BB2["Block 2\n0x8256d3\n0x8256ea"]
    BB3["Block 3\n0x8256ec\n0x825899"]
    BB4["Block 4\n0x8256f3\n0x825755"]
    BB5["Block 5\n0x82575b\n0x825775"]
    BB6["Block 6\n0x82577a\n0x82577f"]
    BB7["Block 7\n0x8257a6\n0x8257c6"]
    BB8["Block 8\n0x825781\n0x8257a2"]
    BB9["Block 9\n0x8257c9\n0x8257cd"]
    BB10["Block 10\n0x8257cf\n0x8257f4"]
    BB11["Block 11\n0x825816\n0x825816"]
    BB12["Block 12\n0x8257f6\n0x825814"]
    BB13["Block 13\n0x825818\n0x825829"]
    BB14["Block 14\n0x825835\n0x825838"]
    BB15["Block 15\n0x82583a\n0x82583d"]
    BB16["Block 16\n0x825842\n0x82584a"]
    BB17["Block 17\n0x82584c\n0x825858"]
    BB18["Block 18\n0x825870\n0x825877"]
    BB19["Block 19\n0x825879\n0x82587c"]
    BB20["Block 20\n0x825882\n0x825882"]
    BB21["Block 21\n0x82588a\n0x825899"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82567c | 0x8256ac | 0 | 2 |
| 1 | 0x8256b2 | 0x8256cd | 1 | 2 |
| 2 | 0x8256d3 | 0x8256ea | 1 | 2 |
| 3 | 0x8256ec | 0x825899 | 1 | 0 |
| 4 | 0x8256f3 | 0x825755 | 1 | 2 |
| 5 | 0x82575b | 0x825775 | 1 | 1 |
| 6 | 0x82577a | 0x82577f | 2 | 2 |
| 7 | 0x8257a6 | 0x8257c6 | 1 | 1 |
| 8 | 0x825781 | 0x8257a2 | 1 | 2 |
| 9 | 0x8257c9 | 0x8257cd | 2 | 2 |
| 10 | 0x8257cf | 0x8257f4 | 1 | 2 |
| 11 | 0x825816 | 0x825816 | 1 | 1 |
| 12 | 0x8257f6 | 0x825814 | 1 | 1 |
| 13 | 0x825818 | 0x825829 | 2 | 1 |
| 14 | 0x825835 | 0x825838 | 3 | 2 |
| 15 | 0x82583a | 0x82583d | 1 | 1 |
| 16 | 0x825842 | 0x82584a | 2 | 2 |
| 17 | 0x82584c | 0x825858 | 1 | 0 |
| 18 | 0x825870 | 0x825877 | 1 | 2 |
| 19 | 0x825879 | 0x82587c | 1 | 0 |
| 20 | 0x825882 | 0x825882 | 2 | 1 |
| 21 | 0x82588a | 0x825899 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UStack_10` | local | 12 |
| `UStack_1c` | local | 10 |
| `UStack_20` | local | 21 |
| `UStack_38` | local | 18 |
| `UVar1` | local | 1 |
| `UVar7` | local | 3 |
| `auStack_30` | local | 7 |
| `iVar3` | local | 5 |
| `pUVar6` | local | 3 |
| `param_1` | param | 1 |
| `puStack_14` | local | 11 |
| `puStack_c` | local | 15 |
| `pvStack_18` | local | 11 |
| `sVar4` | local | 1 |
| `uStack_28` | local | 11 |
| `uStack_8` | local | 15 |
| `uVar2` | local | 4 |
| `uVar5` | local | 4 |
| `unaff_ESI` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x825550, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x8266f0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x830fb8, 8) |
| call_arg | callee: (ram, 0x830f00, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082567c["FUN_0082567c"]
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> FUN_0082567c
    FUN_00825550_callee["FUN_00825550"]
    FUN_0082567c -->|"call"| FUN_00825550_callee
    _strcmp_callee["_strcmp"]
    FUN_0082567c -->|"call"| _strcmp_callee
    _strlen_callee["_strlen"]
    FUN_0082567c -->|"call"| _strlen_callee
    _malloc_callee["_malloc"]
    FUN_0082567c -->|"call"| _malloc_callee
    _memcpy_callee["_memcpy"]
    FUN_0082567c -->|"call"| _memcpy_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_0082567c -->|"call"| FUN_00826590_callee
    _memcpy_callee["_memcpy"]
    FUN_0082567c -->|"call"| _memcpy_callee
    FUN_00830fb8_callee["FUN_00830fb8"]
    FUN_0082567c -->|"call"| FUN_00830fb8_callee
    _memcmp_callee["_memcmp"]
    FUN_0082567c -->|"call"| _memcmp_callee
    None_callee[""]
    FUN_0082567c --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_0082567c -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082567c -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082589a` | `—` | `0x82589a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00825550` | `—` | `0x825550` | `0x8256a2` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x8256c4` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x8256d7` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8256de` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x82571c` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x825730` | No | No |  |
| `_memcpy` | `—` | `0x8266f0` | `0x82574a` | No | No |  |
| `FUN_00830fb8` | `—` | `0x830fb8` | `0x8257ea` | No | No |  |
| `_memcmp` | `—` | `0x830f00` | `0x825807` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x825842` | Yes | No |  |
| `_free` | `—` | `0x82413f` | `0x825858` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82587c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8258c2` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8259a7` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825a26` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
