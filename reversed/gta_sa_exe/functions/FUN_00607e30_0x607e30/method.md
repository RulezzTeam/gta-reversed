# Function: `FUN_00607e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607e30` |
| **Signature** | `undefined FUN_00607e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x607e30\n0x607e53"]
    BB1["Block 1\n0x608241\n0x608250"]
    BB2["Block 2\n0x607e59\n0x607ed5"]
    BB3["Block 3\n0x607ed7\n0x607ee0"]
    BB4["Block 4\n0x607ee2\n0x607eed"]
    BB5["Block 5\n0x607f25\n0x607f2e"]
    BB6["Block 6\n0x607f30\n0x607f3a"]
    BB7["Block 7\n0x607f3c\n0x607f4e"]
    BB8["Block 8\n0x607f50\n0x607f50"]
    BB9["Block 9\n0x607eef\n0x607f23"]
    BB10["Block 10\n0x607f5a\n0x607f62"]
    BB11["Block 11\n0x607f68\n0x607f8a"]
    BB12["Block 12\n0x607f8c\n0x607f96"]
    BB13["Block 13\n0x607f98\n0x607fa9"]
    BB14["Block 14\n0x607fc8\n0x607fd2"]
    BB15["Block 15\n0x607fab\n0x607fc6"]
    BB16["Block 16\n0x607fd7\n0x607feb"]
    BB17["Block 17\n0x607ff0\n0x608018"]
    BB18["Block 18\n0x60801a\n0x60802a"]
    BB19["Block 19\n0x60802c\n0x60803c"]
    BB20["Block 20\n0x60803e\n0x60804e"]
    BB21["Block 21\n0x608050\n0x608055"]
    BB22["Block 22\n0x608057\n0x60805f"]
    BB23["Block 23\n0x608061\n0x608069"]
    BB24["Block 24\n0x60806b\n0x608071"]
    BB25["Block 25\n0x608073\n0x6080ad"]
    BB26["Block 26\n0x6080b2\n0x6080ba"]
    BB27["Block 27\n0x6080bc\n0x6080c9"]
    BB28["Block 28\n0x6080cb\n0x6080d4"]
    BB29["Block 29\n0x6080d6\n0x60810f"]
    BB30["Block 30\n0x608114\n0x60811d"]
    BB31["Block 31\n0x608123\n0x60812b"]
    BB32["Block 32\n0x60812d\n0x608134"]
    BB33["Block 33\n0x608136\n0x60813f"]
    BB34["Block 34\n0x608141\n0x608158"]
    BB35["Block 35\n0x60815a\n0x60819f"]
    BB36["Block 36\n0x6081a4\n0x6081b5"]
    BB37["Block 37\n0x6081bb\n0x6081c4"]
    BB38["Block 38\n0x6081c6\n0x6081d1"]
    BB39["Block 39\n0x6081d3\n0x60820a"]
    BB40["Block 40\n0x60820c\n0x60822b"]
    BB41["Block 41\n0x608231\n0x608239"]
    BB42["Block 42\n0x608241\n0x608250"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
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
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607e30 | 0x607e53 | 0 | 2 |
| 1 | 0x608241 | 0x608250 | 1 | 0 |
| 2 | 0x607e59 | 0x607ed5 | 1 | 2 |
| 3 | 0x607ed7 | 0x607ee0 | 1 | 2 |
| 4 | 0x607ee2 | 0x607eed | 1 | 2 |
| 5 | 0x607f25 | 0x607f2e | 2 | 2 |
| 6 | 0x607f30 | 0x607f3a | 1 | 2 |
| 7 | 0x607f3c | 0x607f4e | 1 | 2 |
| 8 | 0x607f50 | 0x607f50 | 2 | 1 |
| 9 | 0x607eef | 0x607f23 | 2 | 1 |
| 10 | 0x607f5a | 0x607f62 | 4 | 2 |
| 11 | 0x607f68 | 0x607f8a | 1 | 2 |
| 12 | 0x607f8c | 0x607f96 | 1 | 2 |
| 13 | 0x607f98 | 0x607fa9 | 1 | 2 |
| 14 | 0x607fc8 | 0x607fd2 | 3 | 1 |
| 15 | 0x607fab | 0x607fc6 | 1 | 1 |
| 16 | 0x607fd7 | 0x607feb | 2 | 1 |
| 17 | 0x607ff0 | 0x608018 | 2 | 2 |
| 18 | 0x60801a | 0x60802a | 1 | 2 |
| 19 | 0x60802c | 0x60803c | 1 | 2 |
| 20 | 0x60803e | 0x60804e | 1 | 2 |
| 21 | 0x608050 | 0x608055 | 4 | 2 |
| 22 | 0x608057 | 0x60805f | 1 | 2 |
| 23 | 0x608061 | 0x608069 | 1 | 2 |
| 24 | 0x60806b | 0x608071 | 1 | 2 |
| 25 | 0x608073 | 0x6080ad | 1 | 1 |
| 26 | 0x6080b2 | 0x6080ba | 6 | 2 |
| 27 | 0x6080bc | 0x6080c9 | 1 | 2 |
| 28 | 0x6080cb | 0x6080d4 | 1 | 2 |
| 29 | 0x6080d6 | 0x60810f | 2 | 1 |
| 30 | 0x608114 | 0x60811d | 3 | 2 |
| 31 | 0x608123 | 0x60812b | 1 | 2 |
| 32 | 0x60812d | 0x608134 | 1 | 2 |
| 33 | 0x608136 | 0x60813f | 1 | 2 |
| 34 | 0x608141 | 0x608158 | 1 | 2 |
| 35 | 0x60815a | 0x60819f | 1 | 1 |
| 36 | 0x6081a4 | 0x6081b5 | 6 | 2 |
| 37 | 0x6081bb | 0x6081c4 | 1 | 2 |
| 38 | 0x6081c6 | 0x6081d1 | 1 | 2 |
| 39 | 0x6081d3 | 0x60820a | 1 | 2 |
| 40 | 0x60820c | 0x60822b | 1 | 1 |
| 41 | 0x608231 | 0x608239 | 2 | 1 |
| 42 | 0x608241 | 0x608250 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `appuStack_70` | local | 57 |
| `cVar1` | local | 6 |
| `iVar3` | local | 9 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 2 |
| `puStack_8` | local | 56 |
| `pvStack_c` | local | 57 |
| `uStack_4` | local | 66 |
| `uStack_62` | local | 55 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x603720, 8) |
| call_arg | callee: (ram, 0x606580, 8) |
| call_arg | callee: (ram, 0x606890, 8) |
| call_arg | callee: (ram, 0x607d80, 8) |
| call_arg | callee: (ram, 0x6060a0, 8) |
| call_arg | callee: (ram, 0x603e70, 8) |
| call_arg | callee: (ram, 0x6008a0, 8) |
| call_arg | callee: (ram, 0x5f1cb0, 8) |
| call_arg | callee: (ram, 0x4b0cb0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b0d00, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4abfc0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x73a530, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ac010, 8) |
| call_arg | callee: (ram, 0x603bf0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x6817d0, 8) |
| call_arg | callee: (ram, 0x4b2190, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b2210, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00607e30["FUN_00607e30"]
    FUN_00608260_caller["FUN_00608260"]
    FUN_00608260_caller --> FUN_00607e30
    FUN_00603720_callee["FUN_00603720"]
    FUN_00607e30 -->|"call"| FUN_00603720_callee
    FUN_00606580_callee["FUN_00606580"]
    FUN_00607e30 -->|"call"| FUN_00606580_callee
    FUN_00606890_callee["FUN_00606890"]
    FUN_00607e30 -->|"call"| FUN_00606890_callee
    FUN_00607d80_callee["FUN_00607d80"]
    FUN_00607e30 -->|"call"| FUN_00607d80_callee
    FUN_006060a0_callee["FUN_006060a0"]
    FUN_00607e30 -->|"call"| FUN_006060a0_callee
    FUN_00603e70_callee["FUN_00603e70"]
    FUN_00607e30 -->|"call"| FUN_00603e70_callee
    FUN_006008a0_callee["FUN_006008a0"]
    FUN_00607e30 -->|"call"| FUN_006008a0_callee
    FUN_005f1cb0_callee["FUN_005f1cb0"]
    FUN_00607e30 -->|"call"| FUN_005f1cb0_callee
    FUN_004b0cb0_callee["FUN_004b0cb0"]
    FUN_00607e30 -->|"call"| FUN_004b0cb0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00607e30 -->|"call"| FUN_004ab420_callee
    FUN_004b0d00_callee["FUN_004b0d00"]
    FUN_00607e30 -->|"call"| FUN_004b0d00_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_00607e30 -->|"call"| FUN_004b8ca0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_00607e30 -->|"call"| FUN_004b8ca0_callee
    None_callee[""]
    FUN_00607e30 --->|"indirect"| None_callee
    FUN_004abfc0_callee["FUN_004abfc0"]
    FUN_00607e30 -->|"call"| FUN_004abfc0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00607e30 -->|"call"| FUN_005df8f0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00607e30 -->|"call"| FUN_006819d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608260` | `—` | `0x608260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00603720` | `—` | `0x603720` | `0x607e76` | No | No |  |
