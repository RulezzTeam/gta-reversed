# Function: `FUN_00440d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x440d10` |
| **Signature** | `undefined FUN_00440d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x440d10\n0x440d35"]
    BB1["Block 1\n0x440d37\n0x440d47"]
    BB2["Block 2\n0x440d49\n0x440d50"]
    BB3["Block 3\n0x440d52\n0x440d59"]
    BB4["Block 4\n0x440d5b\n0x440d66"]
    BB5["Block 5\n0x440d68\n0x440d68"]
    BB6["Block 6\n0x440d6d\n0x440d73"]
    BB7["Block 7\n0x440d79\n0x440da4"]
    BB8["Block 8\n0x440dab\n0x440dab"]
    BB9["Block 9\n0x440da6\n0x440da9"]
    BB10["Block 10\n0x440db0\n0x440e02"]
    BB11["Block 11\n0x440e02\n0x440e02"]
    BB12["Block 12\n0x440e10\n0x440e16"]
    BB13["Block 13\n0x440e1c\n0x440e21"]
    BB14["Block 14\n0x440e23\n0x440e2d"]
    BB15["Block 15\n0x440e2f\n0x440e31"]
    BB16["Block 16\n0x440e37\n0x440e41"]
    BB17["Block 17\n0x440e47\n0x440e89"]
    BB18["Block 18\n0x440e8b\n0x440e92"]
    BB19["Block 19\n0x440e98\n0x440eb3"]
    BB20["Block 20\n0x440eb9\n0x440ebf"]
    BB21["Block 21\n0x440ec5\n0x440edb"]
    BB22["Block 22\n0x440edd\n0x440ee4"]
    BB23["Block 23\n0x440eeb\n0x440eeb"]
    BB24["Block 24\n0x440ee6\n0x440ee9"]
    BB25["Block 25\n0x440ef0\n0x440f16"]
    BB26["Block 26\n0x440f18\n0x440f53"]
    BB27["Block 27\n0x440f56\n0x440f5b"]
    BB28["Block 28\n0x440f61\n0x440f6d"]
    BB29["Block 29\n0x440f72\n0x440f86"]
    BB30["Block 30\n0x440f88\n0x440f90"]
    BB31["Block 31\n0x440f96\n0x440fae"]
    BB32["Block 32\n0x441088\n0x44109a"]
    BB33["Block 33\n0x440faf\n0x440fc4"]
    BB34["Block 34\n0x440fdd\n0x440fe2"]
    BB35["Block 35\n0x440fe9\n0x440fe9"]
    BB36["Block 36\n0x440fe4\n0x440fe7"]
    BB37["Block 37\n0x440fc6\n0x440fd1"]
    BB38["Block 38\n0x440fd8\n0x440fdb"]
    BB39["Block 39\n0x440fd3\n0x440fd6"]
    BB40["Block 40\n0x440fec\n0x441025"]
    BB41["Block 41\n0x441027\n0x441037"]
    BB42["Block 42\n0x441039\n0x44103d"]
    BB43["Block 43\n0x44103f\n0x441047"]
    BB44["Block 44\n0x441049\n0x441053"]
    BB45["Block 45\n0x441055\n0x44105a"]
    BB46["Block 46\n0x44105c\n0x44105e"]
    BB47["Block 47\n0x441060\n0x441072"]
    BB48["Block 48\n0x441077\n0x44109a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB27
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB27
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB27
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB11
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB48
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB41
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x440d10 | 0x440d35 | 0 | 2 |
| 1 | 0x440d37 | 0x440d47 | 1 | 2 |
| 2 | 0x440d49 | 0x440d50 | 1 | 2 |
| 3 | 0x440d52 | 0x440d59 | 1 | 2 |
| 4 | 0x440d5b | 0x440d66 | 1 | 2 |
| 5 | 0x440d68 | 0x440d68 | 5 | 1 |
| 6 | 0x440d6d | 0x440d73 | 2 | 2 |
| 7 | 0x440d79 | 0x440da4 | 1 | 2 |
| 8 | 0x440dab | 0x440dab | 1 | 1 |
| 9 | 0x440da6 | 0x440da9 | 1 | 1 |
| 10 | 0x440db0 | 0x440e02 | 2 | 1 |
| 11 | 0x440e02 | 0x440e02 | 2 | 2 |
| 12 | 0x440e10 | 0x440e16 | 1 | 2 |
| 13 | 0x440e1c | 0x440e21 | 1 | 2 |
| 14 | 0x440e23 | 0x440e2d | 1 | 2 |
| 15 | 0x440e2f | 0x440e31 | 1 | 2 |
| 16 | 0x440e37 | 0x440e41 | 2 | 2 |
| 17 | 0x440e47 | 0x440e89 | 2 | 2 |
| 18 | 0x440e8b | 0x440e92 | 1 | 2 |
| 19 | 0x440e98 | 0x440eb3 | 1 | 2 |
| 20 | 0x440eb9 | 0x440ebf | 2 | 2 |
| 21 | 0x440ec5 | 0x440edb | 1 | 2 |
| 22 | 0x440edd | 0x440ee4 | 1 | 2 |
| 23 | 0x440eeb | 0x440eeb | 1 | 1 |
| 24 | 0x440ee6 | 0x440ee9 | 1 | 1 |
| 25 | 0x440ef0 | 0x440f16 | 2 | 2 |
| 26 | 0x440f18 | 0x440f53 | 1 | 1 |
| 27 | 0x440f56 | 0x440f5b | 9 | 1 |
| 28 | 0x440f61 | 0x440f6d | 1 | 1 |
| 29 | 0x440f72 | 0x440f86 | 2 | 2 |
| 30 | 0x440f88 | 0x440f90 | 1 | 2 |
| 31 | 0x440f96 | 0x440fae | 1 | 0 |
| 32 | 0x441088 | 0x44109a | 1 | 0 |
| 33 | 0x440faf | 0x440fc4 | 1 | 2 |
| 34 | 0x440fdd | 0x440fe2 | 1 | 2 |
| 35 | 0x440fe9 | 0x440fe9 | 1 | 1 |
| 36 | 0x440fe4 | 0x440fe7 | 1 | 1 |
| 37 | 0x440fc6 | 0x440fd1 | 1 | 2 |
| 38 | 0x440fd8 | 0x440fdb | 1 | 1 |
| 39 | 0x440fd3 | 0x440fd6 | 1 | 1 |
| 40 | 0x440fec | 0x441025 | 4 | 2 |
| 41 | 0x441027 | 0x441037 | 2 | 2 |
| 42 | 0x441039 | 0x44103d | 1 | 2 |
| 43 | 0x44103f | 0x441047 | 1 | 2 |
| 44 | 0x441049 | 0x441053 | 1 | 2 |
| 45 | 0x441055 | 0x44105a | 4 | 2 |
| 46 | 0x44105c | 0x44105e | 1 | 2 |
| 47 | 0x441060 | 0x441072 | 2 | 1 |
| 48 | 0x441077 | 0x44109a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar3` | local | 3 |
| `cVar4` | local | 7 |
| `fStack_10` | local | 26 |
| `fStack_14` | local | 28 |
| `fStack_18` | local | 28 |
| `fStack_1c` | local | 27 |
| `fStack_20` | local | 27 |
| `fStack_24` | local | 27 |
| `fStack_28` | local | 27 |
| `iVar1` | local | 6 |
| `iVar5` | local | 3 |
| `pfVar6` | local | 11 |
| `piStack_2c` | local | 9 |
| `piStack_30` | local | 26 |
| `piVar7` | local | 6 |
| `puStack_8` | local | 25 |
| `pvStack_c` | local | 25 |
| `uStack_4` | local | 27 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x5528c0, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x420c40, 8) |
| call_arg | callee: (ram, 0x52cee0, 8) |
| call_arg | callee: (ram, 0x726d40, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4404a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x552930, 8) |
| call_arg | callee: (ram, 0x43e460, 8) |
| call_arg | callee: (ram, 0x43ffd0, 8) |
| call_arg | callee: (ram, 0x552400, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00440d10["FUN_00440d10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00440d10
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00440d10 -->|"call"| FUN_0053fb70_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_00440d10 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_005528c0_callee["FUN_005528c0"]
    FUN_00440d10 -->|"call"| FUN_005528c0_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00440d10 -->|"call"| FUN_00420c40_callee
    FUN_00420c40_callee["FUN_00420c40"]
    FUN_00440d10 -->|"call"| FUN_00420c40_callee
    FUN_0052cee0_callee["FUN_0052cee0"]
    FUN_00440d10 -->|"call"| FUN_0052cee0_callee
    FUN_00726d40_callee["FUN_00726d40"]
    FUN_00440d10 -->|"call"| FUN_00726d40_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_00440d10 -->|"call"| FUN_00552400_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00440d10 -->|"call"| FUN_0056e210_callee
    FUN_004404a0_callee["FUN_004404a0"]
    FUN_00440d10 -->|"call"| FUN_004404a0_callee
    FUN_00552930_callee["FUN_00552930"]
    FUN_00440d10 -->|"call"| FUN_00552930_callee
    FUN_0043e460_callee["FUN_0043e460"]
    FUN_00440d10 -->|"call"| FUN_0043e460_callee
    FUN_0043ffd0_callee["FUN_0043ffd0"]
    FUN_00440d10 -->|"call"| FUN_0043ffd0_callee
    FUN_00552400_callee["FUN_00552400"]
    FUN_00440d10 -->|"call"| FUN_00552400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x440d38` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x440d49` | No | Yes | FUN_0156cf30 |
| `FUN_005528c0` | `—` | `0x5528c0` | `0x440df5` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x440e82` | No | No |  |
| `FUN_00420c40` | `—` | `0x420c40` | `0x440eac` | No | No |  |
| `FUN_0052cee0` | `—` | `0x52cee0` | `0x440ed1` | No | No |  |
| `FUN_00726d40` | `—` | `0x726d40` | `0x440f4e` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x440f6d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x440f74` | No | No |  |
| `FUN_004404a0` | `—` | `0x4404a0` | `0x440f89` | No | No |  |
| `FUN_00552930` | `—` | `0x552930` | `0x441018` | No | No |  |
| `FUN_0043e460` | `—` | `0x43e460` | `0x441030` | No | No |  |
| `FUN_0043ffd0` | `—` | `0x43ffd0` | `0x44104c` | No | No |  |
| `FUN_00552400` | `—` | `0x552400` | `0x441083` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0bc` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00440d10 | — | READ | Yes | Yes |
