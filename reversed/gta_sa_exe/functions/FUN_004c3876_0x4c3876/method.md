# Function: `FUN_004c3876`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3876` |
| **Signature** | `undefined FUN_004c3876(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3876\n0x4c38b0"]
    BB1["Block 1\n0x4c38b2\n0x4c38c2"]
    BB2["Block 2\n0x4c38c4\n0x4c38e7"]
    BB3["Block 3\n0x4c3caa\n0x4c3caf"]
    BB4["Block 4\n0x4c3ab5\n0x4c3acd"]
    BB5["Block 5\n0x4c3acf\n0x4c3cc6"]
    BB6["Block 6\n0x4c3bc9\n0x4c3bd3"]
    BB7["Block 7\n0x4c3bba\n0x4c3bc4"]
    BB8["Block 8\n0x4c3bab\n0x4c3bb5"]
    BB9["Block 9\n0x4c3bf6\n0x4c3c00"]
    BB10["Block 10\n0x4c3c9e\n0x4c3ca8"]
    BB11["Block 11\n0x4c3c92\n0x4c3c9c"]
    BB12["Block 12\n0x4c3b15\n0x4c3b1f"]
    BB13["Block 13\n0x4c3bd8\n0x4c3be2"]
    BB14["Block 14\n0x4c3be7\n0x4c3bf1"]
    BB15["Block 15\n0x4c3c86\n0x4c3c90"]
    BB16["Block 16\n0x4c3b9c\n0x4c3ba6"]
    BB17["Block 17\n0x4c3c7a\n0x4c3c84"]
    BB18["Block 18\n0x4c3b8d\n0x4c3b97"]
    BB19["Block 19\n0x4c3b24\n0x4c3b2e"]
    BB20["Block 20\n0x4c3b33\n0x4c3b3d"]
    BB21["Block 21\n0x4c3c6e\n0x4c3c78"]
    BB22["Block 22\n0x4c3b7e\n0x4c3b88"]
    BB23["Block 23\n0x4c3998\n0x4c39a2"]
    BB24["Block 24\n0x4c3b42\n0x4c3b4c"]
    BB25["Block 25\n0x4c3b51\n0x4c3b5b"]
    BB26["Block 26\n0x4c3b6f\n0x4c3b79"]
    BB27["Block 27\n0x4c3b60\n0x4c3b6a"]
    BB28["Block 28\n0x4c3c62\n0x4c3c6c"]
    BB29["Block 29\n0x4c3c56\n0x4c3c60"]
    BB30["Block 30\n0x4c3c4a\n0x4c3c54"]
    BB31["Block 31\n0x4c3c3e\n0x4c3c48"]
    BB32["Block 32\n0x4c3c32\n0x4c3c3c"]
    BB33["Block 33\n0x4c3c23\n0x4c3c2d"]
    BB34["Block 34\n0x4c3c14\n0x4c3c1e"]
    BB35["Block 35\n0x4c3af7\n0x4c3b01"]
    BB36["Block 36\n0x4c3b06\n0x4c3b10"]
    BB37["Block 37\n0x4c3ae8\n0x4c3af2"]
    BB38["Block 38\n0x4c3a79\n0x4c3a82"]
    BB39["Block 39\n0x4c3cb4\n0x4c3cc6"]
    BB40["Block 40\n0x4c3a88\n0x4c3aa0"]
    BB41["Block 41\n0x4c3aa2\n0x4c3cc6"]
    BB42["Block 42\n0x4c3ade\n0x4c3ae3"]
    BB43["Block 43\n0x4c3a6a\n0x4c3a74"]
    BB44["Block 44\n0x4c3a5b\n0x4c3a65"]
    BB45["Block 45\n0x4c3a3d\n0x4c3a47"]
    BB46["Block 46\n0x4c3a10\n0x4c3a1a"]
    BB47["Block 47\n0x4c3a01\n0x4c3a0b"]
    BB48["Block 48\n0x4c39f2\n0x4c39fc"]
    BB49["Block 49\n0x4c39e3\n0x4c39ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB49
    BB2 -->|"switch case"| BB48
    BB2 -->|"switch case"| BB47
    BB2 -->|"switch case"| BB46
    BB2 -->|"switch case"| BB45
    BB2 -->|"switch case"| BB44
    BB2 -->|"switch case"| BB43
    BB2 -->|"switch case"| BB38
    BB2 -->|"switch case"| BB37
    BB2 -->|"switch case"| BB36
    BB2 -->|"switch case"| BB35
    BB2 -->|"switch case"| BB34
    BB2 -->|"switch case"| BB33
    BB2 -->|"switch case"| BB32
    BB2 -->|"switch case"| BB31
    BB2 -->|"switch case"| BB30
    BB2 -->|"switch case"| BB29
    BB2 -->|"switch case"| BB28
    BB2 -->|"switch case"| BB27
    BB2 -->|"switch case"| BB26
    BB2 -->|"switch case"| BB25
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB23
    BB2 -->|"switch case"| BB22
    BB2 -->|"switch case"| BB21
    BB2 -->|"switch case"| BB20
    BB2 -->|"switch case"| BB19
    BB2 -->|"switch case"| BB18
    BB2 -->|"switch case"| BB17
    BB2 -->|"switch case"| BB16
    BB2 -->|"switch case"| BB15
    BB2 -->|"switch case"| BB14
    BB2 -->|"switch case"| BB13
    BB2 -->|"switch case"| BB12
    BB2 -->|"switch case"| BB11
    BB2 -->|"switch case"| BB10
    BB2 -->|"switch case"| BB9
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB38 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3876 | 0x4c38b0 | 0 | 2 |
| 1 | 0x4c38b2 | 0x4c38c2 | 1 | 1 |
| 2 | 0x4c38c4 | 0x4c38e7 | 2 | 62 |
| 3 | 0x4c3caa | 0x4c3caf | 1 | 1 |
| 4 | 0x4c3ab5 | 0x4c3acd | 1 | 2 |
| 5 | 0x4c3acf | 0x4c3cc6 | 1 | 0 |
| 6 | 0x4c3bc9 | 0x4c3bd3 | 1 | 1 |
| 7 | 0x4c3bba | 0x4c3bc4 | 1 | 1 |
| 8 | 0x4c3bab | 0x4c3bb5 | 1 | 1 |
| 9 | 0x4c3bf6 | 0x4c3c00 | 1 | 1 |
| 10 | 0x4c3c9e | 0x4c3ca8 | 1 | 1 |
| 11 | 0x4c3c92 | 0x4c3c9c | 1 | 1 |
| 12 | 0x4c3b15 | 0x4c3b1f | 1 | 1 |
| 13 | 0x4c3bd8 | 0x4c3be2 | 1 | 1 |
| 14 | 0x4c3be7 | 0x4c3bf1 | 1 | 1 |
| 15 | 0x4c3c86 | 0x4c3c90 | 1 | 1 |
| 16 | 0x4c3b9c | 0x4c3ba6 | 1 | 1 |
| 17 | 0x4c3c7a | 0x4c3c84 | 1 | 1 |
| 18 | 0x4c3b8d | 0x4c3b97 | 1 | 1 |
| 19 | 0x4c3b24 | 0x4c3b2e | 1 | 1 |
| 20 | 0x4c3b33 | 0x4c3b3d | 1 | 1 |
| 21 | 0x4c3c6e | 0x4c3c78 | 1 | 1 |
| 22 | 0x4c3b7e | 0x4c3b88 | 1 | 1 |
| 23 | 0x4c3998 | 0x4c39a2 | 1 | 1 |
| 24 | 0x4c3b42 | 0x4c3b4c | 1 | 1 |
| 25 | 0x4c3b51 | 0x4c3b5b | 1 | 1 |
| 26 | 0x4c3b6f | 0x4c3b79 | 1 | 1 |
| 27 | 0x4c3b60 | 0x4c3b6a | 1 | 1 |
| 28 | 0x4c3c62 | 0x4c3c6c | 1 | 1 |
| 29 | 0x4c3c56 | 0x4c3c60 | 1 | 1 |
| 30 | 0x4c3c4a | 0x4c3c54 | 1 | 1 |
| 31 | 0x4c3c3e | 0x4c3c48 | 1 | 1 |
| 32 | 0x4c3c32 | 0x4c3c3c | 1 | 1 |
| 33 | 0x4c3c23 | 0x4c3c2d | 1 | 1 |
| 34 | 0x4c3c14 | 0x4c3c1e | 1 | 1 |
| 35 | 0x4c3af7 | 0x4c3b01 | 1 | 1 |
| 36 | 0x4c3b06 | 0x4c3b10 | 1 | 1 |
| 37 | 0x4c3ae8 | 0x4c3af2 | 1 | 1 |
| 38 | 0x4c3a79 | 0x4c3a82 | 1 | 2 |
| 39 | 0x4c3cb4 | 0x4c3cc6 | 1 | 0 |
| 40 | 0x4c3a88 | 0x4c3aa0 | 1 | 2 |
| 41 | 0x4c3aa2 | 0x4c3cc6 | 1 | 0 |
| 42 | 0x4c3ade | 0x4c3ae3 | 2 | 1 |
| 43 | 0x4c3a6a | 0x4c3a74 | 1 | 1 |
| 44 | 0x4c3a5b | 0x4c3a65 | 1 | 1 |
| 45 | 0x4c3a3d | 0x4c3a47 | 1 | 1 |
| 46 | 0x4c3a10 | 0x4c3a1a | 1 | 1 |
| 47 | 0x4c3a01 | 0x4c3a0b | 1 | 1 |
| 48 | 0x4c39f2 | 0x4c39fc | 1 | 1 |
| 49 | 0x4c39e3 | 0x4c39ed | 1 | 1 |
| 50 | 0x4c39d4 | 0x4c39de | 1 | 1 |
| 51 | 0x4c39c5 | 0x4c39cf | 1 | 1 |
| 52 | 0x4c39b6 | 0x4c39c0 | 1 | 1 |
| 53 | 0x4c3a2e | 0x4c3a38 | 1 | 1 |
| 54 | 0x4c3c05 | 0x4c3c0f | 1 | 1 |
| 55 | 0x4c39a7 | 0x4c39b1 | 1 | 1 |
| 56 | 0x4c3a1f | 0x4c3a29 | 1 | 1 |
| 57 | 0x4c3989 | 0x4c3993 | 1 | 1 |
| 58 | 0x4c397a | 0x4c3984 | 1 | 1 |
| 59 | 0x4c396b | 0x4c3975 | 1 | 1 |
| 60 | 0x4c3957 | 0x4c3966 | 1 | 1 |
| 61 | 0x4c3a4c | 0x4c3a56 | 1 | 1 |
| 62 | 0x4c3948 | 0x4c3952 | 1 | 1 |
| 63 | 0x4c3939 | 0x4c3943 | 1 | 1 |
| 64 | 0x4c392a | 0x4c3934 | 1 | 1 |
| 65 | 0x4c391b | 0x4c3925 | 1 | 1 |
| 66 | 0x4c390c | 0x4c3916 | 1 | 1 |
| 67 | 0x4c38fd | 0x4c3907 | 1 | 1 |
| 68 | 0x4c38ee | 0x4c38f8 | 1 | 1 |
| 69 | 0x4c3cb4 | 0x4c3cc6 | 61 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 69 |
| `pvStack_c` | local | 71 |
| `uStack_4` | local | 71 |
| `uVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4bd6a0, 8) |
| call_arg | callee: (ram, 0x4bdb80, 8) |
| call_arg | callee: (ram, 0x4be7d0, 8) |
| call_arg | callee: (ram, 0x4b8ce0, 8) |
| call_arg | callee: (ram, 0x4b92b0, 8) |
| call_arg | callee: (ram, 0x4bf2b0, 8) |
| call_arg | callee: (ram, 0x4bcc30, 8) |
| call_arg | callee: (ram, 0x4c0170, 8) |
| call_arg | callee: (ram, 0x4b9400, 8) |
| call_arg | callee: (ram, 0x4b9470, 8) |
| call_arg | callee: (ram, 0x4c0bd0, 8) |
| call_arg | callee: (ram, 0x4b96d0, 8) |
| call_arg | callee: (ram, 0x4bc710, 8) |
| call_arg | callee: (ram, 0x4b97b0, 8) |
| call_arg | callee: (ram, 0x4b98e0, 8) |
| call_arg | callee: (ram, 0x4b99f0, 8) |
| call_arg | callee: (ram, 0x4b9aa0, 8) |
| call_arg | callee: (ram, 0x4c1910, 8) |
| call_arg | callee: (ram, 0x4b9b50, 8) |
| call_arg | callee: (ram, 0x4b9be0, 8) |
| call_arg | callee: (ram, 0x4c2610, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004c3876["FUN_004c3876"]
    FUN_00401976_caller["FUN_00401976"]
    FUN_00401976_caller --> FUN_004c3876
    FUN_00681720_callee["FUN_00681720"]
    FUN_004c3876 -->|"call"| FUN_00681720_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_004c3876 -->|"call"| FUN_006819d0_callee
    None_callee[""]
    FUN_004c3876 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c3876 --->|"indirect"| None_callee
    FUN_004bd6a0_callee["FUN_004bd6a0"]
    FUN_004c3876 -->|"call"| FUN_004bd6a0_callee
    FUN_004bdb80_callee["FUN_004bdb80"]
    FUN_004c3876 -->|"call"| FUN_004bdb80_callee
    FUN_004be7d0_callee["FUN_004be7d0"]
    FUN_004c3876 -->|"call"| FUN_004be7d0_callee
    FUN_004b8ce0_callee["FUN_004b8ce0"]
    FUN_004c3876 -->|"call"| FUN_004b8ce0_callee
    FUN_004b92b0_callee["FUN_004b92b0"]
    FUN_004c3876 -->|"call"| FUN_004b92b0_callee
    FUN_004bf2b0_callee["FUN_004bf2b0"]
    FUN_004c3876 -->|"call"| FUN_004bf2b0_callee
    FUN_004bcc30_callee["FUN_004bcc30"]
    FUN_004c3876 -->|"call"| FUN_004bcc30_callee
    FUN_004c0170_callee["FUN_004c0170"]
    FUN_004c3876 -->|"call"| FUN_004c0170_callee
    FUN_004b9400_callee["FUN_004b9400"]
    FUN_004c3876 -->|"call"| FUN_004b9400_callee
    FUN_004b9470_callee["FUN_004b9470"]
    FUN_004c3876 -->|"call"| FUN_004b9470_callee
    FUN_004c0bd0_callee["FUN_004c0bd0"]
    FUN_004c3876 -->|"call"| FUN_004c0bd0_callee
    FUN_004b96d0_callee["FUN_004b96d0"]
    FUN_004c3876 -->|"call"| FUN_004b96d0_callee
    FUN_004bc710_callee["FUN_004bc710"]
    FUN_004c3876 -->|"call"| FUN_004bc710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401976` | `—` | `0x401976` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x4c38a7` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x4c38bd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c38cc` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c38d3` | Yes | No |  |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` | `0x4c38f3` | No | No |  |
| `FUN_004bdb80` | `—` | `0x4bdb80` | `0x4c3902` | No | No |  |
| `FUN_004be7d0` | `—` | `0x4be7d0` | `0x4c3911` | No | No |  |
| `FUN_004b8ce0` | `—` | `0x4b8ce0` | `0x4c3920` | No | No |  |
| `FUN_004b92b0` | `—` | `0x4b92b0` | `0x4c392f` | No | No |  |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` | `0x4c393e` | No | No |  |
| `FUN_004bcc30` | `—` | `0x4bcc30` | `0x4c394d` | No | No |  |
| `FUN_004c0170` | `—` | `0x4c0170` | `0x4c3961` | No | No |  |
| `FUN_004b9400` | `—` | `0x4b9400` | `0x4c3970` | No | No |  |
| `FUN_004b9470` | `—` | `0x4b9470` | `0x4c397f` | No | No |  |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` | `0x4c398e` | No | No |  |
| `FUN_004b96d0` | `—` | `0x4b96d0` | `0x4c399d` | No | No |  |
| `FUN_004bc710` | `—` | `0x4bc710` | `0x4c39ac` | No | No |  |
| `FUN_004b97b0` | `—` | `0x4b97b0` | `0x4c39bb` | No | No |  |
| `FUN_004b98e0` | `—` | `0x4b98e0` | `0x4c39ca` | No | No |  |
| `FUN_004b99f0` | `—` | `0x4b99f0` | `0x4c39d9` | No | No |  |
| `FUN_004b9aa0` | `—` | `0x4b9aa0` | `0x4c39e8` | No | No |  |
| `FUN_004c1910` | `—` | `0x4c1910` | `0x4c39f7` | No | No |  |
| `FUN_004b9b50` | `—` | `0x4b9b50` | `0x4c3a06` | No | No |  |
| `FUN_004b9be0` | `—` | `0x4b9be0` | `0x4c3a15` | No | No |  |
| `FUN_004c2610` | `—` | `0x4c2610` | `0x4c3a24` | No | No |  |
| `FUN_004c1590` | `—` | `0x4c1590` | `0x4c3a33` | No | No |  |
| `FUN_004b9f80` | `—` | `0x4b9f80` | `0x4c3a42` | No | No |  |
| `FUN_004b9ff0` | `—` | `0x4b9ff0` | `0x4c3a51` | No | No |  |
| `FUN_004c2840` | `—` | `0x4c2840` | `0x4c3a60` | No | No |  |
| `FUN_004ba7c0` | `—` | `0x4ba7c0` | `0x4c3a6f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3a8a` | No | No |  |
| `FUN_00678c80` | `—` | `0x678c80` | `0x4c3aa8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3ab7` | No | No |  |
| `FUN_0067ba40` | `—` | `0x67ba40` | `0x4c3ad1` | No | No |  |
| `FUN_004ba8b0` | `—` | `0x4ba8b0` | `0x4c3aed` | No | No |  |
| `FUN_004b9dd0` | `—` | `0x4b9dd0` | `0x4c3afc` | No | No |  |
| `FUN_004c19a0` | `—` | `0x4c19a0` | `0x4c3b0b` | No | No |  |
| `FUN_004bc050` | `—` | `0x4bc050` | `0x4c3b1a` | No | No |  |
| `FUN_004b9c90` | `—` | `0x4b9c90` | `0x4c3b29` | No | No |  |
| `FUN_004b9d40` | `—` | `0x4b9d40` | `0x4c3b38` | No | No |  |
| `FUN_004ba990` | `—` | `0x4ba990` | `0x4c3b47` | No | No |  |
| `FUN_004baa30` | `—` | `0x4baa30` | `0x4c3b56` | No | No |  |
| `FUN_004baad0` | `—` | `0x4baad0` | `0x4c3b65` | No | No |  |
| `FUN_004bac10` | `—` | `0x4bac10` | `0x4c3b74` | No | No |  |
| `FUN_004bad50` | `—` | `0x4bad50` | `0x4c3b83` | No | No |  |
| `FUN_004bae30` | `—` | `0x4bae30` | `0x4c3b92` | No | No |  |
| `FUN_004baf80` | `—` | `0x4baf80` | `0x4c3ba1` | No | No |  |
| `FUN_004bafe0` | `—` | `0x4bafe0` | `0x4c3bb0` | No | No |  |
| `FUN_004bb050` | `—` | `0x4bb050` | `0x4c3bbf` | No | No |  |
| `FUN_004bb0c0` | `—` | `0x4bb0c0` | `0x4c3bce` | No | No |  |
| `FUN_004bb130` | `—` | `0x4bb130` | `0x4c3bdd` | No | No |  |
| `FUN_004bb280` | `—` | `0x4bb280` | `0x4c3bec` | No | No |  |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` | `0x4c3bfb` | No | No |  |
| `FUN_004bb740` | `—` | `0x4bb740` | `0x4c3c0a` | No | No |  |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` | `0x4c3c19` | No | No |  |
| `FUN_004bb800` | `—` | `0x4bb800` | `0x4c3c28` | No | No |  |
| `FUN_004c3430` | `—` | `0x4c3430` | `0x4c3c37` | No | No |  |
| `FUN_004bbb90` | `—` | `0x4bbb90` | `0x4c3c43` | No | No |  |
| `FUN_004bbc30` | `—` | `0x4bbc30` | `0x4c3c4f` | No | No |  |
| `FUN_004bbcd0` | `—` | `0x4bbcd0` | `0x4c3c5b` | No | No |  |
| `FUN_004bbe30` | `—` | `0x4bbe30` | `0x4c3c67` | No | No |  |
| `FUN_004bbfb0` | `—` | `0x4bbfb0` | `0x4c3c73` | No | No |  |
| `FUN_004c35f0` | `—` | `0x4c35f0` | `0x4c3c7f` | No | No |  |
| `FUN_004bbf50` | `—` | `0x4bbf50` | `0x4c3c8b` | No | No |  |
| `FUN_004bc150` | `—` | `0x4bc150` | `0x4c3c97` | No | No |  |
| `FUN_004bc230` | `—` | `0x4bc230` | `0x4c3ca3` | No | No |  |
| `FUN_004bc1d0` | `—` | `0x4bc1d0` | `0x4c3caf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40197c` | FUN_00401976 | — | UNCONDITIONAL_CALL | Yes | Yes |
