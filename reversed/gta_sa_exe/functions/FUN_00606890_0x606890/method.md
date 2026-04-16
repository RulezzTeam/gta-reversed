# Function: `FUN_00606890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606890` |
| **Signature** | `undefined FUN_00606890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x606890\n0x6068b6"]
    BB1["Block 1\n0x6068b8\n0x6068cb"]
    BB2["Block 2\n0x606b7e\n0x606b93"]
    BB3["Block 3\n0x6068d1\n0x6068d6"]
    BB4["Block 4\n0x6068d8\n0x6068e0"]
    BB5["Block 5\n0x6068e4\n0x6068f9"]
    BB6["Block 6\n0x6068ff\n0x606921"]
    BB7["Block 7\n0x606923\n0x60692e"]
    BB8["Block 8\n0x606935\n0x606935"]
    BB9["Block 9\n0x606930\n0x606933"]
    BB10["Block 10\n0x60693a\n0x606947"]
    BB11["Block 11\n0x60694d\n0x606950"]
    BB12["Block 12\n0x606956\n0x606968"]
    BB13["Block 13\n0x60696e\n0x606979"]
    BB14["Block 14\n0x60697f\n0x6069a6"]
    BB15["Block 15\n0x6069ac\n0x6069b5"]
    BB16["Block 16\n0x6069bb\n0x6069bd"]
    BB17["Block 17\n0x6069c3\n0x6069c7"]
    BB18["Block 18\n0x6069cd\n0x6069d5"]
    BB19["Block 19\n0x6069d7\n0x6069d7"]
    BB20["Block 20\n0x6069da\n0x6069df"]
    BB21["Block 21\n0x6069e6\n0x6069e6"]
    BB22["Block 22\n0x6069e1\n0x6069e4"]
    BB23["Block 23\n0x6069e9\n0x606a10"]
    BB24["Block 24\n0x606a16\n0x606a34"]
    BB25["Block 25\n0x606a36\n0x606a36"]
    BB26["Block 26\n0x606a39\n0x606a44"]
    BB27["Block 27\n0x606a4b\n0x606a4b"]
    BB28["Block 28\n0x606a46\n0x606a49"]
    BB29["Block 29\n0x606a4e\n0x606a8c"]
    BB30["Block 30\n0x606a92\n0x606a9f"]
    BB31["Block 31\n0x606aa5\n0x606abf"]
    BB32["Block 32\n0x606ac5\n0x606ad4"]
    BB33["Block 33\n0x606ada\n0x606af7"]
    BB34["Block 34\n0x606afe\n0x606afe"]
    BB35["Block 35\n0x606af9\n0x606afc"]
    BB36["Block 36\n0x606b01\n0x606b21"]
    BB37["Block 37\n0x606b23\n0x606b5b"]
    BB38["Block 38\n0x606b60\n0x606b77"]
    BB39["Block 39\n0x606b7e\n0x606b93"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB39
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB39
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB39
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB38
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB38
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB38
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB38
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB38
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606890 | 0x6068b6 | 0 | 2 |
| 1 | 0x6068b8 | 0x6068cb | 1 | 2 |
| 2 | 0x606b7e | 0x606b93 | 1 | 0 |
| 3 | 0x6068d1 | 0x6068d6 | 2 | 2 |
| 4 | 0x6068d8 | 0x6068e0 | 1 | 1 |
| 5 | 0x6068e4 | 0x6068f9 | 2 | 2 |
| 6 | 0x6068ff | 0x606921 | 1 | 2 |
| 7 | 0x606923 | 0x60692e | 1 | 2 |
| 8 | 0x606935 | 0x606935 | 2 | 1 |
| 9 | 0x606930 | 0x606933 | 1 | 1 |
| 10 | 0x60693a | 0x606947 | 2 | 2 |
| 11 | 0x60694d | 0x606950 | 1 | 2 |
| 12 | 0x606956 | 0x606968 | 1 | 2 |
| 13 | 0x60696e | 0x606979 | 1 | 2 |
| 14 | 0x60697f | 0x6069a6 | 1 | 2 |
| 15 | 0x6069ac | 0x6069b5 | 1 | 2 |
| 16 | 0x6069bb | 0x6069bd | 1 | 2 |
| 17 | 0x6069c3 | 0x6069c7 | 1 | 2 |
| 18 | 0x6069cd | 0x6069d5 | 1 | 2 |
| 19 | 0x6069d7 | 0x6069d7 | 1 | 1 |
| 20 | 0x6069da | 0x6069df | 2 | 2 |
| 21 | 0x6069e6 | 0x6069e6 | 1 | 1 |
| 22 | 0x6069e1 | 0x6069e4 | 1 | 1 |
| 23 | 0x6069e9 | 0x606a10 | 2 | 2 |
| 24 | 0x606a16 | 0x606a34 | 1 | 2 |
| 25 | 0x606a36 | 0x606a36 | 1 | 1 |
| 26 | 0x606a39 | 0x606a44 | 2 | 2 |
| 27 | 0x606a4b | 0x606a4b | 1 | 1 |
| 28 | 0x606a46 | 0x606a49 | 1 | 1 |
| 29 | 0x606a4e | 0x606a8c | 2 | 2 |
| 30 | 0x606a92 | 0x606a9f | 1 | 2 |
| 31 | 0x606aa5 | 0x606abf | 1 | 2 |
| 32 | 0x606ac5 | 0x606ad4 | 1 | 2 |
| 33 | 0x606ada | 0x606af7 | 1 | 2 |
| 34 | 0x606afe | 0x606afe | 1 | 1 |
| 35 | 0x606af9 | 0x606afc | 1 | 1 |
| 36 | 0x606b01 | 0x606b21 | 2 | 2 |
| 37 | 0x606b23 | 0x606b5b | 1 | 1 |
| 38 | 0x606b60 | 0x606b77 | 11 | 1 |
| 39 | 0x606b7e | 0x606b93 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 5 |
| `fStack_88` | local | 21 |
| `fStack_8c` | local | 21 |
| `fStack_a0` | local | 22 |
| `fVar8` | local | 1 |
| `iStack_10` | local | 10 |
| `iStack_4` | local | 22 |
| `iStack_9c` | local | 17 |
| `iVar4` | local | 5 |
| `iVar5` | local | 7 |
| `iVar6` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `ppuStack_5c` | local | 2 |
| `puStack_8` | local | 21 |
| `pvStack_c` | local | 22 |
| `pvVar2` | local | 1 |
| `uStack_90` | local | 22 |
| `uStack_94` | local | 22 |
| `uStack_98` | local | 22 |
| `uVar1` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000224, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000238, 4) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x6819d0, 8) |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x606010, 8) |
| call_arg | callee: (ram, 0x5fff30, 8) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| call_arg | callee: (ram, 0x5f5a30, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x5f2f00, 8) |
| call_arg | callee: (ram, 0x4ae5d0, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4ae670, 8) |
| call_arg | callee: (ram, 0x5ff9d0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00606890["FUN_00606890"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_00606890
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00606890 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00606890 -->|"call"| FUN_0061a360_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00606890 -->|"call"| FUN_005df8f0_callee
    FUN_006819d0_callee["FUN_006819d0"]
    FUN_00606890 -->|"call"| FUN_006819d0_callee
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_00606890 -->|"call"| FUN_0061a360_callee
    FUN_00606010_callee["FUN_00606010"]
    FUN_00606890 -->|"call"| FUN_00606010_callee
    FUN_005fff30_callee["FUN_005fff30"]
    FUN_00606890 -->|"call"| FUN_005fff30_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00606890 -->|"call"| FUN_0040fe00_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_00606890 -->|"call"| FUN_00406da0_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00606890 -->|"call"| FUN_00534250_callee
    thunk_FUN_0040a216_callee["thunk_FUN_0040a216"]
    FUN_00606890 -->|"call"| thunk_FUN_0040a216_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00606890 -->|"call"| FUN_0040fe60_callee
    FUN_005f2f00_callee["FUN_005f2f00"]
    FUN_00606890 -->|"call"| FUN_005f2f00_callee
    FUN_004ae5d0_callee["FUN_004ae5d0"]
    FUN_00606890 -->|"call"| FUN_004ae5d0_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_00606890 -->|"call"| FUN_004ab420_callee
    FUN_004ae670_callee["FUN_004ae670"]
    FUN_00606890 -->|"call"| FUN_004ae670_callee
    FUN_005ff9d0_callee["FUN_005ff9d0"]
    FUN_00606890 -->|"call"| FUN_005ff9d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x606918` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x606924` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x606940` | No | No |  |
| `FUN_006819d0` | `—` | `0x6819d0` | `0x60695f` | No | No |  |
| `FUN_0061a360` | `—` | `0x61a360` | `0x60696f` | No | No |  |
| `FUN_00606010` | `—` | `0x606010` | `0x606983` | No | No |  |
| `FUN_005fff30` | `—` | `0x5fff30` | `0x606998` | No | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6069ef` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x6069f8` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x606a20` | No | No |  |
| `thunk_FUN_0040a216` | `—` | `0x5f5a30` | `0x606ab5` | No | Yes | FUN_0040a216 |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x606b0e` | No | No |  |
| `FUN_005f2f00` | `—` | `0x5f2f00` | `0x606b17` | No | No |  |
| `FUN_004ae5d0` | `—` | `0x4ae5d0` | `0x606b2d` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x606b4a` | No | No |  |
| `FUN_004ae670` | `—` | `0x4ae670` | `0x606b5b` | No | No |  |
| `FUN_005ff9d0` | `—` | `0x5ff9d0` | `0x606b77` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607e93` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00606890 | — | READ | Yes | Yes |
