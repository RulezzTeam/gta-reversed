# Function: `FUN_00774c33`

| Property | Value |
| -------- | ----- |
| **Address** | `0x774c33` |
| **Signature** | `undefined FUN_00774c33(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x774c33\n0x774c52"]
    BB1["Block 1\n0x774cc2\n0x774d90"]
    BB2["Block 2\n0x774d9c\n0x774da0"]
    BB3["Block 3\n0x774da3\n0x774dad"]
    BB4["Block 4\n0x774daf\n0x774daf"]
    BB5["Block 5\n0x774db1\n0x774dc3"]
    BB6["Block 6\n0x774dc9\n0x774dcd"]
    BB7["Block 7\n0x774dcf\n0x774dd2"]
    BB8["Block 8\n0x774dd8\n0x774e13"]
    BB9["Block 9\n0x774e16\n0x774e5d"]
    BB10["Block 10\n0x774e5f\n0x774e8a"]
    BB11["Block 11\n0x774e90\n0x774eb2"]
    BB12["Block 12\n0x774eb8\n0x774ed2"]
    BB13["Block 13\n0x774ed8\n0x774efc"]
    BB14["Block 14\n0x774f02\n0x774f22"]
    BB15["Block 15\n0x774f28\n0x774f4c"]
    BB16["Block 16\n0x774f52\n0x774f6d"]
    BB17["Block 17\n0x774f73\n0x774f8e"]
    BB18["Block 18\n0x774f94\n0x774faf"]
    BB19["Block 19\n0x774fb5\n0x774fd0"]
    BB20["Block 20\n0x774fd6\n0x774ff1"]
    BB21["Block 21\n0x774ff7\n0x775012"]
    BB22["Block 22\n0x775018\n0x775033"]
    BB23["Block 23\n0x775039\n0x775054"]
    BB24["Block 24\n0x77505a\n0x77507f"]
    BB25["Block 25\n0x775085\n0x7750a0"]
    BB26["Block 26\n0x7750a6\n0x7750c2"]
    BB27["Block 27\n0x7750c8\n0x7750e2"]
    BB28["Block 28\n0x7750e8\n0x775103"]
    BB29["Block 29\n0x775109\n0x77510c"]
    BB30["Block 30\n0x77510e\n0x77512d"]
    BB31["Block 31\n0x775133\n0x775136"]
    BB32["Block 32\n0x77513c\n0x77514a"]
    BB33["Block 33\n0x774c54\n0x774c57"]
    BB34["Block 34\n0x774c59\n0x774c7d"]
    BB35["Block 35\n0x774c7f\n0x774c82"]
    BB36["Block 36\n0x774c84\n0x774c92"]
    BB37["Block 37\n0x774c97\n0x774ca9"]
    BB38["Block 38\n0x774cad\n0x774cb0"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB38
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB38
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB38
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB38
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB38
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB38
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB38
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB38
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB38
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB38
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB38
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB38
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB38
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB38
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB38
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB38
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB38
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB38
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB38
    BB32 -->|"fallthrough"| BB37
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x774c33 | 0x774c52 | 0 | 2 |
| 1 | 0x774cc2 | 0x774d90 | 1 | 2 |
| 2 | 0x774d9c | 0x774da0 | 1 | 1 |
| 3 | 0x774da3 | 0x774dad | 2 | 2 |
| 4 | 0x774daf | 0x774daf | 1 | 1 |
| 5 | 0x774db1 | 0x774dc3 | 2 | 2 |
| 6 | 0x774dc9 | 0x774dcd | 1 | 2 |
| 7 | 0x774dcf | 0x774dd2 | 1 | 2 |
| 8 | 0x774dd8 | 0x774e13 | 1 | 1 |
| 9 | 0x774e16 | 0x774e5d | 2 | 2 |
| 10 | 0x774e5f | 0x774e8a | 2 | 2 |
| 11 | 0x774e90 | 0x774eb2 | 1 | 2 |
| 12 | 0x774eb8 | 0x774ed2 | 1 | 2 |
| 13 | 0x774ed8 | 0x774efc | 1 | 2 |
| 14 | 0x774f02 | 0x774f22 | 1 | 2 |
| 15 | 0x774f28 | 0x774f4c | 1 | 2 |
| 16 | 0x774f52 | 0x774f6d | 1 | 2 |
| 17 | 0x774f73 | 0x774f8e | 1 | 2 |
| 18 | 0x774f94 | 0x774faf | 1 | 2 |
| 19 | 0x774fb5 | 0x774fd0 | 1 | 2 |
| 20 | 0x774fd6 | 0x774ff1 | 1 | 2 |
| 21 | 0x774ff7 | 0x775012 | 1 | 2 |
| 22 | 0x775018 | 0x775033 | 1 | 2 |
| 23 | 0x775039 | 0x775054 | 1 | 2 |
| 24 | 0x77505a | 0x77507f | 1 | 2 |
| 25 | 0x775085 | 0x7750a0 | 1 | 2 |
| 26 | 0x7750a6 | 0x7750c2 | 1 | 2 |
| 27 | 0x7750c8 | 0x7750e2 | 1 | 2 |
| 28 | 0x7750e8 | 0x775103 | 1 | 2 |
| 29 | 0x775109 | 0x77510c | 1 | 2 |
| 30 | 0x77510e | 0x77512d | 1 | 2 |
| 31 | 0x775133 | 0x775136 | 2 | 2 |
| 32 | 0x77513c | 0x77514a | 1 | 1 |
| 33 | 0x774c54 | 0x774c57 | 1 | 2 |
| 34 | 0x774c59 | 0x774c7d | 1 | 2 |
| 35 | 0x774c7f | 0x774c82 | 2 | 2 |
| 36 | 0x774c84 | 0x774c92 | 1 | 1 |
| 37 | 0x774c97 | 0x774ca9 | 2 | 1 |
| 38 | 0x774cad | 0x774cb0 | 26 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_80` | local | 27 |
| `iStack_18` | local | 31 |
| `iStack_1c` | local | 26 |
| `iStack_20` | local | 25 |
| `iStack_24` | local | 23 |
| `iStack_28` | local | 21 |
| `iStack_2c` | local | 19 |
| `iVar1` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puStack_30` | local | 18 |
| `puVar9` | local | 3 |
| `pvStack_14` | local | 39 |
| `pvVar8` | local | 3 |
| `uStack_10` | local | 39 |
| `uStack_8` | local | 42 |
| `uStack_c` | local | 38 |
| `uVar10` | local | 1 |
| `uVar2` | local | 10 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_5 | uint |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x773063, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00774c33["FUN_00774c33"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00774c33
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    _free_callee["_free"]
    FUN_00774c33 -->|"call"| _free_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00774c33 -->|"call"| FUN_00784f26_callee
    operator_new_callee["operator_new"]
    FUN_00774c33 -->|"call"| operator_new_callee
    FUN_00773063_callee["FUN_00773063"]
    FUN_00774c33 -->|"call"| FUN_00773063_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00774c33 -->|"call"| FUN_00773e3b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774c74` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774ca0` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x774cb0` | No | Yes | _free |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774cd2` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774ced` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774d08` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774d23` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774d3e` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774d59` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x774d74` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x774d85` | No | No |  |
| `FUN_00773063` | `—` | `0x773063` | `0x774dba` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774e81` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774ea9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774ec9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774ef3` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774f19` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774f43` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774f64` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774f85` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774fa6` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774fc7` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x774fe8` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775009` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77502a` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77504b` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775076` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775097` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7750b9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7750d9` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7750fa` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775124` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x776e77` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