| `FUN_00606580` | `—` | `0x606580` | `0x607e8a` | No | No |  |
| `FUN_00606890` | `—` | `0x606890` | `0x607e93` | No | No |  |
| `FUN_00607d80` | `—` | `0x607d80` | `0x607ea8` | No | No |  |
| `FUN_006060a0` | `—` | `0x6060a0` | `0x607eb1` | No | No |  |
| `FUN_00603e70` | `—` | `0x603e70` | `0x607ebd` | No | No |  |
| `FUN_006008a0` | `—` | `0x6008a0` | `0x607ec9` | No | No |  |
| `FUN_005f1cb0` | `—` | `0x5f1cb0` | `0x607ee3` | No | No |  |
| `FUN_004b0cb0` | `—` | `0x4b0cb0` | `0x607ef3` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x607f0d` | No | No |  |
| `FUN_004b0d00` | `—` | `0x4b0d00` | `0x607f1e` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x607f33` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x607f3f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x607f48` | Yes | No |  |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x607f6c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x607f83` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x607f8f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x607fa4` | Yes | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x607fbe` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x607fd2` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x607feb` | No | No |  |
| `FUN_00603bf0` | `—` | `0x603bf0` | `0x607ffa` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x608011` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x608023` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x608035` | No | No |  |
| `FUN_006817d0` | `—` | `0x6817d0` | `0x608047` | No | No |  |
| `FUN_004b2190` | `—` | `0x4b2190` | `0x608078` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x608098` | No | No |  |
| `FUN_004b2210` | `—` | `0x4b2210` | `0x6080a8` | No | No |  |
| `FUN_004abfc0` | `—` | `0x4abfc0` | `0x6080da` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x608102` | No | No |  |
| `FUN_004ac010` | `—` | `0x4ac010` | `0x60810f` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x608138` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x608148` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x60815e` | No | No |  |
| `FUN_004aeac0` | `—` | `0x4aeac0` | `0x60816b` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x608192` | No | No |  |
| `FUN_004aeb90` | `—` | `0x4aeb90` | `0x60819f` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x6081bd` | No | No |  |
| `FUN_004ad830` | `—` | `0x4ad830` | `0x6081e5` | No | No |  |
| `FUN_004ab5e0` | `—` | `0x4ab5e0` | `0x608203` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x608217` | No | No |  |
| `FUN_004ad960` | `—` | `0x4ad960` | `0x608239` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6082a2` | FUN_00608260 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00607e30 | — | READ | Yes | Yes |
