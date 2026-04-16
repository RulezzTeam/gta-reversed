# Function: `FUN_007a3ea2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a3ea2` |
| **Signature** | `undefined FUN_007a3ea2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x7a3ea2\n0x7a3ed8"]
    BB1["Block 1\n0x7a3eda\n0x7a3ee6"]
    BB2["Block 2\n0x7a3ee8\n0x7a3eec"]
    BB3["Block 3\n0x7a3eee\n0x7a3ef1"]
    BB4["Block 4\n0x7a3eff\n0x7a3eff"]
    BB5["Block 5\n0x7a3ef3\n0x7a3efd"]
    BB6["Block 6\n0x7a3f03\n0x7a3f06"]
    BB7["Block 7\n0x7a3f08\n0x7a3f0b"]
    BB8["Block 8\n0x7a3f0c\n0x7a3f10"]
    BB9["Block 9\n0x7a3f12\n0x7a3f1e"]
    BB10["Block 10\n0x7a3f20\n0x7a3f25"]
    BB11["Block 11\n0x7a3f27\n0x7a3f2a"]
    BB12["Block 12\n0x7a3f32\n0x7a3f38"]
    BB13["Block 13\n0x7a3f2c\n0x7a3f30"]
    BB14["Block 14\n0x7a3f3b\n0x7a3f46"]
    BB15["Block 15\n0x7a3f97\n0x7a3fa7"]
    BB16["Block 16\n0x7a3fad\n0x7a3fb0"]
    BB17["Block 17\n0x7a3fb6\n0x7a3fc8"]
    BB18["Block 18\n0x7a3fe2\n0x7a3ff4"]
    BB19["Block 19\n0x7a3ff6\n0x7a4000"]
    BB20["Block 20\n0x7a4002\n0x7a4002"]
    BB21["Block 21\n0x7a4007\n0x7a400a"]
    BB22["Block 22\n0x7a400c\n0x7a401e"]
    BB23["Block 23\n0x7a4020\n0x7a4032"]
    BB24["Block 24\n0x7a4034\n0x7a4046"]
    BB25["Block 25\n0x7a4048\n0x7a404c"]
    BB26["Block 26\n0x7a4058\n0x7a406a"]
    BB27["Block 27\n0x7a4081\n0x7a4093"]
    BB28["Block 28\n0x7a40a9\n0x7a40af"]
    BB29["Block 29\n0x7a4095\n0x7a40a2"]
    BB30["Block 30\n0x7a40a4\n0x7a40a7"]
    BB31["Block 31\n0x7a406c\n0x7a4079"]
    BB32["Block 32\n0x7a407b\n0x7a407f"]
    BB33["Block 33\n0x7a3fca\n0x7a3fd4"]
    BB34["Block 34\n0x7a3fda\n0x7a3fda"]
    BB35["Block 35\n0x7a3fd6\n0x7a3fd8"]
    BB36["Block 36\n0x7a3fdd\n0x7a3fe0"]
    BB37["Block 37\n0x7a4053\n0x7a4056"]
    BB38["Block 38\n0x7a40b0\n0x7a40b5"]
    BB39["Block 39\n0x7a40b7\n0x7a40ba"]
    BB40["Block 40\n0x7a40bc\n0x7a40be"]
    BB41["Block 41\n0x7a40dd\n0x7a40e0"]
    BB42["Block 42\n0x7a40e2\n0x7a4108"]
    BB43["Block 43\n0x7a40c0\n0x7a40db"]
    BB44["Block 44\n0x7a410b\n0x7a410f"]
    BB45["Block 45\n0x7a4111\n0x7a4113"]
    BB46["Block 46\n0x7a4119\n0x7a4124"]
    BB47["Block 47\n0x7a412a\n0x7a412e"]
    BB48["Block 48\n0x7a4134\n0x7a4158"]
    BB49["Block 49\n0x7a415d\n0x7a415f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB49
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB49
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB33
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB36
    BB21 -->|"fallthrough"| BB36
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB37
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB38
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a3ea2 | 0x7a3ed8 | 0 | 2 |
| 1 | 0x7a3eda | 0x7a3ee6 | 2 | 2 |
| 2 | 0x7a3ee8 | 0x7a3eec | 1 | 2 |
| 3 | 0x7a3eee | 0x7a3ef1 | 2 | 2 |
| 4 | 0x7a3eff | 0x7a3eff | 2 | 1 |
| 5 | 0x7a3ef3 | 0x7a3efd | 1 | 1 |
| 6 | 0x7a3f03 | 0x7a3f06 | 2 | 2 |
| 7 | 0x7a3f08 | 0x7a3f0b | 1 | 1 |
| 8 | 0x7a3f0c | 0x7a3f10 | 2 | 2 |
| 9 | 0x7a3f12 | 0x7a3f1e | 2 | 2 |
| 10 | 0x7a3f20 | 0x7a3f25 | 1 | 2 |
| 11 | 0x7a3f27 | 0x7a3f2a | 2 | 2 |
| 12 | 0x7a3f32 | 0x7a3f38 | 2 | 1 |
| 13 | 0x7a3f2c | 0x7a3f30 | 1 | 1 |
| 14 | 0x7a3f3b | 0x7a3f46 | 2 | 2 |
| 15 | 0x7a3f97 | 0x7a3fa7 | 1 | 2 |
| 16 | 0x7a3fad | 0x7a3fb0 | 1 | 2 |
| 17 | 0x7a3fb6 | 0x7a3fc8 | 1 | 2 |
| 18 | 0x7a3fe2 | 0x7a3ff4 | 1 | 2 |
| 19 | 0x7a3ff6 | 0x7a4000 | 1 | 2 |
| 20 | 0x7a4002 | 0x7a4002 | 1 | 1 |
| 21 | 0x7a4007 | 0x7a400a | 1 | 1 |
| 22 | 0x7a400c | 0x7a401e | 1 | 2 |
| 23 | 0x7a4020 | 0x7a4032 | 1 | 2 |
| 24 | 0x7a4034 | 0x7a4046 | 1 | 2 |
| 25 | 0x7a4048 | 0x7a404c | 3 | 1 |
| 26 | 0x7a4058 | 0x7a406a | 1 | 2 |
| 27 | 0x7a4081 | 0x7a4093 | 1 | 2 |
| 28 | 0x7a40a9 | 0x7a40af | 1 | 1 |
| 29 | 0x7a4095 | 0x7a40a2 | 1 | 2 |
| 30 | 0x7a40a4 | 0x7a40a7 | 1 | 1 |
| 31 | 0x7a406c | 0x7a4079 | 1 | 2 |
| 32 | 0x7a407b | 0x7a407f | 1 | 1 |
| 33 | 0x7a3fca | 0x7a3fd4 | 1 | 2 |
| 34 | 0x7a3fda | 0x7a3fda | 1 | 1 |
| 35 | 0x7a3fd6 | 0x7a3fd8 | 1 | 1 |
| 36 | 0x7a3fdd | 0x7a3fe0 | 4 | 1 |
| 37 | 0x7a4053 | 0x7a4056 | 2 | 1 |
| 38 | 0x7a40b0 | 0x7a40b5 | 6 | 2 |
| 39 | 0x7a40b7 | 0x7a40ba | 1 | 2 |
| 40 | 0x7a40bc | 0x7a40be | 2 | 2 |
| 41 | 0x7a40dd | 0x7a40e0 | 1 | 2 |
| 42 | 0x7a40e2 | 0x7a4108 | 1 | 1 |
| 43 | 0x7a40c0 | 0x7a40db | 1 | 1 |
| 44 | 0x7a410b | 0x7a410f | 4 | 2 |
| 45 | 0x7a4111 | 0x7a4113 | 1 | 2 |
| 46 | 0x7a4119 | 0x7a4124 | 2 | 2 |
| 47 | 0x7a412a | 0x7a412e | 1 | 2 |
| 48 | 0x7a4134 | 0x7a4158 | 1 | 1 |
| 49 | 0x7a415d | 0x7a415f | 2 | 2 |
| 50 | 0x7a4165 | 0x7a4177 | 1 | 2 |
| 51 | 0x7a418e | 0x7a41a2 | 1 | 2 |
| 52 | 0x7a41ae | 0x7a41b2 | 1 | 1 |
| 53 | 0x7a41a4 | 0x7a41ac | 1 | 1 |
| 54 | 0x7a4179 | 0x7a418c | 1 | 1 |
| 55 | 0x7a41b3 | 0x7a41b5 | 2 | 2 |
| 56 | 0x7a41b7 | 0x7a41bb | 2 | 2 |
| 57 | 0x7a41bd | 0x7a41c1 | 1 | 2 |
| 58 | 0x7a41c3 | 0x7a41db | 2 | 1 |
| 59 | 0x7a41de | 0x7a41e2 | 3 | 2 |
| 60 | 0x7a41e4 | 0x7a41e8 | 1 | 2 |
| 61 | 0x7a41ee | 0x7a41fe | 1 | 1 |
| 62 | 0x7a3f48 | 0x7a3f5a | 1 | 2 |
| 63 | 0x7a3f60 | 0x7a3f6c | 1 | 2 |
| 64 | 0x7a3f72 | 0x7a3f76 | 1 | 2 |
| 65 | 0x7a3f7c | 0x7a3f92 | 1 | 1 |
| 66 | 0x7a4201 | 0x7a4206 | 2 | 1 |
| 67 | 0x7a4209 | 0x7a420d | 7 | 2 |
| 68 | 0x7a4213 | 0x7a4217 | 1 | 2 |
| 69 | 0x7a4219 | 0x7a421d | 1 | 2 |
| 70 | 0x7a421f | 0x7a4223 | 1 | 2 |
| 71 | 0x7a4225 | 0x7a4235 | 1 | 2 |
| 72 | 0x7a427d | 0x7a4283 | 4 | 2 |
| 73 | 0x7a4285 | 0x7a4289 | 1 | 2 |
| 74 | 0x7a428b | 0x7a4294 | 1 | 2 |
| 75 | 0x7a4296 | 0x7a42ab | 1 | 1 |
| 76 | 0x7a4237 | 0x7a4240 | 1 | 2 |
| 77 | 0x7a4242 | 0x7a4254 | 1 | 1 |
| 78 | 0x7a4256 | 0x7a425b | 2 | 2 |
| 79 | 0x7a425d | 0x7a42e4 | 1 | 0 |
| 80 | 0x7a4264 | 0x7a4278 | 1 | 1 |
| 81 | 0x7a42ae | 0x7a42b2 | 2 | 2 |
| 82 | 0x7a42b4 | 0x7a42b6 | 2 | 1 |
| 83 | 0x7a42b7 | 0x7a42c0 | 9 | 2 |
| 84 | 0x7a42c2 | 0x7a42c4 | 1 | 1 |
| 85 | 0x7a42c5 | 0x7a42e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_30` | local | 2 |
| `bVar8` | local | 3 |
| `cVar3` | local | 3 |
| `iStack_10` | local | 41 |
| `iStack_c` | local | 36 |
| `iVar4` | local | 14 |
| `iVar5` | local | 3 |
| `param_1` | param | 15 |
| `param_2` | param | 1 |
| `pcVar6` | local | 14 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uStack_11` | local | 38 |
| `uStack_8` | local | 52 |
| `uVar7` | local | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003f5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a3ea2["FUN_007a3ea2"]
    _strncpy_callee["_strncpy"]
    FUN_007a3ea2 -->|"call"| _strncpy_callee
    _isalpha_callee["_isalpha"]
    FUN_007a3ea2 -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_007a3ea2 -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_007a3ea2 -->|"call"| _isdigit_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a3ea2 -->|"call"| FUN_007899a1_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007a3ea2 -->|"call"| FUN_00789a10_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a3ea2 -->|"call"| FUN_007899a1_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a3ea2 -->|"call"| __stricmp_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a3ea2 -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x7a3ec5` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x7a3ede` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7a3ef4` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x7a3f16` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a3fbf` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a3feb` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a4015` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a4029` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a403d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a4061` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a408a` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a40d3` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7a4103` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a414d` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a416e` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a4197` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a41d6` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a4201` | No | No |  |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7a424f` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a42a6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x880788` | — | — | DATA | No | Yes |
