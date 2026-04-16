# Function: `FUN_00773e3b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x773e3b` |
| **Signature** | `undefined FUN_00773e3b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 109

```mermaid
flowchart TD
    BB0["Block 0\n0x773e3b\n0x773e51"]
    BB1["Block 1\n0x773e53\n0x773e6e"]
    BB2["Block 2\n0x773e74\n0x774283"]
    BB3["Block 3\n0x774280\n0x774283"]
    BB4["Block 4\n0x773e7b\n0x773e82"]
    BB5["Block 5\n0x773e88\n0x773e92"]
    BB6["Block 6\n0x773f19\n0x773f23"]
    BB7["Block 7\n0x773f29\n0x773f38"]
    BB8["Block 8\n0x773f3a\n0x773f3f"]
    BB9["Block 9\n0x773f41\n0x773f46"]
    BB10["Block 10\n0x773f48\n0x773f4d"]
    BB11["Block 11\n0x7740b4\n0x7740d0"]
    BB12["Block 12\n0x7740d6\n0x774100"]
    BB13["Block 13\n0x774103\n0x774103"]
    BB14["Block 14\n0x774103\n0x774103"]
    BB15["Block 15\n0x774105\n0x774107"]
    BB16["Block 16\n0x77410a\n0x77410a"]
    BB17["Block 17\n0x77410a\n0x77410a"]
    BB18["Block 18\n0x77410c\n0x774114"]
    BB19["Block 19\n0x774116\n0x774116"]
    BB20["Block 20\n0x774116\n0x774116"]
    BB21["Block 21\n0x774118\n0x77411d"]
    BB22["Block 22\n0x77411f\n0x774132"]
    BB23["Block 23\n0x774134\n0x774134"]
    BB24["Block 24\n0x774137\n0x77413b"]
    BB25["Block 25\n0x774142\n0x77414a"]
    BB26["Block 26\n0x774150\n0x77415b"]
    BB27["Block 27\n0x77415e\n0x774166"]
    BB28["Block 28\n0x774168\n0x774170"]
    BB29["Block 29\n0x774172\n0x774180"]
    BB30["Block 30\n0x774280\n0x77429d"]
    BB31["Block 31\n0x774186\n0x7741a2"]
    BB32["Block 32\n0x7741a8\n0x7741b5"]
    BB33["Block 33\n0x7741bb\n0x7741da"]
    BB34["Block 34\n0x7741dc\n0x7741df"]
    BB35["Block 35\n0x7741e1\n0x7741e6"]
    BB36["Block 36\n0x7741e8\n0x7741f7"]
    BB37["Block 37\n0x7741fa\n0x7741fe"]
    BB38["Block 38\n0x774200\n0x774213"]
    BB39["Block 39\n0x774215\n0x774227"]
    BB40["Block 40\n0x77422a\n0x774233"]
    BB41["Block 41\n0x774235\n0x77425b"]
    BB42["Block 42\n0x77425e\n0x77426b"]
    BB43["Block 43\n0x774271\n0x77427a"]
    BB44["Block 44\n0x773f53\n0x773f6c"]
    BB45["Block 45\n0x773f78\n0x773f7c"]
    BB46["Block 46\n0x773f7f\n0x773f89"]
    BB47["Block 47\n0x773f8b\n0x773f8d"]
    BB48["Block 48\n0x773f8f\n0x773fa4"]
    BB49["Block 49\n0x773fa7\n0x773fb0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB44
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB44
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB44
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB27
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 24 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x773e3b | 0x773e51 | 0 | 2 |
| 1 | 0x773e53 | 0x773e6e | 1 | 2 |
| 2 | 0x773e74 | 0x774283 | 1 | 0 |
| 3 | 0x774280 | 0x774283 | 1 | 0 |
| 4 | 0x773e7b | 0x773e82 | 1 | 2 |
| 5 | 0x773e88 | 0x773e92 | 1 | 2 |
| 6 | 0x773f19 | 0x773f23 | 2 | 2 |
| 7 | 0x773f29 | 0x773f38 | 1 | 2 |
| 8 | 0x773f3a | 0x773f3f | 1 | 2 |
| 9 | 0x773f41 | 0x773f46 | 1 | 2 |
| 10 | 0x773f48 | 0x773f4d | 1 | 2 |
| 11 | 0x7740b4 | 0x7740d0 | 2 | 2 |
| 12 | 0x7740d6 | 0x774100 | 1 | 1 |
| 13 | 0x774103 | 0x774103 | 2 | 2 |
| 14 | 0x774103 | 0x774103 | 1 | 1 |
| 15 | 0x774105 | 0x774107 | 1 | 1 |
| 16 | 0x77410a | 0x77410a | 2 | 2 |
| 17 | 0x77410a | 0x77410a | 1 | 1 |
| 18 | 0x77410c | 0x774114 | 1 | 1 |
| 19 | 0x774116 | 0x774116 | 2 | 2 |
| 20 | 0x774116 | 0x774116 | 1 | 1 |
| 21 | 0x774118 | 0x77411d | 1 | 2 |
| 22 | 0x77411f | 0x774132 | 2 | 2 |
| 23 | 0x774134 | 0x774134 | 1 | 1 |
| 24 | 0x774137 | 0x77413b | 2 | 2 |
| 25 | 0x774142 | 0x77414a | 2 | 2 |
| 26 | 0x774150 | 0x77415b | 1 | 1 |
| 27 | 0x77415e | 0x774166 | 2 | 2 |
| 28 | 0x774168 | 0x774170 | 1 | 2 |
| 29 | 0x774172 | 0x774180 | 1 | 2 |
| 30 | 0x774280 | 0x77429d | 1 | 0 |
| 31 | 0x774186 | 0x7741a2 | 3 | 2 |
| 32 | 0x7741a8 | 0x7741b5 | 1 | 2 |
| 33 | 0x7741bb | 0x7741da | 1 | 2 |
| 34 | 0x7741dc | 0x7741df | 1 | 1 |
| 35 | 0x7741e1 | 0x7741e6 | 2 | 2 |
| 36 | 0x7741e8 | 0x7741f7 | 1 | 1 |
| 37 | 0x7741fa | 0x7741fe | 2 | 2 |
| 38 | 0x774200 | 0x774213 | 1 | 2 |
| 39 | 0x774215 | 0x774227 | 1 | 1 |
| 40 | 0x77422a | 0x774233 | 3 | 2 |
| 41 | 0x774235 | 0x77425b | 1 | 1 |
| 42 | 0x77425e | 0x77426b | 2 | 2 |
| 43 | 0x774271 | 0x77427a | 2 | 1 |
| 44 | 0x773f53 | 0x773f6c | 4 | 2 |
| 45 | 0x773f78 | 0x773f7c | 1 | 1 |
| 46 | 0x773f7f | 0x773f89 | 2 | 2 |
| 47 | 0x773f8b | 0x773f8d | 1 | 2 |
| 48 | 0x773f8f | 0x773fa4 | 1 | 1 |
| 49 | 0x773fa7 | 0x773fb0 | 2 | 2 |
| 50 | 0x773feb | 0x773ff3 | 1 | 1 |
| 51 | 0x773fb2 | 0x773fb8 | 1 | 2 |
| 52 | 0x773fde | 0x773fe9 | 1 | 1 |
| 53 | 0x773fba | 0x773fc0 | 1 | 2 |
| 54 | 0x773fd4 | 0x773fdc | 1 | 1 |
| 55 | 0x773fc2 | 0x773fc8 | 1 | 2 |
| 56 | 0x773fca | 0x773fd2 | 1 | 1 |
| 57 | 0x773ff6 | 0x773ff6 | 4 | 1 |
| 58 | 0x773ff9 | 0x773fff | 2 | 2 |
| 59 | 0x774001 | 0x77400e | 2 | 2 |
| 60 | 0x774014 | 0x774021 | 1 | 2 |
| 61 | 0x774027 | 0x774055 | 1 | 2 |
| 62 | 0x774057 | 0x774077 | 1 | 2 |
| 63 | 0x774079 | 0x77409c | 1 | 1 |
| 64 | 0x7740a0 | 0x7740a3 | 5 | 0 |
| 65 | 0x773f6e | 0x773f73 | 4 | 1 |
| 66 | 0x773e98 | 0x773ec3 | 1 | 2 |
| 67 | 0x774280 | 0x774283 | 1 | 0 |
| 68 | 0x773ec9 | 0x773ee9 | 1 | 2 |
| 69 | 0x774280 | 0x774283 | 1 | 0 |
| 70 | 0x773eef | 0x773f0e | 1 | 2 |
| 71 | 0x774280 | 0x774283 | 1 | 0 |
| 72 | 0x77427d | 0x77427d | 2 | 1 |
| 73 | 0x774280 | 0x774283 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apuStack_20` | local | 10 |
| `iStack_14` | local | 21 |
| `iVar1` | local | 13 |
| `iVar6` | local | 5 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `param_4` | param | 4 |
| `param_5` | param | 7 |
| `param_6` | param | 1 |
| `puStack_c` | local | 28 |
| `puVar3` | local | 7 |
| `puVar4` | local | 15 |
| `uStack_10` | local | 30 |
| `uStack_8` | local | 29 |
| `uVar2` | local | 7 |
| `uVar5` | local | 3 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_2 | uint |
| parameter | param_5 | int * |
| parameter | param_4 | undefined4 * |
| parameter | param_6 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773063, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784f82, 8) |
| call_arg | callee: (ram, 0x7850e4, 8) |
| call_arg | callee: (ram, 0x78565d, 8) |
| call_arg | callee: (ram, 0x7854fe, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000480, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00773e3b["FUN_00773e3b"]
    FUN_00775ec5_caller["FUN_00775ec5"]
    FUN_00775ec5_caller --> FUN_00773e3b
    FUN_00773e3b_caller["FUN_00773e3b"]
    FUN_00773e3b_caller --> FUN_00773e3b
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00773e3b
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00773e3b
    FUN_0077514f_caller["FUN_0077514f"]
    FUN_0077514f_caller --> FUN_00773e3b
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_00773e3b
    FUN_00774678_caller["FUN_00774678"]
    FUN_00774678_caller --> FUN_00773e3b
    FUN_0077ea51_caller["FUN_0077ea51"]
    FUN_0077ea51_caller --> FUN_00773e3b
    FUN_00775982_caller["FUN_00775982"]
    FUN_00775982_caller --> FUN_00773e3b
    FUN_00774c33_caller["FUN_00774c33"]
    FUN_00774c33_caller --> FUN_00773e3b
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    operator_new_callee["operator_new"]
    FUN_00773e3b -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00773e3b -->|"call"| FUN_00773063_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00773e3b -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00773e3b -->|"call"| FUN_00773e3b_callee
    _free_callee["_free"]
    FUN_00773e3b -->|"call"| _free_callee
    FUN_00784f82_callee["FUN_00784f82"]
    FUN_00773e3b -->|"call"| FUN_00784f82_callee
    FUN_007850e4_callee["FUN_007850e4"]
    FUN_00773e3b -->|"call"| FUN_007850e4_callee
    FUN_0078565d_callee["FUN_0078565d"]
    FUN_00773e3b -->|"call"| FUN_0078565d_callee
    FUN_007854fe_callee["FUN_007854fe"]
    FUN_00773e3b -->|"call"| FUN_007854fe_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773e3b -->|"call"| FUN_007850ce_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00773e3b -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00775ec5` | `—` | `0x775ec5` |
| `FUN_00773e3b` | `—` | `0x773e3b` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |
| `FUN_0077514f` | `—` | `0x77514f` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_00774678` | `—` | `0x774678` |
| `FUN_0077ea51` | `—` | `0x77ea51` |
| `FUN_00775982` | `—` | `0x775982` |
| `FUN_00774c33` | `—` | `0x774c33` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x773e67` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x773ebc` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x773ee2` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x773f07` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x773f5f` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x774007` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x77401a` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77404e` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774070` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774095` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7740a3` | No | Yes | _free |
| `FUN_00784f82` | `—` | `0x784f82` | `0x7740b9` | No | No |  |
| `FUN_007850e4` | `—` | `0x7850e4` | `0x7740c5` | No | No |  |
| `FUN_0078565d` | `—` | `0x78565d` | `0x7740da` | No | No |  |
| `FUN_007854fe` | `—` | `0x7854fe` | `0x7740e6` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77412b` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x774176` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774197` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x7741ac` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x774222` | No | No |  |
| `FUN_00785545` | `—` | `0x785545` | `0x77422c` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x774245` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x774290` | No | No |  |

## Reference Graph

**Incoming:** 345 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x775fb7` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775fde` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775fff` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77602a` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776050` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7760e0` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77619e` | FUN_00775ec5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773e67` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773ebc` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773ee2` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773f07` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77404e` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774070` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774095` | FUN_00773e3b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775a6f` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775b46` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775b6b` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775b8d` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775bab` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775c8d` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775cb6` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775cdc` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775cfc` | FUN_00775982 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7753dd` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77540e` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775430` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775458` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77548c` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7754b7` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7754e3` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775517` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775542` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775569` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775599` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7755c3` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7755ea` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775614` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77563b` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775665` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77568c` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7756b6` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7756ed` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775714` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77573b` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775765` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77578f` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7757b7` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7757d8` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7757fc` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77581d` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77583e` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77585d` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775882` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7758a1` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7758cc` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7758f1` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77590e` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775929` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775946` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775963` | FUN_0077514f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77eac9` | FUN_0077ea51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e414` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e43c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e45c` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e487` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e5b1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e5da` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e605` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e624` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e652` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e671` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e696` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e6c1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e6e3` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cbef` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cc7d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdaa` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdd2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cdf2` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77ce1d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77cf63` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d129` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d150` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d16f` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d197` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d1b7` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d272` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d299` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d3bb` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d57e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d59e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d393` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d4ea` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d515` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d534` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d556` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d684` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d73d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d767` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d78d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dafc` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77db20` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77db46` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77db6d` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dbbd` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dbe1` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc08` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc2e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dc6e` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77dfef` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e1f0` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e218` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e238` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e263` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c1a2` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c3a8` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c449` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c620` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776a6f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b3ba` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774c74` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ca0` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774e81` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ea9` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ec9` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ef3` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774f19` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774f43` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774f64` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774f85` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774fa6` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774fc7` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774fe8` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775009` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77502a` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77504b` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775076` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775097` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7750b9` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7750d9` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7750fa` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775124` | FUN_00774c33 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b06` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b2c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776b8a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776bb0` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776bd7` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776bfc` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776ccd` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776cf3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d14` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d40` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d69` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776d8e` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776df1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776e16` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776f97` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776fbd` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777065` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7770ff` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7746bc` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7746f0` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7749de` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774a09` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774a30` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774a53` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774a75` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774a98` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774aba` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774adc` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774afe` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774b20` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774b42` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774b64` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774b86` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774ba8` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774bc6` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x774be5` | FUN_00774678 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7772a3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7772cb` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7772f1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777312` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777338` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77740a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777435` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777460` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7775e1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777606` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7776af` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7776fa` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77771f` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77774c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7778b2` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7778df` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77790c` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777939` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777a1a` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777a47` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777a74` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x777aa1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
