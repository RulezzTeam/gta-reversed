# Function: `FUN_00465c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465c20` |
| **Signature** | `undefined FUN_00465c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x465c20\n0x465c44"]
    BB1["Block 1\n0x465e29\n0x465e3d"]
    BB2["Block 2\n0x465c4a\n0x465c5b"]
    BB3["Block 3\n0x465c69\n0x465c69"]
    BB4["Block 4\n0x465c5d\n0x465c67"]
    BB5["Block 5\n0x465c6b\n0x465c81"]
    BB6["Block 6\n0x465c83\n0x465c86"]
    BB7["Block 7\n0x465c88\n0x465c8a"]
    BB8["Block 8\n0x465c8c\n0x465c8f"]
    BB9["Block 9\n0x465c91\n0x465c9e"]
    BB10["Block 10\n0x465ca0\n0x465ca0"]
    BB11["Block 11\n0x465ca3\n0x465cb8"]
    BB12["Block 12\n0x465cc6\n0x465cc6"]
    BB13["Block 13\n0x465cba\n0x465cc4"]
    BB14["Block 14\n0x465cc8\n0x465cd2"]
    BB15["Block 15\n0x465cd4\n0x465cd6"]
    BB16["Block 16\n0x465cfe\n0x465d00"]
    BB17["Block 17\n0x465d02\n0x465d05"]
    BB18["Block 18\n0x465d4c\n0x465d4e"]
    BB19["Block 19\n0x465d50\n0x465d59"]
    BB20["Block 20\n0x465d5b\n0x465d92"]
    BB21["Block 21\n0x465d98\n0x465db1"]
    BB22["Block 22\n0x465e42\n0x465e53"]
    BB23["Block 23\n0x465db4\n0x465de7"]
    BB24["Block 24\n0x465de9\n0x465dff"]
    BB25["Block 25\n0x465e04\n0x465e26"]
    BB26["Block 26\n0x465d07\n0x465d17"]
    BB27["Block 27\n0x465d1d\n0x465d49"]
    BB28["Block 28\n0x465cd8\n0x465cde"]
    BB29["Block 29\n0x465ce4\n0x465cfb"]
    BB30["Block 30\n0x465e42\n0x465e53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB30
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465c20 | 0x465c44 | 0 | 2 |
| 1 | 0x465e29 | 0x465e3d | 1 | 1 |
| 2 | 0x465c4a | 0x465c5b | 1 | 2 |
| 3 | 0x465c69 | 0x465c69 | 1 | 1 |
| 4 | 0x465c5d | 0x465c67 | 1 | 1 |
| 5 | 0x465c6b | 0x465c81 | 2 | 2 |
| 6 | 0x465c83 | 0x465c86 | 1 | 2 |
| 7 | 0x465c88 | 0x465c8a | 1 | 2 |
| 8 | 0x465c8c | 0x465c8f | 1 | 2 |
| 9 | 0x465c91 | 0x465c9e | 4 | 2 |
| 10 | 0x465ca0 | 0x465ca0 | 1 | 1 |
| 11 | 0x465ca3 | 0x465cb8 | 2 | 2 |
| 12 | 0x465cc6 | 0x465cc6 | 1 | 1 |
| 13 | 0x465cba | 0x465cc4 | 1 | 1 |
| 14 | 0x465cc8 | 0x465cd2 | 3 | 2 |
| 15 | 0x465cd4 | 0x465cd6 | 1 | 2 |
| 16 | 0x465cfe | 0x465d00 | 2 | 2 |
| 17 | 0x465d02 | 0x465d05 | 1 | 2 |
| 18 | 0x465d4c | 0x465d4e | 2 | 2 |
| 19 | 0x465d50 | 0x465d59 | 1 | 2 |
| 20 | 0x465d5b | 0x465d92 | 1 | 2 |
| 21 | 0x465d98 | 0x465db1 | 1 | 0 |
| 22 | 0x465e42 | 0x465e53 | 1 | 0 |
| 23 | 0x465db4 | 0x465de7 | 2 | 2 |
| 24 | 0x465de9 | 0x465dff | 1 | 1 |
| 25 | 0x465e04 | 0x465e26 | 2 | 0 |
| 26 | 0x465d07 | 0x465d17 | 1 | 2 |
| 27 | 0x465d1d | 0x465d49 | 1 | 0 |
| 28 | 0x465cd8 | 0x465cde | 1 | 2 |
| 29 | 0x465ce4 | 0x465cfb | 1 | 0 |
| 30 | 0x465e42 | 0x465e53 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 20 |
| `pvStack_10` | local | 9 |
| `pvStack_c` | local | 21 |
| `uStack_4` | local | 21 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x635720, 8) |
| call_arg | callee: (ram, 0x608540, 8) |
| call_arg | callee: (ram, 0x608440, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f8560, 8) |
| call_arg | callee: (ram, 0x5f8690, 8) |
| call_arg | callee: (ram, 0x608540, 8) |
| call_arg | callee: (ram, 0x6084a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4b0a00, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x608540, 8) |
| call_arg | callee: (ram, 0x608390, 8) |
| call_arg | callee: (ram, 0x4b0a50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x632d10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00465c20["FUN_00465c20"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_00465c20
    FUN_01569460_caller["FUN_01569460"]
    FUN_01569460_caller --> FUN_00465c20
    FUN_00492aa0_caller["FUN_00492aa0"]
    FUN_00492aa0_caller --> FUN_00465c20
    FUN_00496eaf_caller["FUN_00496eaf"]
    FUN_00496eaf_caller --> FUN_00465c20
    FUN_00490b72_caller["FUN_00490b72"]
    FUN_00490b72_caller --> FUN_00465c20
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00465c20
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_00465c20 -->|"call"| FUN_005f7e80_callee
    None_callee[""]
    FUN_00465c20 --->|"indirect"| None_callee
    FUN_00635720_callee["FUN_00635720"]
    FUN_00465c20 -->|"call"| FUN_00635720_callee
    FUN_00608540_callee["FUN_00608540"]
    FUN_00465c20 -->|"call"| FUN_00608540_callee
    FUN_00608440_callee["FUN_00608440"]
    FUN_00465c20 -->|"call"| FUN_00608440_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00465c20 -->|"call"| FUN_005df8f0_callee
    FUN_005f8560_callee["FUN_005f8560"]
    FUN_00465c20 -->|"call"| FUN_005f8560_callee
    FUN_005f8690_callee["FUN_005f8690"]
    FUN_00465c20 -->|"call"| FUN_005f8690_callee
    FUN_00608540_callee["FUN_00608540"]
    FUN_00465c20 -->|"call"| FUN_00608540_callee
    FUN_006084a0_callee["FUN_006084a0"]
    FUN_00465c20 -->|"call"| FUN_006084a0_callee
    None_callee[""]
    FUN_00465c20 --->|"indirect"| None_callee
    FUN_004b0a00_callee["FUN_004b0a00"]
    FUN_00465c20 -->|"call"| FUN_004b0a00_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00465c20 -->|"call"| FUN_004ab420_callee
    FUN_00608540_callee["FUN_00608540"]
    FUN_00465c20 -->|"call"| FUN_00608540_callee
    FUN_00608390_callee["FUN_00608390"]
    FUN_00465c20 -->|"call"| FUN_00608390_callee
    FUN_004b0a50_callee["FUN_004b0a50"]
    FUN_00465c20 -->|"call"| FUN_004b0a50_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00465c20 -->|"call"| FUN_00632d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |
| `FUN_01569460` | `—` | `0x1569460` |
| `FUN_00492aa0` | `—` | `0x492aa0` |
| `FUN_00496eaf` | `—` | `0x496eaf` |
| `FUN_00490b72` | `—` | `0x490b72` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x465c6c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x465ce8` | Yes | No |  |
| `FUN_00635720` | `—` | `0x635720` | `0x465d0d` | No | No |  |
| `FUN_00608540` | `—` | `0x608540` | `0x465d1d` | No | No |  |
| `FUN_00608440` | `—` | `0x608440` | `0x465d33` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x465d52` | No | No |  |
| `FUN_005f8560` | `—` | `0x5f8560` | `0x465d66` | No | No |  |
| `FUN_005f8690` | `—` | `0x5f8690` | `0x465d6e` | No | No |  |
| `FUN_00608540` | `—` | `0x608540` | `0x465d75` | No | No |  |
| `FUN_006084a0` | `—` | `0x6084a0` | `0x465d8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x465d9e` | Yes | No |  |
| `FUN_004b0a00` | `—` | `0x4b0a00` | `0x465dc1` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x465dde` | No | No |  |
| `FUN_00608540` | `—` | `0x608540` | `0x465de9` | No | No |  |
| `FUN_00608390` | `—` | `0x608390` | `0x465dff` | No | No |  |
| `FUN_004b0a50` | `—` | `0x4b0a50` | `0x465e10` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x465e3d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 16 |

## Reference Graph

**Incoming:** 65 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b6c8` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bcba` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf2d` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bfcc` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c19b` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c609` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c9e6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46cbc6` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c345` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496eaf` | FUN_00496eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497071` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497438` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497763` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497ccf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4981b2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49824d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4982e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d4ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46da8e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46db51` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dbdd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e6f3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e770` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e90e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ec37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471050` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47133f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4948e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4949d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4949ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494e28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494f79` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49505a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15696f6` | FUN_01569460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47bc5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49598a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495a20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x479ff1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472926` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474e0e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472b7c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4735f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ca7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47404c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4740d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474255` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fb58` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fb76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fbe9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc70` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fc91` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490c06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fd3e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fde5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48fe03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490975` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490b72` | FUN_00490b72 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492aa0` | FUN_00492aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490eeb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49045f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4908ff` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490756` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490a49` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4927c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00465c20 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
