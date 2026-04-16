# Function: `FUN_0146759c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146759c` |
| **Signature** | `undefined FUN_0146759c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x146759c\n0x14675fc"]
    BB1["Block 1\n0x1467609\n0x146760b"]
    BB2["Block 2\n0x14675fe\n0x1467668"]
    BB3["Block 3\n0x146766e\n0x14676b1"]
    BB4["Block 4\n0x14676b7\n0x1467711"]
    BB5["Block 5\n0x1467717\n0x146775a"]
    BB6["Block 6\n0x146775c\n0x1467782"]
    BB7["Block 7\n0x1467785\n0x146778f"]
    BB8["Block 8\n0x1467799\n0x14677a5"]
    BB9["Block 9\n0x14677a7\n0x14677d6"]
    BB10["Block 10\n0x14677d8\n0x14677ee"]
    BB11["Block 11\n0x14677f4\n0x146782a"]
    BB12["Block 12\n0x146782c\n0x1467832"]
    BB13["Block 13\n0x1467835\n0x146785c"]
    BB14["Block 14\n0x146785e\n0x1467877"]
    BB15["Block 15\n0x146787e\n0x1467885"]
    BB16["Block 16\n0x146788b\n0x14678d8"]
    BB17["Block 17\n0x14678eb\n0x14678ee"]
    BB18["Block 18\n0x14678da\n0x14678e9"]
    BB19["Block 19\n0x14678f8\n0x1467945"]
    BB20["Block 20\n0x1467958\n0x146795b"]
    BB21["Block 21\n0x1467947\n0x1467956"]
    BB22["Block 22\n0x1467965\n0x146796c"]
    BB23["Block 23\n0x1467979\n0x146797c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB23
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146759c | 0x14675fc | 0 | 2 |
| 1 | 0x1467609 | 0x146760b | 1 | 1 |
| 2 | 0x14675fe | 0x1467668 | 1 | 2 |
| 3 | 0x146766e | 0x14676b1 | 1 | 2 |
| 4 | 0x14676b7 | 0x1467711 | 1 | 2 |
| 5 | 0x1467717 | 0x146775a | 1 | 2 |
| 6 | 0x146775c | 0x1467782 | 1 | 1 |
| 7 | 0x1467785 | 0x146778f | 2 | 1 |
| 8 | 0x1467799 | 0x14677a5 | 2 | 2 |
| 9 | 0x14677a7 | 0x14677d6 | 1 | 1 |
| 10 | 0x14677d8 | 0x14677ee | 1 | 2 |
| 11 | 0x14677f4 | 0x146782a | 1 | 2 |
| 12 | 0x146782c | 0x1467832 | 1 | 1 |
| 13 | 0x1467835 | 0x146785c | 2 | 2 |
| 14 | 0x146785e | 0x1467877 | 1 | 1 |
| 15 | 0x146787e | 0x1467885 | 3 | 1 |
| 16 | 0x146788b | 0x14678d8 | 3 | 2 |
| 17 | 0x14678eb | 0x14678ee | 1 | 1 |
| 18 | 0x14678da | 0x14678e9 | 1 | 1 |
| 19 | 0x14678f8 | 0x1467945 | 2 | 2 |
| 20 | 0x1467958 | 0x146795b | 1 | 1 |
| 21 | 0x1467947 | 0x1467956 | 1 | 1 |
| 22 | 0x1467965 | 0x146796c | 2 | 1 |
| 23 | 0x1467979 | 0x146797c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_210` | local | 3 |
| `cStack_9` | local | 38 |
| `iStack_434` | local | 34 |
| `iStack_438` | local | 34 |
| `iVar1` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 4 |
| `puVar3` | local | 5 |
| `puVar4` | local | 4 |
| `puVar5` | local | 8 |
| `uStack_214` | local | 37 |
| `uStack_215` | local | 42 |
| `uStack_21c` | local | 33 |
| `uStack_220` | local | 34 |
| `uStack_224` | local | 5 |
| `uStack_228` | local | 8 |
| `uStack_430` | local | 36 |
| `uStack_8` | local | 39 |
| `uVar6` | local | 13 |
| `uVar7` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1467f7c, 8) |
| call_arg | callee: (const, 0x9090d6eb, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146382c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146703c, 8) |
| call_arg | callee: (ram, 0x146597c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (ram, 0x146859c, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x1467dac, 8) |
| call_arg | callee: (ram, 0x146597c, 8) |
| call_arg | callee: (ram, 0x1467d9c, 8) |
| call_arg | callee: (const, 0xc0841c24, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0146759c["FUN_0146759c"]
    FUN_0146798c_caller["FUN_0146798c"]
    FUN_0146798c_caller --> FUN_0146759c
    _memset_callee["_memset"]
    FUN_0146759c -->|"call"| _memset_callee
    None_callee[""]
    FUN_0146759c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146759c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146759c -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_0146759c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0146759c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146759c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146759c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146759c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146759c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146759c -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_0146759c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0146759c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146759c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146759c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146759c --->|"indirect"| None_callee
    FUN_0146382c_callee["FUN_0146382c"]
    FUN_0146759c -->|"call"| FUN_0146382c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146798c` | `—` | `0x146798c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x1467f7c` | `0x14675bb` | No | No |  |
| `(const, 0x9090d6eb, 4)` | `—` | `(const, 0x9090d6eb, 4)` | `0x14675f4` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467620` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467627` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1467634` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1467660` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467695` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146769c` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14676a9` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14676c9` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14676d0` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14676dd` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1467709` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x146773e` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467745` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1467752` | Yes | No |  |
| `FUN_0146382c` | `—` | `0x146382c` | `0x146776a` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146777d` | No | No |  |
| `FUN_0146703c` | `—` | `0x146703c` | `0x14677b9` | No | No |  |
| `FUN_0146597c` | `—` | `0x146597c` | `0x14677e4` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1467804` | No | No |  |
| `FUN_0146859c` | `—` | `0x146859c` | `0x1467815` | No | No |  |
| `FUN_01467dac` | `—` | `0x1467dac` | `0x1467841` | No | No |  |
| `FUN_0146597c` | `—` | `0x146597c` | `0x1467852` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x146786f` | No | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1467885` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14678bc` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14678c3` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14678d0` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467929` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467930` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x146793d` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x146796c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14679cc` | FUN_0146798c | — | UNCONDITIONAL_CALL | Yes | Yes |
