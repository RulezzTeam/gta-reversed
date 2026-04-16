# Function: `FUN_00404de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404de0` |
| **Signature** | `undefined FUN_00404de0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x404de0\n0x404dff"]
    BB1["Block 1\n0x404e01\n0x404e0e"]
    BB2["Block 2\n0x404e18\n0x404e1d"]
    BB3["Block 3\n0x404e1d\n0x404e1d"]
    BB4["Block 4\n0x404e20\n0x404e2a"]
    BB5["Block 5\n0x404e2c\n0x404e47"]
    BB6["Block 6\n0x404e4d\n0x404e61"]
    BB7["Block 7\n0x404e67\n0x404e7b"]
    BB8["Block 8\n0x404e81\n0x404e95"]
    BB9["Block 9\n0x404e9b\n0x404eaf"]
    BB10["Block 10\n0x404eb5\n0x404ec9"]
    BB11["Block 11\n0x404ecf\n0x404ee3"]
    BB12["Block 12\n0x404ee9\n0x404efd"]
    BB13["Block 13\n0x404eff\n0x404f13"]
    BB14["Block 14\n0x404f15\n0x404f29"]
    BB15["Block 15\n0x404f2b\n0x404f3f"]
    BB16["Block 16\n0x404f41\n0x404f55"]
    BB17["Block 17\n0x404f57\n0x404f6b"]
    BB18["Block 18\n0x404f6d\n0x404f6d"]
    BB19["Block 19\n0x404f72\n0x404f9d"]
    BB20["Block 20\n0x40504a\n0x40504e"]
    BB21["Block 21\n0x405060\n0x405067"]
    BB22["Block 22\n0x405069\n0x40506d"]
    BB23["Block 23\n0x40506f\n0x405073"]
    BB24["Block 24\n0x405076\n0x40507b"]
    BB25["Block 25\n0x40507d\n0x405093"]
    BB26["Block 26\n0x405095\n0x4050ac"]
    BB27["Block 27\n0x4050b2\n0x4050b4"]
    BB28["Block 28\n0x4050ae\n0x4050b0"]
    BB29["Block 29\n0x4050b6\n0x4050c8"]
    BB30["Block 30\n0x4050d0\n0x4050d9"]
    BB31["Block 31\n0x4050db\n0x4050e2"]
    BB32["Block 32\n0x404fa3\n0x404fa7"]
    BB33["Block 33\n0x404fad\n0x404fad"]
    BB34["Block 34\n0x404fb1\n0x404fb8"]
    BB35["Block 35\n0x404fba\n0x404fc0"]
    BB36["Block 36\n0x404fc2\n0x404fc9"]
    BB37["Block 37\n0x404fd0\n0x404fd5"]
    BB38["Block 38\n0x404fd7\n0x404fed"]
    BB39["Block 39\n0x404fef\n0x40500d"]
    BB40["Block 40\n0x40500f\n0x40500f"]
    BB41["Block 41\n0x40500f\n0x40500f"]
    BB42["Block 42\n0x405011\n0x405024"]
    BB43["Block 43\n0x40502e\n0x40503f"]
    BB44["Block 44\n0x4050e5\n0x405104"]
    BB45["Block 45\n0x404e10\n0x404e17"]
    BB0 -->|"branch false"| BB45
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB45
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB32
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB21
    BB31 -->|"fallthrough"| BB44
    BB32 -->|"branch false"| BB44
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB43
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404de0 | 0x404dff | 0 | 2 |
| 1 | 0x404e01 | 0x404e0e | 1 | 2 |
| 2 | 0x404e18 | 0x404e1d | 1 | 1 |
| 3 | 0x404e1d | 0x404e1d | 2 | 2 |
| 4 | 0x404e20 | 0x404e2a | 1 | 1 |
| 5 | 0x404e2c | 0x404e47 | 1 | 2 |
| 6 | 0x404e4d | 0x404e61 | 1 | 2 |
| 7 | 0x404e67 | 0x404e7b | 1 | 2 |
| 8 | 0x404e81 | 0x404e95 | 1 | 2 |
| 9 | 0x404e9b | 0x404eaf | 1 | 2 |
| 10 | 0x404eb5 | 0x404ec9 | 1 | 2 |
| 11 | 0x404ecf | 0x404ee3 | 1 | 2 |
| 12 | 0x404ee9 | 0x404efd | 1 | 2 |
| 13 | 0x404eff | 0x404f13 | 1 | 2 |
| 14 | 0x404f15 | 0x404f29 | 1 | 2 |
| 15 | 0x404f2b | 0x404f3f | 1 | 2 |
| 16 | 0x404f41 | 0x404f55 | 1 | 2 |
| 17 | 0x404f57 | 0x404f6b | 1 | 2 |
| 18 | 0x404f6d | 0x404f6d | 13 | 1 |
| 19 | 0x404f72 | 0x404f9d | 2 | 2 |
| 20 | 0x40504a | 0x40504e | 1 | 2 |
| 21 | 0x405060 | 0x405067 | 2 | 2 |
| 22 | 0x405069 | 0x40506d | 1 | 2 |
| 23 | 0x40506f | 0x405073 | 1 | 1 |
| 24 | 0x405076 | 0x40507b | 2 | 2 |
| 25 | 0x40507d | 0x405093 | 1 | 2 |
| 26 | 0x405095 | 0x4050ac | 1 | 2 |
| 27 | 0x4050b2 | 0x4050b4 | 1 | 1 |
| 28 | 0x4050ae | 0x4050b0 | 1 | 1 |
| 29 | 0x4050b6 | 0x4050c8 | 2 | 1 |
| 30 | 0x4050d0 | 0x4050d9 | 4 | 2 |
| 31 | 0x4050db | 0x4050e2 | 2 | 1 |
| 32 | 0x404fa3 | 0x404fa7 | 1 | 2 |
| 33 | 0x404fad | 0x404fad | 1 | 1 |
| 34 | 0x404fb1 | 0x404fb8 | 2 | 2 |
| 35 | 0x404fba | 0x404fc0 | 1 | 2 |
| 36 | 0x404fc2 | 0x404fc9 | 1 | 1 |
| 37 | 0x404fd0 | 0x404fd5 | 2 | 2 |
| 38 | 0x404fd7 | 0x404fed | 1 | 2 |
| 39 | 0x404fef | 0x40500d | 1 | 1 |
| 40 | 0x40500f | 0x40500f | 2 | 2 |
| 41 | 0x40500f | 0x40500f | 1 | 1 |
| 42 | 0x405011 | 0x405024 | 1 | 1 |
| 43 | 0x40502e | 0x40503f | 4 | 2 |
| 44 | 0x4050e5 | 0x405104 | 3 | 0 |
| 45 | 0x404e10 | 0x404e17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iStack_58` | local | 3 |
| `iVar4` | local | 17 |
| `iVar6` | local | 1 |
| `iVar8` | local | 10 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `pcVar2` | local | 9 |
| `pcVar3` | local | 1 |
| `piVar7` | local | 15 |
| `puVar10` | local | 1 |
| `puVar11` | local | 3 |
| `puVar5` | local | 4 |
| `uStack_59` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_3 | int |
| parameter | param_2 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821490, 8) |
| call_arg | callee: (ram, 0x8213d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5b2ac0, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x5b2ef0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000447, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x552cd0, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00404de0["FUN_00404de0"]
    FUN_005b8700_caller["FUN_005b8700"]
    FUN_005b8700_caller --> FUN_00404de0
    _strrchr_callee["_strrchr"]
    FUN_00404de0 -->|"call"| _strrchr_callee
    _strchr_callee["_strchr"]
    FUN_00404de0 -->|"call"| _strchr_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_00404de0 -->|"call"| __stricmp_callee
    None_callee[""]
    FUN_00404de0 -->|"call"| None_callee
    None_callee[""]
    FUN_00404de0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8700` | `—` | `0x5b8700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strrchr` | `—` | `0x821490` | `0x404df1` | No | No |  |
| `_strchr` | `—` | `0x8213d0` | `0x404e04` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404e3d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404e57` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404e71` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404e8b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404ea5` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404ebf` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404ed9` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404ef3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404f09` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404f1f` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404f35` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404f4b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x404f61` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x404f84` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x404f84` | No | No |  |
| `thunk_FUN_0040220f` | `—` | `0x5b2ac0` | `0x404f8e` | No | Yes | FUN_0040220f |
| `__strnicmp` | `—` | `0x835ac7` | `0x404fe3` | No | No |  |
| `FUN_005b2ef0` | `—` | `0x5b2ef0` | `0x404ff5` | No | No |  |
| `FUN_00552cd0` | `—` | `0x552cd0` | `0x405024` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x405089` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4050c3` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4050dd` | No | Yes | FUN_0040ea15 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 303 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8a79` | FUN_005b8700 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
