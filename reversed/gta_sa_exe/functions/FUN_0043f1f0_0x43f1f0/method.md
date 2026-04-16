# Function: `FUN_0043f1f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f1f0` |
| **Signature** | `undefined FUN_0043f1f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x43f1f0\n0x43f21e"]
    BB1["Block 1\n0x43f224\n0x43f22e"]
    BB2["Block 2\n0x43f234\n0x43f23a"]
    BB3["Block 3\n0x43f240\n0x43f250"]
    BB4["Block 4\n0x43f256\n0x43f258"]
    BB5["Block 5\n0x43f25e\n0x43f261"]
    BB6["Block 6\n0x43f267\n0x43f27d"]
    BB7["Block 7\n0x43f27f\n0x43f27f"]
    BB8["Block 8\n0x43f282\n0x43f2b5"]
    BB9["Block 9\n0x43f2bc\n0x43f2bc"]
    BB10["Block 10\n0x43f2b7\n0x43f2ba"]
    BB11["Block 11\n0x43f2bf\n0x43f2cf"]
    BB12["Block 12\n0x43f2d5\n0x43f2d8"]
    BB13["Block 13\n0x43f4a4\n0x43f4ab"]
    BB14["Block 14\n0x43f2de\n0x43f2ef"]
    BB15["Block 15\n0x43f2f1\n0x43f2f1"]
    BB16["Block 16\n0x43f2f4\n0x43f327"]
    BB17["Block 17\n0x43f32e\n0x43f32e"]
    BB18["Block 18\n0x43f329\n0x43f32c"]
    BB19["Block 19\n0x43f331\n0x43f341"]
    BB20["Block 20\n0x43f343\n0x43f346"]
    BB21["Block 21\n0x43f4a4\n0x43f4ab"]
    BB22["Block 22\n0x43f34c\n0x43f36d"]
    BB23["Block 23\n0x43f36f\n0x43f36f"]
    BB24["Block 24\n0x43f372\n0x43f39e"]
    BB25["Block 25\n0x43f3a5\n0x43f3a5"]
    BB26["Block 26\n0x43f3a0\n0x43f3a3"]
    BB27["Block 27\n0x43f3a8\n0x43f3b8"]
    BB28["Block 28\n0x43f4a4\n0x43f4ab"]
    BB29["Block 29\n0x43f3be\n0x43f3c6"]
    BB30["Block 30\n0x43f3c8\n0x43f3c8"]
    BB31["Block 31\n0x43f3cb\n0x43f3d0"]
    BB32["Block 32\n0x43f3d7\n0x43f3d7"]
    BB33["Block 33\n0x43f3d2\n0x43f3d5"]
    BB34["Block 34\n0x43f3da\n0x43f46b"]
    BB35["Block 35\n0x43f475\n0x43f479"]
    BB36["Block 36\n0x43f46d\n0x43f473"]
    BB37["Block 37\n0x43f47c\n0x43f48c"]
    BB38["Block 38\n0x43f492\n0x43f49e"]
    BB39["Block 39\n0x43f4a4\n0x43f4ab"]
    BB0 -->|"branch false"| BB39
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB39
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB38
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB38
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB38
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB29
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB39
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB39
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB39
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f1f0 | 0x43f21e | 0 | 2 |
| 1 | 0x43f224 | 0x43f22e | 1 | 2 |
| 2 | 0x43f234 | 0x43f23a | 1 | 1 |
| 3 | 0x43f240 | 0x43f250 | 2 | 2 |
| 4 | 0x43f256 | 0x43f258 | 1 | 2 |
| 5 | 0x43f25e | 0x43f261 | 1 | 2 |
| 6 | 0x43f267 | 0x43f27d | 1 | 2 |
| 7 | 0x43f27f | 0x43f27f | 1 | 1 |
| 8 | 0x43f282 | 0x43f2b5 | 2 | 2 |
| 9 | 0x43f2bc | 0x43f2bc | 1 | 1 |
| 10 | 0x43f2b7 | 0x43f2ba | 1 | 1 |
| 11 | 0x43f2bf | 0x43f2cf | 2 | 2 |
| 12 | 0x43f2d5 | 0x43f2d8 | 1 | 2 |
| 13 | 0x43f4a4 | 0x43f4ab | 1 | 0 |
| 14 | 0x43f2de | 0x43f2ef | 1 | 2 |
| 15 | 0x43f2f1 | 0x43f2f1 | 1 | 1 |
| 16 | 0x43f2f4 | 0x43f327 | 2 | 2 |
| 17 | 0x43f32e | 0x43f32e | 1 | 1 |
| 18 | 0x43f329 | 0x43f32c | 1 | 1 |
| 19 | 0x43f331 | 0x43f341 | 2 | 2 |
| 20 | 0x43f343 | 0x43f346 | 1 | 2 |
| 21 | 0x43f4a4 | 0x43f4ab | 1 | 0 |
| 22 | 0x43f34c | 0x43f36d | 1 | 2 |
| 23 | 0x43f36f | 0x43f36f | 1 | 1 |
| 24 | 0x43f372 | 0x43f39e | 2 | 2 |
| 25 | 0x43f3a5 | 0x43f3a5 | 1 | 1 |
| 26 | 0x43f3a0 | 0x43f3a3 | 1 | 1 |
| 27 | 0x43f3a8 | 0x43f3b8 | 2 | 2 |
| 28 | 0x43f4a4 | 0x43f4ab | 1 | 0 |
| 29 | 0x43f3be | 0x43f3c6 | 3 | 2 |
| 30 | 0x43f3c8 | 0x43f3c8 | 1 | 1 |
| 31 | 0x43f3cb | 0x43f3d0 | 2 | 2 |
| 32 | 0x43f3d7 | 0x43f3d7 | 1 | 1 |
| 33 | 0x43f3d2 | 0x43f3d5 | 1 | 1 |
| 34 | 0x43f3da | 0x43f46b | 2 | 2 |
| 35 | 0x43f475 | 0x43f479 | 1 | 1 |
| 36 | 0x43f46d | 0x43f473 | 1 | 1 |
| 37 | 0x43f47c | 0x43f48c | 2 | 1 |
| 38 | 0x43f492 | 0x43f49e | 4 | 2 |
| 39 | 0x43f4a4 | 0x43f4ab | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 4 |
| `fStack_20` | local | 17 |
| `fStack_24` | local | 17 |
| `fStack_28` | local | 18 |
| `fStack_2c` | local | 18 |
| `fStack_30` | local | 18 |
| `fStack_34` | local | 18 |
| `fStack_38` | local | 18 |
| `fStack_3c` | local | 18 |
| `fStack_40` | local | 20 |
| `fStack_44` | local | 20 |
| `fStack_48` | local | 20 |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `iStack_50` | local | 3 |
| `iVar2` | local | 3 |
| `iVar8` | local | 3 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `pfVar6` | local | 10 |
| `pfVar7` | local | 3 |
| `piVar4` | local | 1 |
| `piVar5` | local | 12 |
| `uStack_10` | local | 18 |
| `uStack_14` | local | 18 |
| `uStack_18` | local | 18 |
| `uStack_1c` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69c0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| call_arg | callee: (ram, 0x43ea90, 8) |
| call_arg | callee: (ram, 0x43ea90, 8) |
| call_arg | callee: (ram, 0x40fe30, 8) |
| call_arg | callee: (ram, 0x43ea90, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x601640, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043f1f0["FUN_0043f1f0"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043f1f0
    FUN_005f69c0_callee["FUN_005f69c0"]
    FUN_0043f1f0 -->|"call"| FUN_005f69c0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_0043f1f0 -->|"call"| FUN_005f69b0_callee
    FUN_0043ea90_callee["FUN_0043ea90"]
    FUN_0043f1f0 -->|"call"| FUN_0043ea90_callee
    FUN_0043ea90_callee["FUN_0043ea90"]
    FUN_0043f1f0 -->|"call"| FUN_0043ea90_callee
    FUN_0040fe30_callee["FUN_0040fe30"]
    FUN_0043f1f0 -->|"call"| FUN_0040fe30_callee
    FUN_0043ea90_callee["FUN_0043ea90"]
    FUN_0043f1f0 -->|"call"| FUN_0043ea90_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0043f1f0 -->|"call"| FUN_0059c910_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_0043f1f0 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_0043f1f0 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_0043f1f0 --->|"indirect"| None_callee
    FUN_00601640_callee["FUN_00601640"]
    FUN_0043f1f0 -->|"call"| FUN_00601640_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_0043f1f0 -->|"call"| FUN_0059b020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69c0` | `—` | `0x5f69c0` | `0x43f227` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x43f247` | No | No |  |
| `FUN_0043ea90` | `—` | `0x43ea90` | `0x43f2c5` | No | No |  |
| `FUN_0043ea90` | `—` | `0x43ea90` | `0x43f337` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x43f37d` | No | No |  |
| `FUN_0043ea90` | `—` | `0x43ea90` | `0x43f3ae` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x43f3f8` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x43f40b` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x43f419` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x43f444` | Yes | No |  |
| `FUN_00601640` | `—` | `0x601640` | `0x43f44f` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x43f46e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440a21` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
