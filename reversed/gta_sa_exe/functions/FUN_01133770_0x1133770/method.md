# Function: `FUN_01133770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1133770` |
| **Signature** | `undefined FUN_01133770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x1133770\n0x113380f"]
    BB1["Block 1\n0x113382a\n0x113382d"]
    BB2["Block 2\n0x1133811\n0x1133828"]
    BB3["Block 3\n0x1133832\n0x1133839"]
    BB4["Block 4\n0x1133844\n0x1133848"]
    BB5["Block 5\n0x113384e\n0x113387c"]
    BB6["Block 6\n0x11338a4\n0x11338ce"]
    BB7["Block 7\n0x113387e\n0x11338a2"]
    BB8["Block 8\n0x113383b\n0x11338ef"]
    BB9["Block 9\n0x11338f4\n0x1133950"]
    BB10["Block 10\n0x1133952\n0x1133962"]
    BB11["Block 11\n0x1133965\n0x1133976"]
    BB12["Block 12\n0x1133981\n0x1133990"]
    BB13["Block 13\n0x1133d63\n0x1133d67"]
    BB14["Block 14\n0x1133996\n0x11339a0"]
    BB15["Block 15\n0x11339b1\n0x11339b8"]
    BB16["Block 16\n0x11339be\n0x11339c9"]
    BB17["Block 17\n0x11339cb\n0x11339cf"]
    BB18["Block 18\n0x11339d0\n0x11339e1"]
    BB19["Block 19\n0x11339e3\n0x11339e7"]
    BB20["Block 20\n0x11339e8\n0x1133a0f"]
    BB21["Block 21\n0x1133a11\n0x1133a15"]
    BB22["Block 22\n0x1133a16\n0x1133a4c"]
    BB23["Block 23\n0x1133a4e\n0x1133a7c"]
    BB24["Block 24\n0x1133a7f\n0x1133a92"]
    BB25["Block 25\n0x1133a94\n0x1133a98"]
    BB26["Block 26\n0x1133a99\n0x1133aac"]
    BB27["Block 27\n0x1133aae\n0x1133ab2"]
    BB28["Block 28\n0x1133ab3\n0x1133aee"]
    BB29["Block 29\n0x1133af0\n0x1133af4"]
    BB30["Block 30\n0x1133af5\n0x1133b4a"]
    BB31["Block 31\n0x1133b4c\n0x1133b7a"]
    BB32["Block 32\n0x1133b80\n0x1133c4a"]
    BB33["Block 33\n0x1133c50\n0x1133c9a"]
    BB34["Block 34\n0x1133ca1\n0x1133caf"]
    BB35["Block 35\n0x1133cbc\n0x1133cc2"]
    BB36["Block 36\n0x1133cb1\n0x1133cba"]
    BB37["Block 37\n0x1133cc8\n0x1133cdf"]
    BB38["Block 38\n0x1133cec\n0x1133cef"]
    BB39["Block 39\n0x1133ce1\n0x1133cea"]
    BB40["Block 40\n0x1133cf5\n0x1133d56"]
    BB41["Block 41\n0x11339a2\n0x11339ab"]
    BB42["Block 42\n0x1133978\n0x1133d5e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB42
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB41
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB41
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB15
    BB42 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1133770 | 0x113380f | 0 | 2 |
| 1 | 0x113382a | 0x113382d | 1 | 1 |
| 2 | 0x1133811 | 0x1133828 | 1 | 1 |
| 3 | 0x1133832 | 0x1133839 | 2 | 1 |
| 4 | 0x1133844 | 0x1133848 | 2 | 2 |
| 5 | 0x113384e | 0x113387c | 1 | 2 |
| 6 | 0x11338a4 | 0x11338ce | 1 | 1 |
| 7 | 0x113387e | 0x11338a2 | 1 | 1 |
| 8 | 0x113383b | 0x11338ef | 2 | 1 |
| 9 | 0x11338f4 | 0x1133950 | 1 | 2 |
| 10 | 0x1133952 | 0x1133962 | 1 | 1 |
| 11 | 0x1133965 | 0x1133976 | 2 | 1 |
| 12 | 0x1133981 | 0x1133990 | 2 | 2 |
| 13 | 0x1133d63 | 0x1133d67 | 1 | 0 |
| 14 | 0x1133996 | 0x11339a0 | 1 | 1 |
| 15 | 0x11339b1 | 0x11339b8 | 2 | 2 |
| 16 | 0x11339be | 0x11339c9 | 1 | 2 |
| 17 | 0x11339cb | 0x11339cf | 1 | 1 |
| 18 | 0x11339d0 | 0x11339e1 | 2 | 2 |
| 19 | 0x11339e3 | 0x11339e7 | 1 | 1 |
| 20 | 0x11339e8 | 0x1133a0f | 2 | 2 |
| 21 | 0x1133a11 | 0x1133a15 | 1 | 1 |
| 22 | 0x1133a16 | 0x1133a4c | 2 | 2 |
| 23 | 0x1133a4e | 0x1133a7c | 1 | 1 |
| 24 | 0x1133a7f | 0x1133a92 | 2 | 2 |
| 25 | 0x1133a94 | 0x1133a98 | 1 | 1 |
| 26 | 0x1133a99 | 0x1133aac | 2 | 2 |
| 27 | 0x1133aae | 0x1133ab2 | 1 | 1 |
| 28 | 0x1133ab3 | 0x1133aee | 2 | 2 |
| 29 | 0x1133af0 | 0x1133af4 | 1 | 1 |
| 30 | 0x1133af5 | 0x1133b4a | 2 | 2 |
| 31 | 0x1133b4c | 0x1133b7a | 1 | 1 |
| 32 | 0x1133b80 | 0x1133c4a | 2 | 2 |
| 33 | 0x1133c50 | 0x1133c9a | 1 | 2 |
| 34 | 0x1133ca1 | 0x1133caf | 1 | 2 |
| 35 | 0x1133cbc | 0x1133cc2 | 1 | 1 |
| 36 | 0x1133cb1 | 0x1133cba | 1 | 1 |
| 37 | 0x1133cc8 | 0x1133cdf | 2 | 2 |
| 38 | 0x1133cec | 0x1133cef | 1 | 1 |
| 39 | 0x1133ce1 | 0x1133cea | 1 | 1 |
| 40 | 0x1133cf5 | 0x1133d56 | 2 | 1 |
| 41 | 0x11339a2 | 0x11339ab | 3 | 1 |
| 42 | 0x1133978 | 0x1133d5e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_205d` | local | 20 |
| `bStack_2d` | local | 12 |
| `dStack_14` | local | 19 |
| `dStack_205c` | local | 20 |
| `dStack_24` | local | 19 |
| `dStack_2c` | local | 20 |
| `dStack_3c` | local | 17 |
| `dStack_4084` | local | 20 |
| `dStack_408c` | local | 20 |
| `dStack_4100` | local | 3 |
| `dStack_4108` | local | 3 |
| `dStack_44` | local | 20 |
| `dStack_54` | local | 20 |
| `dVar7` | local | 1 |
| `fVar6` | local | 2 |
| `iStack_18` | local | 21 |
| `iStack_8` | local | 19 |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_11` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uStack_34` | local | 20 |
| `uStack_4078` | local | 20 |
| `uStack_40c8` | local | 3 |
| `uStack_4c` | local | 17 |
| `uVar1` | local | 6 |
| `uVar3` | local | 6 |
| `uVar4` | local | 1 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_5 | short * |
| parameter | param_6 | undefined2 * |
| parameter | param_7 | ushort * |
| parameter | param_1 | int |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_8 | int |
| parameter | param_9 | int |
| parameter | param_11 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x115d0de, 8) |
| call_arg | callee: (ram, 0x115d182, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| call_arg | callee: (ram, 0x115d5b8, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x115d18c, 8) |
| call_arg | callee: (ram, 0x115d5b8, 8) |
| call_arg | callee: (ram, 0x115d9f0, 8) |
| call_arg | callee: (ram, 0x115d944, 8) |
| call_arg | callee: (ram, 0x115d504, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x115d5b8, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01133770["FUN_01133770"]
    _memset_callee["_memset"]
    FUN_01133770 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01133770 -->|"call"| _memset_callee
    FID_conflict___time32_callee["FID_conflict:__time32"]
    FUN_01133770 -->|"call"| FID_conflict___time32_callee
    FUN_0115d182_callee["FUN_0115d182"]
    FUN_01133770 -->|"call"| FUN_0115d182_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_01133770 -->|"call"| FUN_0115d18c_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133770 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d18c_callee["FUN_0115d18c"]
    FUN_01133770 -->|"call"| FUN_0115d18c_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133770 -->|"call"| FUN_0115d5b8_callee
    FUN_0115d9f0_callee["FUN_0115d9f0"]
    FUN_01133770 -->|"call"| FUN_0115d9f0_callee
    FUN_0115d944_callee["FUN_0115d944"]
    FUN_01133770 -->|"call"| FUN_0115d944_callee
    _fabs_callee["_fabs"]
    FUN_01133770 -->|"call"| _fabs_callee
    FUN_0115d5b8_callee["FUN_0115d5b8"]
    FUN_01133770 -->|"call"| FUN_0115d5b8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11337d5` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11337eb` | No | No |  |
| `FID_conflict:__time32` | `—` | `0x115d0de` | `0x1133954` | No | No |  |
| `FUN_0115d182` | `—` | `0x115d182` | `0x113395d` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x1133a4e` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1133a77` | No | No |  |
| `FUN_0115d18c` | `—` | `0x115d18c` | `0x1133b4c` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1133b75` | No | No |  |
| `FUN_0115d9f0` | `—` | `0x115d9f0` | `0x1133c59` | No | No |  |
| `FUN_0115d944` | `—` | `0x115d944` | `0x1133c70` | No | No |  |
| `_fabs` | `—` | `0x115d504` | `0x1133c8a` | No | No |  |
| `FUN_0115d5b8` | `—` | `0x115d5b8` | `0x1133d32` | No | No |  |
