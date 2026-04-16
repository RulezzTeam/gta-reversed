# Function: `FUN_0146703c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146703c` |
| **Signature** | `undefined FUN_0146703c(void)` |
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
    BB0["Block 0\n0x146703c\n0x146709d"]
    BB1["Block 1\n0x14670a3\n0x1467156"]
    BB2["Block 2\n0x14671bc\n0x14671bf"]
    BB3["Block 3\n0x1467158\n0x14671ab"]
    BB4["Block 4\n0x14671ad\n0x14671b0"]
    BB5["Block 5\n0x14671c9\n0x146722c"]
    BB6["Block 6\n0x146722e\n0x1467231"]
    BB7["Block 7\n0x146723b\n0x146725d"]
    BB8["Block 8\n0x1467263\n0x146734e"]
    BB9["Block 9\n0x1467350\n0x1467353"]
    BB10["Block 10\n0x146735d\n0x14673b4"]
    BB11["Block 11\n0x14673ba\n0x146740a"]
    BB12["Block 12\n0x1467410\n0x1467414"]
    BB13["Block 13\n0x146741a\n0x14674dd"]
    BB14["Block 14\n0x14674e3\n0x14674ea"]
    BB15["Block 15\n0x14674f0\n0x14674f7"]
    BB16["Block 16\n0x14674fd\n0x1467510"]
    BB17["Block 17\n0x1467515\n0x146751b"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146703c | 0x146709d | 0 | 2 |
| 1 | 0x14670a3 | 0x1467156 | 1 | 2 |
| 2 | 0x14671bc | 0x14671bf | 1 | 1 |
| 3 | 0x1467158 | 0x14671ab | 1 | 2 |
| 4 | 0x14671ad | 0x14671b0 | 1 | 1 |
| 5 | 0x14671c9 | 0x146722c | 3 | 2 |
| 6 | 0x146722e | 0x1467231 | 1 | 1 |
| 7 | 0x146723b | 0x146725d | 2 | 2 |
| 8 | 0x1467263 | 0x146734e | 1 | 2 |
| 9 | 0x1467350 | 0x1467353 | 1 | 1 |
| 10 | 0x146735d | 0x14673b4 | 2 | 2 |
| 11 | 0x14673ba | 0x146740a | 1 | 2 |
| 12 | 0x1467410 | 0x1467414 | 1 | 2 |
| 13 | 0x146741a | 0x14674dd | 1 | 1 |
| 14 | 0x14674e3 | 0x14674ea | 2 | 1 |
| 15 | 0x14674f0 | 0x14674f7 | 3 | 1 |
| 16 | 0x14674fd | 0x1467510 | 2 | 1 |
| 17 | 0x1467515 | 0x146751b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 3 |
| `iVar2` | local | 17 |
| `param_1` | param | 2 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `pcVar1` | local | 11 |
| `pcVar3` | local | 3 |
| `puVar4` | local | 18 |
| `puVar5` | local | 4 |
| `puVar8` | local | 2 |
| `uStack_410` | local | 58 |
| `uStack_414` | local | 63 |
| `uStack_8` | local | 61 |
| `uStack_a3c` | local | 56 |
| `uStack_e40` | local | 56 |
| `uStack_e44` | local | 54 |
| `uVar6` | local | 26 |
| `uVar7` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x1471c5c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x1472fad, 8) |
| call_arg | callee: (const, 0x8b000003, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x14680d7, 8) |
| call_arg | callee: (ram, 0x146751c, 8) |
| call_arg | callee: (ram, 0x1471d5c, 8) |
| call_arg | callee: (ram, 0x146753c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146755c, 8) |
| call_arg | callee: (ram, 0x1472f2c, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x146980c, 8) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1467f22, 8) |
| call_arg | callee: (ram, 0x146a0bc, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x3f4, 4) |
| call_arg | callee: (ram, 0x146667c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0146703c["FUN_0146703c"]
    FUN_0146759c_caller["FUN_0146759c"]
    FUN_0146759c_caller --> FUN_0146703c
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146703c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146703c -->|"call"| allocator___callee
    _sprintf_callee["_sprintf"]
    FUN_0146703c -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_0146703c --->|"indirect"| None_callee
    FUN_01471c5c_callee["FUN_01471c5c"]
    FUN_0146703c -->|"call"| FUN_01471c5c_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146703c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146703c -->|"call"| allocator___callee
    None_callee[""]
    FUN_0146703c --->|"indirect"| None_callee
    __itoa_callee["__itoa"]
    FUN_0146703c -->|"call"| __itoa_callee
    None_callee[""]
    FUN_0146703c --->|"indirect"| None_callee
    FUN_0146667c_callee["FUN_0146667c"]
    FUN_0146703c -->|"call"| FUN_0146667c_callee
    allocator___callee["allocator<>"]
    FUN_0146703c -->|"call"| allocator___callee
    __strnicmp_callee["__strnicmp"]
    FUN_0146703c -->|"call"| __strnicmp_callee
    FUN_0146751c_callee["FUN_0146751c"]
    FUN_0146703c -->|"call"| FUN_0146751c_callee
    FUN_01471d5c_callee["FUN_01471d5c"]
    FUN_0146703c -->|"call"| FUN_01471d5c_callee
    FUN_0146753c_callee["FUN_0146753c"]
    FUN_0146703c -->|"call"| FUN_0146753c_callee
    FUN_0146755c_callee["FUN_0146755c"]
    FUN_0146703c -->|"call"| FUN_0146755c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146759c` | `—` | `0x146759c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0146667c` | `—` | `0x146667c` | `0x146705f` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467066` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x1467073` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1467095` | Yes | No |  |
| `FUN_01471c5c` | `—` | `0x1471c5c` | `0x14670a9` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14670d2` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14670d9` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14670e6` | Yes | No |  |
| `__itoa` | `—` | `0x1472fad` | `0x1467115` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1467125` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467138` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146713f` | No | No |  |
| `__strnicmp` | `—` | `0x14680d7` | `0x146714c` | No | No |  |
| `FUN_0146751c` | `—` | `0x146751c` | `0x1467160` | No | No |  |
| `FUN_01471d5c` | `—` | `0x1471d5c` | `0x1467172` | No | No |  |
| `FUN_0146753c` | `—` | `0x146753c` | `0x146717d` | No | No |  |
| `FUN_0146755c` | `—` | `0x146755c` | `0x146719b` | No | No |  |
| `__stricmp` | `—` | `0x1472f2c` | `0x14671a1` | No | No |  |
| `_strncpy` | `—` | `0x146980c` | `0x14671de` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14671f8` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14671ff` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x146720c` | No | No |  |
| `_strncmp` | `—` | `0x146a0bc` | `0x1467222` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1467255` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x146728d` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x1467294` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14672a1` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14672d1` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14672d8` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14672e5` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467318` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146731f` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x146732c` | Yes | No |  |
| `_strcmp` | `—` | `0x146900c` | `0x1467344` | No | No |  |
| `FUN_01467d9c` | `—` | `0x1467d9c` | `0x1467369` | No | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467398` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146739f` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14673ac` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14673cc` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14673d3` | No | No |  |
| `_sprintf` | `—` | `0x1467f22` | `0x14673e0` | No | No |  |
| `(const, 0x3f4, 4)` | `—` | `(const, 0x3f4, 4)` | `0x1467402` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467443` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146744a` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x1467457` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x1467486` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x146748d` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x146749a` | Yes | No |  |
| `FUN_0146667c` | `—` | `0x146667c` | `0x14674c9` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x14674d0` | No | No |  |
| `(const, 0x8b000003, 4)` | `—` | `(const, 0x8b000003, 4)` | `0x14674dd` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x14674ea` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x14674f7` | Yes | No |  |
| `(const, 0xc0841c24, 4)` | `—` | `(const, 0xc0841c24, 4)` | `0x1467504` | Yes | No |  |
| `FUN_01471cfc` | `—` | `0x1471cfc` | `0x1467510` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14677b9` | FUN_0146759c | — | UNCONDITIONAL_CALL | Yes | Yes |
