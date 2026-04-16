# Function: `FUN_007e3cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e3cf0` |
| **Signature** | `undefined FUN_007e3cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x7e3cf0\n0x7e3d00"]
    BB1["Block 1\n0x7e3d60\n0x7e3d62"]
    BB2["Block 2\n0x7e3d68\n0x7e3d86"]
    BB3["Block 3\n0x7e3d86\n0x7e3d86"]
    BB4["Block 4\n0x7e3d88\n0x7e3daf"]
    BB5["Block 5\n0x7e3db1\n0x7e3db3"]
    BB6["Block 6\n0x7e3db5\n0x7e3dcb"]
    BB7["Block 7\n0x7e3dce\n0x7e3dde"]
    BB8["Block 8\n0x7e3dee\n0x7e3df1"]
    BB9["Block 9\n0x7e3de0\n0x7e3dea"]
    BB10["Block 10\n0x7e3df3\n0x7e3df3"]
    BB11["Block 11\n0x7e3df5\n0x7e3e07"]
    BB12["Block 12\n0x7e416d\n0x7e4174"]
    BB13["Block 13\n0x7e3e0d\n0x7e3e4f"]
    BB14["Block 14\n0x7e3e54\n0x7e3e56"]
    BB15["Block 15\n0x7e3e58\n0x7e3e63"]
    BB16["Block 16\n0x7e3e68\n0x7e3e6e"]
    BB17["Block 17\n0x7e3e74\n0x7e3e7a"]
    BB18["Block 18\n0x7e3e80\n0x7e3e9e"]
    BB19["Block 19\n0x7e3e9e\n0x7e3e9e"]
    BB20["Block 20\n0x7e3ea0\n0x7e3ec7"]
    BB21["Block 21\n0x7e3ec9\n0x7e3ecb"]
    BB22["Block 22\n0x7e3ecd\n0x7e3ee3"]
    BB23["Block 23\n0x7e3ee6\n0x7e3ef3"]
    BB24["Block 24\n0x7e3f08\n0x7e3f0e"]
    BB25["Block 25\n0x7e3ef5\n0x7e3f04"]
    BB26["Block 26\n0x7e3f10\n0x7e3f10"]
    BB27["Block 27\n0x7e3f12\n0x7e3f24"]
    BB28["Block 28\n0x7e416d\n0x7e4174"]
    BB29["Block 29\n0x7e3f2a\n0x7e3f6d"]
    BB30["Block 30\n0x7e3f6f\n0x7e3f71"]
    BB31["Block 31\n0x7e3f77\n0x7e3f7f"]
    BB32["Block 32\n0x7e3f81\n0x7e3f87"]
    BB33["Block 33\n0x7e3f89\n0x7e3f8b"]
    BB34["Block 34\n0x7e3f8d\n0x7e3f93"]
    BB35["Block 35\n0x7e3fab\n0x7e3fc0"]
    BB36["Block 36\n0x7e3f95\n0x7e3faa"]
    BB37["Block 37\n0x7e416d\n0x7e4174"]
    BB38["Block 38\n0x7e3d02\n0x7e3d08"]
    BB39["Block 39\n0x7e3d10\n0x7e3d40"]
    BB40["Block 40\n0x7e3fc1\n0x7e3fc7"]
    BB41["Block 41\n0x7e3d46\n0x7e3d55"]
    BB42["Block 42\n0x7e3fc9\n0x7e3fc9"]
    BB43["Block 43\n0x7e3fcb\n0x7e3fdd"]
    BB44["Block 44\n0x7e3fe3\n0x7e402a"]
    BB45["Block 45\n0x7e402c\n0x7e4034"]
    BB46["Block 46\n0x7e4036\n0x7e403c"]
    BB47["Block 47\n0x7e403e\n0x7e4040"]
    BB48["Block 48\n0x7e4042\n0x7e4048"]
    BB49["Block 49\n0x7e406a\n0x7e4089"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB38
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB37
    BB13 -->|"fallthrough"| BB30
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB39
    BB16 -->|"branch false"| BB39
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB39
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB37
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch true"| BB49
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e3cf0 | 0x7e3d00 | 0 | 2 |
| 1 | 0x7e3d60 | 0x7e3d62 | 1 | 2 |
| 2 | 0x7e3d68 | 0x7e3d86 | 1 | 1 |
| 3 | 0x7e3d86 | 0x7e3d86 | 2 | 2 |
| 4 | 0x7e3d88 | 0x7e3daf | 1 | 1 |
| 5 | 0x7e3db1 | 0x7e3db3 | 1 | 2 |
| 6 | 0x7e3db5 | 0x7e3dcb | 1 | 1 |
| 7 | 0x7e3dce | 0x7e3dde | 2 | 2 |
| 8 | 0x7e3dee | 0x7e3df1 | 1 | 2 |
| 9 | 0x7e3de0 | 0x7e3dea | 1 | 2 |
| 10 | 0x7e3df3 | 0x7e3df3 | 2 | 1 |
| 11 | 0x7e3df5 | 0x7e3e07 | 3 | 2 |
| 12 | 0x7e416d | 0x7e4174 | 1 | 0 |
| 13 | 0x7e3e0d | 0x7e3e4f | 1 | 1 |
| 14 | 0x7e3e54 | 0x7e3e56 | 1 | 2 |
| 15 | 0x7e3e58 | 0x7e3e63 | 1 | 1 |
| 16 | 0x7e3e68 | 0x7e3e6e | 1 | 2 |
| 17 | 0x7e3e74 | 0x7e3e7a | 1 | 2 |
| 18 | 0x7e3e80 | 0x7e3e9e | 1 | 1 |
| 19 | 0x7e3e9e | 0x7e3e9e | 2 | 2 |
| 20 | 0x7e3ea0 | 0x7e3ec7 | 1 | 1 |
| 21 | 0x7e3ec9 | 0x7e3ecb | 1 | 2 |
| 22 | 0x7e3ecd | 0x7e3ee3 | 1 | 1 |
| 23 | 0x7e3ee6 | 0x7e3ef3 | 2 | 2 |
| 24 | 0x7e3f08 | 0x7e3f0e | 1 | 2 |
| 25 | 0x7e3ef5 | 0x7e3f04 | 1 | 2 |
| 26 | 0x7e3f10 | 0x7e3f10 | 2 | 1 |
| 27 | 0x7e3f12 | 0x7e3f24 | 3 | 2 |
| 28 | 0x7e416d | 0x7e4174 | 1 | 0 |
| 29 | 0x7e3f2a | 0x7e3f6d | 1 | 1 |
| 30 | 0x7e3f6f | 0x7e3f71 | 2 | 2 |
| 31 | 0x7e3f77 | 0x7e3f7f | 1 | 2 |
| 32 | 0x7e3f81 | 0x7e3f87 | 1 | 2 |
| 33 | 0x7e3f89 | 0x7e3f8b | 2 | 2 |
| 34 | 0x7e3f8d | 0x7e3f93 | 1 | 2 |
| 35 | 0x7e3fab | 0x7e3fc0 | 2 | 0 |
| 36 | 0x7e3f95 | 0x7e3faa | 2 | 0 |
| 37 | 0x7e416d | 0x7e4174 | 1 | 0 |
| 38 | 0x7e3d02 | 0x7e3d08 | 1 | 1 |
| 39 | 0x7e3d10 | 0x7e3d40 | 4 | 2 |
| 40 | 0x7e3fc1 | 0x7e3fc7 | 1 | 2 |
| 41 | 0x7e3d46 | 0x7e3d55 | 1 | 2 |
| 42 | 0x7e3fc9 | 0x7e3fc9 | 2 | 1 |
| 43 | 0x7e3fcb | 0x7e3fdd | 3 | 2 |
| 44 | 0x7e3fe3 | 0x7e402a | 1 | 2 |
| 45 | 0x7e402c | 0x7e4034 | 1 | 2 |
| 46 | 0x7e4036 | 0x7e403c | 1 | 2 |
| 47 | 0x7e403e | 0x7e4040 | 2 | 2 |
| 48 | 0x7e4042 | 0x7e4048 | 1 | 2 |
| 49 | 0x7e406a | 0x7e4089 | 2 | 0 |
| 50 | 0x7e404a | 0x7e4069 | 2 | 0 |
| 51 | 0x7e408a | 0x7e4096 | 2 | 1 |
| 52 | 0x7e4096 | 0x7e4096 | 2 | 2 |
| 53 | 0x7e4098 | 0x7e409e | 1 | 1 |
| 54 | 0x7e40a0 | 0x7e40a3 | 1 | 2 |
| 55 | 0x7e40a5 | 0x7e40c1 | 1 | 0 |
| 56 | 0x7e40c2 | 0x7e40cb | 1 | 2 |
| 57 | 0x7e40cd | 0x7e40db | 1 | 1 |
| 58 | 0x7e40e0 | 0x7e410d | 2 | 2 |
| 59 | 0x7e410f | 0x7e412b | 1 | 0 |
| 60 | 0x7e412c | 0x7e4150 | 1 | 2 |
| 61 | 0x7e4175 | 0x7e4175 | 1 | 2 |
| 62 | 0x7e4177 | 0x7e4193 | 1 | 0 |
| 63 | 0x7e4154 | 0x7e4174 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 24 |
| `bVar11` | local | 13 |
| `bVar5` | local | 2 |
| `cVar2` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 42 |
| `pcVar1` | local | 1 |
| `pcVar10` | local | 4 |
| `pcVar6` | local | 2 |
| `uStack_6` | local | 24 |
| `uStack_7` | local | 24 |
| `uStack_8` | local | 24 |
| `uVar3` | local | 4 |
| `uVar4` | local | 2 |
| `uVar8` | local | 5 |
| `uVar9` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7dec70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007e3cf0["FUN_007e3cf0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e3cf0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e3cf0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e3cf0 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e3cf0 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e3cf0 -->|"call"| FUN_007d2e30_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e3cf0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e3cf0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e3cf0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e3cf0 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e3cf0 -->|"call"| FUN_007d3510_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e3cf0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e3cf0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e3cf0 -->|"call"| FUN_007da850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e3d08` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e3d19` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3d23` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3d2b` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3d6e` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3d97` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3d9f` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3dbe` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3dc6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3dfd` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3e5e` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e3e86` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3eaf` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3eb7` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3ed6` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e3ede` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3f1a` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e3f9b` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e3fb1` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e3fd3` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e4050` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e405a` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e4070` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e407a` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e40a7` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e40b2` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e40d3` | No | No |  |
| `FUN_007e1c90` | `—` | `0x7e1c90` | `0x7e40fa` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e4111` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e411c` | No | No |  |
| `FUN_007d2330` | `—` | `0x7d2330` | `0x7e415e` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e4165` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e4179` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e4184` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d30` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d45e0` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
