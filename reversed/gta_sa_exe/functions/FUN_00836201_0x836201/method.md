# Function: `FUN_00836201`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836201` |
| **Signature** | `undefined FUN_00836201(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x836201\n0x836233"]
    BB1["Block 1\n0x836239\n0x836249"]
    BB2["Block 2\n0x83624f\n0x836257"]
    BB3["Block 3\n0x8362ce\n0x8362ce"]
    BB4["Block 4\n0x8362d0\n0x8362fa"]
    BB5["Block 5\n0x8362fc\n0x836314"]
    BB6["Block 6\n0x836259\n0x83627c"]
    BB7["Block 7\n0x83627f\n0x836283"]
    BB8["Block 8\n0x836285\n0x836285"]
    BB9["Block 9\n0x836287\n0x83629d"]
    BB10["Block 10\n0x8362a7\n0x8362af"]
    BB11["Block 11\n0x8362b1\n0x8362b6"]
    BB12["Block 12\n0x8362bc\n0x8362bc"]
    BB13["Block 13\n0x83629f\n0x8362a3"]
    BB14["Block 14\n0x8362bf\n0x8362cc"]
    BB15["Block 15\n0x836316\n0x836329"]
    BB16["Block 16\n0x83632b\n0x83632b"]
    BB17["Block 17\n0x83632d\n0x83633b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB15
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x836201 | 0x836233 | 0 | 2 |
| 1 | 0x836239 | 0x836249 | 1 | 2 |
| 2 | 0x83624f | 0x836257 | 1 | 2 |
| 3 | 0x8362ce | 0x8362ce | 1 | 2 |
| 4 | 0x8362d0 | 0x8362fa | 1 | 2 |
| 5 | 0x8362fc | 0x836314 | 1 | 1 |
| 6 | 0x836259 | 0x83627c | 1 | 1 |
| 7 | 0x83627f | 0x836283 | 2 | 2 |
| 8 | 0x836285 | 0x836285 | 1 | 1 |
| 9 | 0x836287 | 0x83629d | 2 | 2 |
| 10 | 0x8362a7 | 0x8362af | 1 | 2 |
| 11 | 0x8362b1 | 0x8362b6 | 1 | 1 |
| 12 | 0x8362bc | 0x8362bc | 2 | 1 |
| 13 | 0x83629f | 0x8362a3 | 1 | 2 |
| 14 | 0x8362bf | 0x8362cc | 2 | 1 |
| 15 | 0x836316 | 0x836329 | 4 | 1 |
| 16 | 0x83632b | 0x83632b | 2 | 1 |
| 17 | 0x83632d | 0x83633b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar5` | local | 1 |
| `DVar7` | local | 1 |
| `hFile` | local | 1 |
| `iStack_c` | local | 19 |
| `iVar1` | local | 4 |
| `iVar2` | local | 4 |
| `iVar8` | local | 7 |
| `pDVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 1 |
| `puVar4` | local | 2 |
| `uStack_10` | local | 19 |
| `uStack_8` | local | 20 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82b912, 8) |
| call_arg | callee: (ram, 0x82b912, 8) |
| call_arg | callee: (ram, 0x82d4c0, 8) |
| call_arg | callee: (ram, 0x8369f1, 8) |
| call_arg | callee: (ram, 0x82b6c2, 8) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8369f1, 8) |
| call_arg | callee: (ram, 0x82b912, 8) |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x85823c, 8) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b912, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00836201["FUN_00836201"]
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> FUN_00836201
    __lseek_lk_callee["__lseek_lk"]
    FUN_00836201 -->|"call"| __lseek_lk_callee
    __lseek_lk_callee["__lseek_lk"]
    FUN_00836201 -->|"call"| __lseek_lk_callee
    _memset_callee["_memset"]
    FUN_00836201 -->|"call"| _memset_callee
    FUN_008369f1_callee["FUN_008369f1"]
    FUN_00836201 -->|"call"| FUN_008369f1_callee
    FUN_0082b6c2_callee["FUN_0082b6c2"]
    FUN_00836201 -->|"call"| FUN_0082b6c2_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00836201 -->|"call"| FUN_0082b18a_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00836201 -->|"call"| FUN_0082b181_callee
    FUN_008369f1_callee["FUN_008369f1"]
    FUN_00836201 -->|"call"| FUN_008369f1_callee
    __lseek_lk_callee["__lseek_lk"]
    FUN_00836201 -->|"call"| __lseek_lk_callee
    __get_osfhandle_callee["__get_osfhandle"]
    FUN_00836201 -->|"call"| __get_osfhandle_callee
    None_callee[""]
    FUN_00836201 -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    FUN_00836201 -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    FUN_00836201 -->|"call"| FUN_0082b18a_callee
    None_callee[""]
    FUN_00836201 -->|"call"| None_callee
    __lseek_lk_callee["__lseek_lk"]
    FUN_00836201 -->|"call"| __lseek_lk_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833ff8` | `—` | `0x833ff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek_lk` | `—` | `0x82b912` | `0x836223` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x83623f` | No | No |  |
| `_memset` | `—` | `0x82d4c0` | `0x836267` | No | No |  |
| `FUN_008369f1` | `—` | `0x8369f1` | `0x836274` | No | No |  |
| `FUN_0082b6c2` | `—` | `0x82b6c2` | `0x836292` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x8362a7` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8362b1` | No | No |  |
| `FUN_008369f1` | `—` | `0x8369f1` | `0x8362c5` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x8362d8` | No | No |  |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x8362e0` | No | No |  |
| `0x85823c` | `—` | `0x85823c` | `0x8362e9` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x8362fc` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x836307` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x83630e` | No | No |  |
| `__lseek_lk` | `—` | `0x82b912` | `0x83631e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8342b5` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
