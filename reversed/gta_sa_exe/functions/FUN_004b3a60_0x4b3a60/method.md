# Function: `FUN_004b3a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3a60` |
| **Signature** | `undefined FUN_004b3a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3a60\n0x4b3a9e"]
    BB1["Block 1\n0x4b3aa0\n0x4b3aa6"]
    BB2["Block 2\n0x4b3aa8\n0x4b3ab8"]
    BB3["Block 3\n0x4b3aba\n0x4b3ad5"]
    BB4["Block 4\n0x4b3ad7\n0x4b3ae5"]
    BB5["Block 5\n0x4b3ae8\n0x4b3aec"]
    BB6["Block 6\n0x4b3af2\n0x4b3af5"]
    BB7["Block 7\n0x4b3af7\n0x4b3afe"]
    BB8["Block 8\n0x4b3ef6\n0x4b3f04"]
    BB9["Block 9\n0x4b3b04\n0x4b3b0b"]
    BB10["Block 10\n0x4b3b0d\n0x4b3b16"]
    BB11["Block 11\n0x4b3b18\n0x4b3b23"]
    BB12["Block 12\n0x4b3b25\n0x4b3b52"]
    BB13["Block 13\n0x4b3b59\n0x4b3b59"]
    BB14["Block 14\n0x4b3b54\n0x4b3b57"]
    BB15["Block 15\n0x4b3b5c\n0x4b3b6e"]
    BB16["Block 16\n0x4b3b70\n0x4b3b80"]
    BB17["Block 17\n0x4b3b82\n0x4b3b9c"]
    BB18["Block 18\n0x4b3b9e\n0x4b3bb8"]
    BB19["Block 19\n0x4b3bba\n0x4b3be3"]
    BB20["Block 20\n0x4b3be6\n0x4b3beb"]
    BB21["Block 21\n0x4b3bed\n0x4b3bef"]
    BB22["Block 22\n0x4b3bf1\n0x4b3bfa"]
    BB23["Block 23\n0x4b3bfc\n0x4b3c00"]
    BB24["Block 24\n0x4b3c02\n0x4b3c06"]
    BB25["Block 25\n0x4b3c08\n0x4b3c2e"]
    BB26["Block 26\n0x4b3c33\n0x4b3c46"]
    BB27["Block 27\n0x4b3da0\n0x4b3da7"]
    BB28["Block 28\n0x4b3dfe\n0x4b3dfe"]
    BB29["Block 29\n0x4b3da9\n0x4b3db1"]
    BB30["Block 30\n0x4b3db8\n0x4b3dbe"]
    BB31["Block 31\n0x4b3dc9\n0x4b3dd7"]
    BB32["Block 32\n0x4b3dc0\n0x4b3dc7"]
    BB33["Block 33\n0x4b3dd9\n0x4b3ddf"]
    BB34["Block 34\n0x4b3dea\n0x4b3dfc"]
    BB35["Block 35\n0x4b3de1\n0x4b3de8"]
    BB36["Block 36\n0x4b3d14\n0x4b3d14"]
    BB37["Block 37\n0x4b3d0a\n0x4b3d12"]
    BB38["Block 38\n0x4b3d00\n0x4b3d08"]
    BB39["Block 39\n0x4b3d1c\n0x4b3d21"]
    BB40["Block 40\n0x4b3d37\n0x4b3d46"]
    BB41["Block 41\n0x4b3d48\n0x4b3d54"]
    BB42["Block 42\n0x4b3d23\n0x4b3d32"]
    BB43["Block 43\n0x4b3d73\n0x4b3d7a"]
    BB44["Block 44\n0x4b3d7f\n0x4b3d87"]
    BB45["Block 45\n0x4b3d97\n0x4b3d9e"]
    BB46["Block 46\n0x4b3d67\n0x4b3d6e"]
    BB47["Block 47\n0x4b3d8e\n0x4b3d95"]
    BB48["Block 48\n0x4b3d5b\n0x4b3d62"]
    BB49["Block 49\n0x4b3c57\n0x4b3c57"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB26 -->|"switch case"| BB49
    BB26 -->|"switch case"| BB44
    BB26 -->|"switch case"| BB43
    BB26 -->|"switch case"| BB39
    BB26 -->|"switch case"| BB38
    BB26 -->|"switch case"| BB37
    BB26 -->|"switch case"| BB36
    BB26 -->|"switch case"| BB29
    BB26 -->|"switch case"| BB28
    BB26 -->|"switch case"| BB27
    BB29 -->|"switch case"| BB33
    BB29 -->|"switch case"| BB47
    BB29 -->|"switch case"| BB30
    BB29 -->|"switch case"| BB45
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"switch case"| BB48
    BB41 -->|"switch case"| BB47
    BB41 -->|"switch case"| BB46
    BB41 -->|"switch case"| BB45
    BB44 -->|"switch case"| BB48
    BB44 -->|"switch case"| BB47
    BB44 -->|"switch case"| BB46
    BB44 -->|"switch case"| BB45
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3a60 | 0x4b3a9e | 0 | 2 |
| 1 | 0x4b3aa0 | 0x4b3aa6 | 1 | 2 |
| 2 | 0x4b3aa8 | 0x4b3ab8 | 1 | 2 |
| 3 | 0x4b3aba | 0x4b3ad5 | 1 | 2 |
| 4 | 0x4b3ad7 | 0x4b3ae5 | 2 | 0 |
| 5 | 0x4b3ae8 | 0x4b3aec | 3 | 2 |
| 6 | 0x4b3af2 | 0x4b3af5 | 1 | 2 |
| 7 | 0x4b3af7 | 0x4b3afe | 1 | 2 |
| 8 | 0x4b3ef6 | 0x4b3f04 | 2 | 0 |
| 9 | 0x4b3b04 | 0x4b3b0b | 2 | 2 |
| 10 | 0x4b3b0d | 0x4b3b16 | 1 | 2 |
| 11 | 0x4b3b18 | 0x4b3b23 | 1 | 1 |
| 12 | 0x4b3b25 | 0x4b3b52 | 3 | 2 |
| 13 | 0x4b3b59 | 0x4b3b59 | 1 | 1 |
| 14 | 0x4b3b54 | 0x4b3b57 | 1 | 1 |
| 15 | 0x4b3b5c | 0x4b3b6e | 2 | 2 |
| 16 | 0x4b3b70 | 0x4b3b80 | 1 | 2 |
| 17 | 0x4b3b82 | 0x4b3b9c | 1 | 2 |
| 18 | 0x4b3b9e | 0x4b3bb8 | 1 | 2 |
| 19 | 0x4b3bba | 0x4b3be3 | 2 | 0 |
| 20 | 0x4b3be6 | 0x4b3beb | 3 | 2 |
| 21 | 0x4b3bed | 0x4b3bef | 1 | 2 |
| 22 | 0x4b3bf1 | 0x4b3bfa | 1 | 2 |
| 23 | 0x4b3bfc | 0x4b3c00 | 1 | 2 |
| 24 | 0x4b3c02 | 0x4b3c06 | 1 | 2 |
| 25 | 0x4b3c08 | 0x4b3c2e | 1 | 1 |
| 26 | 0x4b3c33 | 0x4b3c46 | 5 | 13 |
| 27 | 0x4b3da0 | 0x4b3da7 | 1 | 1 |
| 28 | 0x4b3dfe | 0x4b3dfe | 1 | 1 |
| 29 | 0x4b3da9 | 0x4b3db1 | 1 | 5 |
| 30 | 0x4b3db8 | 0x4b3dbe | 1 | 2 |
| 31 | 0x4b3dc9 | 0x4b3dd7 | 1 | 1 |
| 32 | 0x4b3dc0 | 0x4b3dc7 | 1 | 1 |
| 33 | 0x4b3dd9 | 0x4b3ddf | 1 | 2 |
| 34 | 0x4b3dea | 0x4b3dfc | 1 | 1 |
| 35 | 0x4b3de1 | 0x4b3de8 | 1 | 1 |
| 36 | 0x4b3d14 | 0x4b3d14 | 1 | 1 |
| 37 | 0x4b3d0a | 0x4b3d12 | 1 | 1 |
| 38 | 0x4b3d00 | 0x4b3d08 | 1 | 1 |
| 39 | 0x4b3d1c | 0x4b3d21 | 4 | 2 |
| 40 | 0x4b3d37 | 0x4b3d46 | 1 | 2 |
| 41 | 0x4b3d48 | 0x4b3d54 | 1 | 5 |
| 42 | 0x4b3d23 | 0x4b3d32 | 1 | 1 |
| 43 | 0x4b3d73 | 0x4b3d7a | 2 | 1 |
| 44 | 0x4b3d7f | 0x4b3d87 | 1 | 5 |
| 45 | 0x4b3d97 | 0x4b3d9e | 3 | 1 |
| 46 | 0x4b3d67 | 0x4b3d6e | 2 | 1 |
| 47 | 0x4b3d8e | 0x4b3d95 | 3 | 1 |
| 48 | 0x4b3d5b | 0x4b3d62 | 2 | 1 |
| 49 | 0x4b3c57 | 0x4b3c57 | 1 | 1 |
| 50 | 0x4b3c4d | 0x4b3c55 | 1 | 1 |
| 51 | 0x4b3c5f | 0x4b3c64 | 3 | 2 |
| 52 | 0x4b3c77 | 0x4b3c7f | 1 | 5 |
| 53 | 0x4b3ca1 | 0x4b3ca1 | 1 | 1 |
| 54 | 0x4b3c98 | 0x4b3c9f | 1 | 1 |
| 55 | 0x4b3c8f | 0x4b3c96 | 1 | 1 |
| 56 | 0x4b3c86 | 0x4b3c8d | 1 | 1 |
| 57 | 0x4b3c66 | 0x4b3c75 | 1 | 1 |
| 58 | 0x4b3ca8 | 0x4b3cad | 6 | 2 |
| 59 | 0x4b3cb3 | 0x4b3cbc | 1 | 2 |
| 60 | 0x4b3cc2 | 0x4b3cca | 1 | 2 |
| 61 | 0x4b3cd0 | 0x4b3cd4 | 1 | 2 |
| 62 | 0x4b3ce9 | 0x4b3cfb | 1 | 1 |
| 63 | 0x4b3e05 | 0x4b3e05 | 22 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `cVar2` | local | 1 |
| `fStack_24` | local | 5 |
| `fStack_4` | local | 16 |
| `iVar3` | local | 6 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar4` | local | 3 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 16 |
| `uVar6` | local | 1 |
| `unaff_EBP` | local | 19 |
| `unaff_ESI` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x600f30, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4abdc0, 8) |
| call_arg | callee: (ram, 0x4abda0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3a60["FUN_004b3a60"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004b3a60
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004b3a60
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b3a60 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b3a60 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b3a60 --->|"indirect"| None_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_004b3a60 -->|"call"| FUN_00600f30_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_004b3a60 -->|"call"| FUN_005e4280_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004b3a60 -->|"call"| FUN_006819d0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004b3a60 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_004b3a60 --->|"indirect"| None_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004b3a60 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_004b3a60 --->|"indirect"| None_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_004b3a60 -->|"call"| FUN_004d6a70_callee
    FUN_004abdc0_callee["FUN_004abdc0"]
    FUN_004b3a60 -->|"call"| FUN_004abdc0_callee
    FUN_004abda0_callee["FUN_004abda0"]
    FUN_004b3a60 -->|"call"| FUN_004abda0_callee
    FUN_00559af0_callee["FUN_00559af0"]
    FUN_004b3a60 -->|"call"| FUN_00559af0_callee
    thunk_FUN_004b3e0a_callee["thunk_FUN_004b3e0a"]
    FUN_004b3a60 -->|"call"| thunk_FUN_004b3e0a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0073a530` | `—` | `0x73a530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4b3ab1` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b3ac3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b3ad0` | Yes | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x4b3b1e` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x4b3b48` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4b3b79` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4b3b8b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b3b94` | Yes | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4b3ba7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b3bb0` | Yes | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x4b3bc7` | No | No |  |
| `FUN_004abdc0` | `—` | `0x4abdc0` | `0x4b3bf3` | No | No |  |
| `FUN_004abda0` | `—` | `0x4abda0` | `0x4b3c0a` | No | No |  |
| `FUN_00559af0` | `—` | `0x559af0` | `0x4b3ceb` | No | No |  |
| `thunk_FUN_004b3e0a` | `—` | `0x406365` | `0x4b3e05` | No | Yes | FUN_004b3e0a |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0a34` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a74a` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
