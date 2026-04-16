# Function: `FUN_00775ec5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x775ec5` |
| **Signature** | `undefined FUN_00775ec5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 114 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x775ec5\n0x775ef5"]
    BB1["Block 1\n0x775ef7\n0x775efb"]
    BB2["Block 2\n0x775efd\n0x775f18"]
    BB3["Block 3\n0x775f1e\n0x775f24"]
    BB4["Block 4\n0x775f27\n0x775f39"]
    BB5["Block 5\n0x775f3f\n0x775f51"]
    BB6["Block 6\n0x775f90\n0x775fc0"]
    BB7["Block 7\n0x775fc6\n0x775fe7"]
    BB8["Block 8\n0x775fed\n0x776008"]
    BB9["Block 9\n0x77600e\n0x776033"]
    BB10["Block 10\n0x776039\n0x776059"]
    BB11["Block 11\n0x77605f\n0x776079"]
    BB12["Block 12\n0x77607f\n0x77608b"]
    BB13["Block 13\n0x776091\n0x77609d"]
    BB14["Block 14\n0x7760a3\n0x7760ad"]
    BB15["Block 15\n0x7760b0\n0x7760b0"]
    BB16["Block 16\n0x7760b0\n0x7760b0"]
    BB17["Block 17\n0x7760b2\n0x7760b7"]
    BB18["Block 18\n0x7760bb\n0x7760bb"]
    BB19["Block 19\n0x7760bb\n0x7760bb"]
    BB20["Block 20\n0x7760bd\n0x7760bd"]
    BB21["Block 21\n0x776157\n0x77616b"]
    BB22["Block 22\n0x77616e\n0x77616e"]
    BB23["Block 23\n0x77616e\n0x77616e"]
    BB24["Block 24\n0x776170\n0x776172"]
    BB25["Block 25\n0x776175\n0x776175"]
    BB26["Block 26\n0x776175\n0x776175"]
    BB27["Block 27\n0x7760c3\n0x7760e9"]
    BB28["Block 28\n0x7760ef\n0x7760f5"]
    BB29["Block 29\n0x776104\n0x776107"]
    BB30["Block 30\n0x7760f7\n0x776102"]
    BB31["Block 31\n0x77610c\n0x776110"]
    BB32["Block 32\n0x776116\n0x77612b"]
    BB33["Block 33\n0x77612e\n0x77612e"]
    BB34["Block 34\n0x77612e\n0x77612e"]
    BB35["Block 35\n0x776130\n0x776132"]
    BB36["Block 36\n0x776135\n0x776135"]
    BB37["Block 37\n0x776135\n0x776135"]
    BB38["Block 38\n0x776137\n0x77613f"]
    BB39["Block 39\n0x776142\n0x776142"]
    BB40["Block 40\n0x776142\n0x776142"]
    BB41["Block 41\n0x776144\n0x776146"]
    BB42["Block 42\n0x776149\n0x776149"]
    BB43["Block 43\n0x776149\n0x776149"]
    BB44["Block 44\n0x77614b\n0x776155"]
    BB45["Block 45\n0x776177\n0x77617b"]
    BB46["Block 46\n0x776215\n0x776229"]
    BB47["Block 47\n0x77622c\n0x77622c"]
    BB48["Block 48\n0x77622c\n0x77622c"]
    BB49["Block 49\n0x77622e\n0x776230"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"branch false"| BB45
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB40
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB43
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB48
    MORE["... 64 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x775ec5 | 0x775ef5 | 0 | 2 |
| 1 | 0x775ef7 | 0x775efb | 1 | 2 |
| 2 | 0x775efd | 0x775f18 | 1 | 2 |
| 3 | 0x775f1e | 0x775f24 | 1 | 1 |
| 4 | 0x775f27 | 0x775f39 | 3 | 2 |
| 5 | 0x775f3f | 0x775f51 | 1 | 2 |
| 6 | 0x775f90 | 0x775fc0 | 1 | 2 |
| 7 | 0x775fc6 | 0x775fe7 | 1 | 2 |
| 8 | 0x775fed | 0x776008 | 1 | 2 |
| 9 | 0x77600e | 0x776033 | 1 | 2 |
| 10 | 0x776039 | 0x776059 | 1 | 2 |
| 11 | 0x77605f | 0x776079 | 1 | 2 |
| 12 | 0x77607f | 0x77608b | 1 | 2 |
| 13 | 0x776091 | 0x77609d | 1 | 2 |
| 14 | 0x7760a3 | 0x7760ad | 1 | 1 |
| 15 | 0x7760b0 | 0x7760b0 | 2 | 2 |
| 16 | 0x7760b0 | 0x7760b0 | 1 | 1 |
| 17 | 0x7760b2 | 0x7760b7 | 1 | 1 |
| 18 | 0x7760bb | 0x7760bb | 2 | 2 |
| 19 | 0x7760bb | 0x7760bb | 1 | 1 |
| 20 | 0x7760bd | 0x7760bd | 1 | 2 |
| 21 | 0x776157 | 0x77616b | 1 | 1 |
| 22 | 0x77616e | 0x77616e | 2 | 2 |
| 23 | 0x77616e | 0x77616e | 1 | 1 |
| 24 | 0x776170 | 0x776172 | 1 | 1 |
| 25 | 0x776175 | 0x776175 | 2 | 2 |
| 26 | 0x776175 | 0x776175 | 1 | 1 |
| 27 | 0x7760c3 | 0x7760e9 | 1 | 2 |
| 28 | 0x7760ef | 0x7760f5 | 1 | 2 |
| 29 | 0x776104 | 0x776107 | 1 | 1 |
| 30 | 0x7760f7 | 0x776102 | 1 | 1 |
| 31 | 0x77610c | 0x776110 | 2 | 2 |
| 32 | 0x776116 | 0x77612b | 1 | 1 |
| 33 | 0x77612e | 0x77612e | 2 | 2 |
| 34 | 0x77612e | 0x77612e | 1 | 1 |
| 35 | 0x776130 | 0x776132 | 1 | 1 |
| 36 | 0x776135 | 0x776135 | 2 | 2 |
| 37 | 0x776135 | 0x776135 | 1 | 1 |
| 38 | 0x776137 | 0x77613f | 1 | 1 |
| 39 | 0x776142 | 0x776142 | 2 | 2 |
| 40 | 0x776142 | 0x776142 | 1 | 1 |
| 41 | 0x776144 | 0x776146 | 1 | 1 |
| 42 | 0x776149 | 0x776149 | 2 | 2 |
| 43 | 0x776149 | 0x776149 | 1 | 1 |
| 44 | 0x77614b | 0x776155 | 1 | 1 |
| 45 | 0x776177 | 0x77617b | 2 | 2 |
| 46 | 0x776215 | 0x776229 | 1 | 1 |
| 47 | 0x77622c | 0x77622c | 2 | 2 |
| 48 | 0x77622c | 0x77622c | 1 | 1 |
| 49 | 0x77622e | 0x776230 | 1 | 1 |
| 50 | 0x776233 | 0x776233 | 2 | 2 |
| 51 | 0x776233 | 0x776233 | 1 | 1 |
| 52 | 0x776181 | 0x7761a7 | 1 | 2 |
| 53 | 0x7761ad | 0x7761b3 | 1 | 2 |
| 54 | 0x7761c2 | 0x7761c5 | 1 | 1 |
| 55 | 0x7761b5 | 0x7761c0 | 1 | 1 |
| 56 | 0x7761ca | 0x7761ce | 2 | 2 |
| 57 | 0x7761d4 | 0x7761e9 | 1 | 1 |
| 58 | 0x7761ec | 0x7761ec | 2 | 2 |
| 59 | 0x7761ec | 0x7761ec | 1 | 1 |
| 60 | 0x7761ee | 0x7761f0 | 1 | 1 |
| 61 | 0x7761f3 | 0x7761f3 | 2 | 2 |
| 62 | 0x7761f3 | 0x7761f3 | 1 | 1 |
| 63 | 0x7761f5 | 0x7761fd | 1 | 1 |
| 64 | 0x776200 | 0x776200 | 2 | 2 |
| 65 | 0x776200 | 0x776200 | 1 | 1 |
| 66 | 0x776202 | 0x776204 | 1 | 1 |
| 67 | 0x776207 | 0x776207 | 2 | 2 |
| 68 | 0x776207 | 0x776207 | 1 | 1 |
| 69 | 0x776209 | 0x776213 | 1 | 1 |
| 70 | 0x776235 | 0x776243 | 2 | 2 |
| 71 | 0x776245 | 0x776250 | 1 | 1 |
| 72 | 0x776255 | 0x77625b | 2 | 2 |
| 73 | 0x77625d | 0x776260 | 1 | 2 |
| 74 | 0x776262 | 0x776273 | 1 | 2 |
| 75 | 0x7762a0 | 0x7762aa | 2 | 1 |
| 76 | 0x776275 | 0x77627a | 1 | 2 |
| 77 | 0x77627c | 0x77628a | 1 | 2 |
| 78 | 0x776291 | 0x77629e | 2 | 1 |
| 79 | 0x77628c | 0x77628f | 1 | 1 |
| 80 | 0x7762ad | 0x7762b9 | 4 | 2 |
| 81 | 0x7762be | 0x7762c0 | 2 | 2 |
| 82 | 0x7762c6 | 0x7762d7 | 1 | 2 |
| 83 | 0x7762dd | 0x7762e4 | 1 | 1 |
| 84 | 0x7762e7 | 0x7762f1 | 2 | 2 |
| 85 | 0x7762f3 | 0x7762fd | 1 | 2 |
| 86 | 0x7762ff | 0x776323 | 1 | 1 |
| 87 | 0x776325 | 0x776348 | 2 | 2 |
| 88 | 0x77634a | 0x77634e | 2 | 2 |
| 89 | 0x776350 | 0x776371 | 1 | 1 |
| 90 | 0x776374 | 0x776379 | 2 | 2 |
| 91 | 0x77637b | 0x776397 | 1 | 1 |
| 92 | 0x77639a | 0x7763a0 | 2 | 2 |
| 93 | 0x7763a2 | 0x7763bd | 2 | 2 |
| 94 | 0x7763c3 | 0x7763c8 | 1 | 2 |
| 95 | 0x7763d0 | 0x7763d0 | 2 | 2 |
| 96 | 0x7763d0 | 0x7763d0 | 1 | 1 |
| 97 | 0x7763d2 | 0x7763d7 | 2 | 2 |
| 98 | 0x7763d9 | 0x7763e8 | 1 | 1 |
| 99 | 0x7763eb | 0x7763f6 | 2 | 2 |
| 100 | 0x7763f8 | 0x776431 | 1 | 1 |
| 101 | 0x776434 | 0x776438 | 2 | 2 |
| 102 | 0x77643a | 0x776441 | 3 | 2 |
| 103 | 0x776443 | 0x776446 | 1 | 2 |
| 104 | 0x77644d | 0x77644d | 2 | 1 |
| 105 | 0x776448 | 0x77644b | 1 | 1 |
| 106 | 0x77644f | 0x776455 | 2 | 2 |
| 107 | 0x776457 | 0x776472 | 1 | 1 |
| 108 | 0x775f53 | 0x775f5d | 1 | 2 |
| 109 | 0x775f5f | 0x775f63 | 1 | 1 |
| 110 | 0x775f72 | 0x775f72 | 2 | 2 |
| 111 | 0x775f7a | 0x775f7a | 1 | 1 |
| 112 | 0x775f89 | 0x775f8e | 1 | 1 |
| 113 | 0x776479 | 0x77647c | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_64` | local | 33 |
| `iStack_38` | local | 44 |
| `iStack_4c` | local | 45 |
| `iStack_50` | local | 47 |
| `iVar1` | local | 42 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `param_3` | param | 7 |
| `param_4` | param | 3 |
| `piStack_10` | local | 44 |
| `piStack_14` | local | 44 |
| `piStack_18` | local | 44 |
| `piVar2` | local | 2 |
| `piVar6` | local | 49 |
| `piVar9` | local | 43 |
| `puStack_1c` | local | 48 |
| `puStack_20` | local | 49 |
| `puStack_40` | local | 44 |
| `puStack_58` | local | 34 |
| `puVar5` | local | 19 |
| `pvStack_3c` | local | 44 |
| `pvVar4` | local | 3 |
| `uStack_24` | local | 44 |
| `uStack_28` | local | 44 |
| `uStack_2c` | local | 4 |
| `uStack_30` | local | 44 |
| `uStack_34` | local | 53 |
| `uStack_44` | local | 44 |
| `uStack_48` | local | 44 |
| `uStack_54` | local | 5 |
| `uStack_8` | local | 44 |
| `uStack_c` | local | 44 |
| `uVar3` | local | 5 |
| `uVar7` | local | 35 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x7732ad, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000634, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000664, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000067c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000648, 4) |
| call_arg | callee: (ram, 0x773e3b, 8) |
| call_arg | callee: (ram, 0x77c8d2, 8) |
| call_arg | callee: (ram, 0x7765fa, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00775ec5["FUN_00775ec5"]
    FUN_007765fa_caller["FUN_007765fa"]
    FUN_007765fa_caller --> FUN_00775ec5
    operator_new_callee["operator_new"]
    FUN_00775ec5 -->|"call"| operator_new_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_00775ec5 -->|"call"| FUN_0077c8d2_callee
    FUN_007732ad_callee["FUN_007732ad"]
    FUN_00775ec5 -->|"call"| FUN_007732ad_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_00775ec5 -->|"call"| FUN_0077c8d2_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_00775ec5 -->|"call"| FUN_007765fa_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    operator_new_callee["operator_new"]
    FUN_00775ec5 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00775ec5 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00775ec5 -->|"call"| operator_new_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
    FUN_0077c8d2_callee["FUN_0077c8d2"]
    FUN_00775ec5 -->|"call"| FUN_0077c8d2_callee
    FUN_007765fa_callee["FUN_007765fa"]
    FUN_00775ec5 -->|"call"| FUN_007765fa_callee
    FUN_00773e3b_callee["FUN_00773e3b"]
    FUN_00775ec5 -->|"call"| FUN_00773e3b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007765fa` | `—` | `0x7765fa` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x775f0d` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x775f30` | No | No |  |
| `FUN_007732ad` | `—` | `0x7732ad` | `0x775f48` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x775f7a` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x775f89` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775fb7` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775fde` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x775fff` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77602a` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x776050` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x77606e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x776080` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x776092` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x7760e0` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x7760fd` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x776107` | No | No |  |
| `FUN_00773e3b` | `—` | `0x773e3b` | `0x77619e` | No | No |  |
| `FUN_0077c8d2` | `—` | `0x77c8d2` | `0x7761bb` | No | No |  |
| `FUN_007765fa` | `—` | `0x7765fa` | `0x7761c5` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x776266` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77627d` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7762cc` | No | No |  |
| `FUN_00775982` | `—` | `0x775982` | `0x7763b4` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x776401` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x77640e` | No | No |  |
| `FUN_007857c5` | `—` | `0x7857c5` | `0x77641b` | No | No |  |
| `FUN_00773c7b` | `—` | `0x773c7b` | `0x776465` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77647c` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77680d` | FUN_007765fa | — | UNCONDITIONAL_CALL | Yes | Yes |
