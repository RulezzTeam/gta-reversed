# Function: `FUN_0056a0d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56a0d8` |
| **Signature** | `undefined FUN_0056a0d8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 55 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x56a0d8\n0x56a0ed"]
    BB1["Block 1\n0x56a0f3\n0x56a0f7"]
    BB2["Block 2\n0x56a100\n0x56a107"]
    BB3["Block 3\n0x56a10d\n0x56a113"]
    BB4["Block 4\n0x56a119\n0x56a122"]
    BB5["Block 5\n0x56a128\n0x56a131"]
    BB6["Block 6\n0x56a133\n0x56a138"]
    BB7["Block 7\n0x56a13f\n0x56a13f"]
    BB8["Block 8\n0x56a13a\n0x56a13d"]
    BB9["Block 9\n0x56a142\n0x56a184"]
    BB10["Block 10\n0x56a186\n0x56a198"]
    BB11["Block 11\n0x56a19a\n0x56a1a5"]
    BB12["Block 12\n0x56a1a7\n0x56a1ad"]
    BB13["Block 13\n0x56a1b0\n0x56a1c1"]
    BB14["Block 14\n0x56a1cb\n0x56a1da"]
    BB15["Block 15\n0x56a1e0\n0x56a1e4"]
    BB16["Block 16\n0x56a1f0\n0x56a1f7"]
    BB17["Block 17\n0x56a1fd\n0x56a203"]
    BB18["Block 18\n0x56a209\n0x56a225"]
    BB19["Block 19\n0x56a227\n0x56a22d"]
    BB20["Block 20\n0x56a230\n0x56a234"]
    BB21["Block 21\n0x56a236\n0x56a238"]
    BB22["Block 22\n0x56a23a\n0x56a245"]
    BB23["Block 23\n0x56a24b\n0x56a258"]
    BB24["Block 24\n0x56a25a\n0x56a26c"]
    BB25["Block 25\n0x56a26e\n0x56a275"]
    BB26["Block 26\n0x56a27b\n0x56a280"]
    BB27["Block 27\n0x56a287\n0x56a287"]
    BB28["Block 28\n0x56a282\n0x56a285"]
    BB29["Block 29\n0x56a28a\n0x56a2cc"]
    BB30["Block 30\n0x56a2d2\n0x56a2d9"]
    BB31["Block 31\n0x56a2df\n0x56a2e8"]
    BB32["Block 32\n0x56a2ee\n0x56a2f3"]
    BB33["Block 33\n0x56a2fa\n0x56a2fa"]
    BB34["Block 34\n0x56a2f5\n0x56a2f8"]
    BB35["Block 35\n0x56a2fd\n0x56a308"]
    BB36["Block 36\n0x56a30e\n0x56a31c"]
    BB37["Block 37\n0x56a31e\n0x56a32b"]
    BB38["Block 38\n0x56a32d\n0x56a32e"]
    BB39["Block 39\n0x56a333\n0x56a333"]
    BB40["Block 40\n0x56a339\n0x56a343"]
    BB41["Block 41\n0x56a345\n0x56a34b"]
    BB42["Block 42\n0x56a350\n0x56a355"]
    BB43["Block 43\n0x56a357\n0x56a365"]
    BB44["Block 44\n0x56a368\n0x56a375"]
    BB45["Block 45\n0x56a377\n0x56a382"]
    BB46["Block 46\n0x56a384\n0x56a38a"]
    BB47["Block 47\n0x56a38d\n0x56a3a4"]
    BB48["Block 48\n0x56a3a6\n0x56a3a8"]
    BB49["Block 49\n0x56a3aa\n0x56a3ac"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 5 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56a0d8 | 0x56a0ed | 0 | 2 |
| 1 | 0x56a0f3 | 0x56a0f7 | 1 | 1 |
| 2 | 0x56a100 | 0x56a107 | 2 | 2 |
| 3 | 0x56a10d | 0x56a113 | 1 | 2 |
| 4 | 0x56a119 | 0x56a122 | 1 | 2 |
| 5 | 0x56a128 | 0x56a131 | 1 | 2 |
| 6 | 0x56a133 | 0x56a138 | 1 | 2 |
| 7 | 0x56a13f | 0x56a13f | 1 | 1 |
| 8 | 0x56a13a | 0x56a13d | 1 | 1 |
| 9 | 0x56a142 | 0x56a184 | 2 | 2 |
| 10 | 0x56a186 | 0x56a198 | 1 | 2 |
| 11 | 0x56a19a | 0x56a1a5 | 1 | 2 |
| 12 | 0x56a1a7 | 0x56a1ad | 2 | 1 |
| 13 | 0x56a1b0 | 0x56a1c1 | 7 | 2 |
| 14 | 0x56a1cb | 0x56a1da | 2 | 2 |
| 15 | 0x56a1e0 | 0x56a1e4 | 1 | 1 |
| 16 | 0x56a1f0 | 0x56a1f7 | 2 | 2 |
| 17 | 0x56a1fd | 0x56a203 | 1 | 2 |
| 18 | 0x56a209 | 0x56a225 | 1 | 2 |
| 19 | 0x56a227 | 0x56a22d | 1 | 1 |
| 20 | 0x56a230 | 0x56a234 | 2 | 2 |
| 21 | 0x56a236 | 0x56a238 | 1 | 2 |
| 22 | 0x56a23a | 0x56a245 | 1 | 2 |
| 23 | 0x56a24b | 0x56a258 | 3 | 2 |
| 24 | 0x56a25a | 0x56a26c | 2 | 2 |
| 25 | 0x56a26e | 0x56a275 | 1 | 2 |
| 26 | 0x56a27b | 0x56a280 | 2 | 2 |
| 27 | 0x56a287 | 0x56a287 | 1 | 1 |
| 28 | 0x56a282 | 0x56a285 | 1 | 1 |
| 29 | 0x56a28a | 0x56a2cc | 2 | 2 |
| 30 | 0x56a2d2 | 0x56a2d9 | 1 | 2 |
| 31 | 0x56a2df | 0x56a2e8 | 1 | 2 |
| 32 | 0x56a2ee | 0x56a2f3 | 1 | 2 |
| 33 | 0x56a2fa | 0x56a2fa | 1 | 1 |
| 34 | 0x56a2f5 | 0x56a2f8 | 1 | 1 |
| 35 | 0x56a2fd | 0x56a308 | 2 | 2 |
| 36 | 0x56a30e | 0x56a31c | 1 | 2 |
| 37 | 0x56a31e | 0x56a32b | 1 | 2 |
| 38 | 0x56a32d | 0x56a32e | 1 | 1 |
| 39 | 0x56a333 | 0x56a333 | 2 | 1 |
| 40 | 0x56a339 | 0x56a343 | 2 | 2 |
| 41 | 0x56a345 | 0x56a34b | 1 | 1 |
| 42 | 0x56a350 | 0x56a355 | 2 | 2 |
| 43 | 0x56a357 | 0x56a365 | 1 | 1 |
| 44 | 0x56a368 | 0x56a375 | 2 | 2 |
| 45 | 0x56a377 | 0x56a382 | 2 | 2 |
| 46 | 0x56a384 | 0x56a38a | 1 | 1 |
| 47 | 0x56a38d | 0x56a3a4 | 2 | 2 |
| 48 | 0x56a3a6 | 0x56a3a8 | 1 | 2 |
| 49 | 0x56a3aa | 0x56a3ac | 1 | 1 |
| 50 | 0x56a3b1 | 0x56a3b7 | 3 | 1 |
| 51 | 0x56a3b9 | 0x56a3d6 | 9 | 2 |
| 52 | 0x56a3dc | 0x56a46c | 2 | 2 |
| 53 | 0x56a46e | 0x56a473 | 1 | 1 |
| 54 | 0x56a478 | 0x56a489 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 7 |
| `iStack00000008` | local | 3 |
| `iVar1` | local | 2 |
| `iVar10` | local | 6 |
| `iVar11` | local | 8 |
| `iVar6` | local | 1 |
| `iVar8` | local | 5 |
| `in_EAX` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `pfVar4` | local | 6 |
| `piStack00000004` | local | 39 |
| `piVar7` | local | 10 |
| `piVar9` | local | 2 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69e0, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69e0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x448900, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x423ea0, 8) |
| call_arg | callee: (ram, 0x44a3c0, 8) |
| call_arg | callee: (ram, 0x423ed0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x542860, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a1980, 8) |
| call_arg | callee: (ram, 0x539450, 8) |
| call_arg | callee: (ram, 0x566950, 8) |
| call_arg | callee: (ram, 0x7369e0, 8) |
| call_arg | callee: (ram, 0x7399b0, 8) |
| call_arg | callee: (ram, 0x707770, 8) |
| call_arg | callee: (ram, 0x4563a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0056a0d8["FUN_0056a0d8"]
    FUN_0040104f_caller["FUN_0040104f"]
    FUN_0040104f_caller --> FUN_0056a0d8
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0056a0d8 -->|"call"| FUN_005df8f0_callee
    FUN_005df100_callee["FUN_005df100"]
    FUN_0056a0d8 -->|"call"| FUN_005df100_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0056a0d8 -->|"call"| FUN_0056e210_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0056a0d8 -->|"call"| FUN_005f7e80_callee
    FUN_005f69e0_callee["FUN_005f69e0"]
    FUN_0056a0d8 -->|"call"| FUN_005f69e0_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_0056a0d8 -->|"call"| FUN_00610f20_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0056a0d8 -->|"call"| FUN_0056e210_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_0056a0d8 -->|"call"| FUN_005f7e80_callee
    FUN_005f69e0_callee["FUN_005f69e0"]
    FUN_0056a0d8 -->|"call"| FUN_005f69e0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0056a0d8 -->|"call"| FUN_0056e210_callee
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_0056a0d8 -->|"call"| FUN_006d1180_callee
    FUN_00448900_callee["FUN_00448900"]
    FUN_0056a0d8 -->|"call"| FUN_00448900_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_0056a0d8 -->|"call"| FUN_00610f20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0056a0d8 -->|"call"| FUN_00571a00_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_0056a0d8 -->|"call"| FUN_006d1610_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_0056a0d8 -->|"call"| FUN_00610f20_callee
    FUN_00423ea0_callee["FUN_00423ea0"]
    FUN_0056a0d8 -->|"call"| FUN_00423ea0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040104f` | `—` | `0x40104f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x56a11b` | No | No |  |
| `FUN_005df100` | `—` | `0x5df100` | `0x56a12a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x56a188` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x56a18e` | No | No |  |
| `FUN_005f69e0` | `—` | `0x5f69e0` | `0x56a19e` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x56a1a8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x56a20b` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x56a211` | No | No |  |
| `FUN_005f69e0` | `—` | `0x5f69e0` | `0x56a23e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x56a25c` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x56a2e1` | No | No |  |
| `FUN_00448900` | `—` | `0x448900` | `0x56a2fe` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x56a31f` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x56a32e` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x56a35a` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x56a360` | No | No |  |
| `FUN_00423ea0` | `—` | `0x423ea0` | `0x56a378` | No | No |  |
| `FUN_0044a3c0` | `—` | `0x44a3c0` | `0x56a385` | No | No |  |
| `thunk_FUN_01561040` | `—` | `0x423ed0` | `0x56a38e` | No | Yes | FUN_01561040 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56a39a` | Yes | No |  |
| `FUN_00542860` | `—` | `0x542860` | `0x56a3ac` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x56a3b7` | Yes | No |  |
| `FUN_005a1980` | `—` | `0x5a1980` | `0x56a3fc` | No | No |  |
| `FUN_00539450` | `—` | `0x539450` | `0x56a421` | No | No |  |
| `FUN_00566950` | `—` | `0x566950` | `0x56a43e` | No | No |  |
| `FUN_007369e0` | `—` | `0x7369e0` | `0x56a45e` | No | No |  |
| `FUN_007399b0` | `—` | `0x7399b0` | `0x56a46e` | No | No |  |
| `FUN_00707770` | `—` | `0x707770` | `0x56a473` | No | No |  |
| `FUN_004563a0` | `—` | `0x4563a0` | `0x56a47a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401060` | FUN_0040104f | — | UNCONDITIONAL_CALL | Yes | Yes |
