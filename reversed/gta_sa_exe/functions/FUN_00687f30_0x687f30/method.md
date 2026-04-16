# Function: `FUN_00687f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x687f30` |
| **Signature** | `undefined FUN_00687f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x687f30\n0x687f4e"]
    BB1["Block 1\n0x687f54\n0x687fbd"]
    BB2["Block 2\n0x687fc9\n0x687fd8"]
    BB3["Block 3\n0x687fda\n0x687fda"]
    BB4["Block 4\n0x687fbf\n0x687fc7"]
    BB5["Block 5\n0x687fe2\n0x687fe7"]
    BB6["Block 6\n0x687fed\n0x687ff2"]
    BB7["Block 7\n0x687ff8\n0x688001"]
    BB8["Block 8\n0x688007\n0x688010"]
    BB9["Block 9\n0x688016\n0x68801f"]
    BB10["Block 10\n0x688025\n0x68802e"]
    BB11["Block 11\n0x688034\n0x68803f"]
    BB12["Block 12\n0x688045\n0x68804e"]
    BB13["Block 13\n0x688054\n0x68806c"]
    BB14["Block 14\n0x688072\n0x68807d"]
    BB15["Block 15\n0x688083\n0x6880f6"]
    BB16["Block 16\n0x6880f8\n0x6880fe"]
    BB17["Block 17\n0x688104\n0x688154"]
    BB18["Block 18\n0x688192\n0x688196"]
    BB19["Block 19\n0x688156\n0x68815b"]
    BB20["Block 20\n0x68815d\n0x68815d"]
    BB21["Block 21\n0x688160\n0x688165"]
    BB22["Block 22\n0x68816c\n0x68816c"]
    BB23["Block 23\n0x688167\n0x68816a"]
    BB24["Block 24\n0x68816f\n0x688190"]
    BB25["Block 25\n0x68819c\n0x6881c0"]
    BB26["Block 26\n0x6881c3\n0x6881d2"]
    BB27["Block 27\n0x6881d4\n0x688247"]
    BB28["Block 28\n0x688249\n0x688249"]
    BB29["Block 29\n0x688251\n0x688287"]
    BB30["Block 30\n0x68828a\n0x6882a2"]
    BB31["Block 31\n0x6882a8\n0x6882bd"]
    BB32["Block 32\n0x68832c\n0x688341"]
    BB33["Block 33\n0x68837b\n0x68837e"]
    BB34["Block 34\n0x6883be\n0x6883c4"]
    BB35["Block 35\n0x688380\n0x6883ad"]
    BB36["Block 36\n0x688343\n0x688346"]
    BB37["Block 37\n0x6883be\n0x6883c4"]
    BB38["Block 38\n0x688348\n0x688379"]
    BB39["Block 39\n0x6883b2\n0x6883b8"]
    BB40["Block 40\n0x6882bf\n0x6882ce"]
    BB41["Block 41\n0x6882d4\n0x688329"]
    BB42["Block 42\n0x6883be\n0x6883c4"]
    BB0 -->|"branch false"| BB42
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB42
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB42
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB30
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB26
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB42
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB42
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x687f30 | 0x687f4e | 0 | 2 |
| 1 | 0x687f54 | 0x687fbd | 1 | 2 |
| 2 | 0x687fc9 | 0x687fd8 | 1 | 2 |
| 3 | 0x687fda | 0x687fda | 1 | 1 |
| 4 | 0x687fbf | 0x687fc7 | 1 | 1 |
| 5 | 0x687fe2 | 0x687fe7 | 3 | 2 |
| 6 | 0x687fed | 0x687ff2 | 1 | 2 |
| 7 | 0x687ff8 | 0x688001 | 1 | 2 |
| 8 | 0x688007 | 0x688010 | 1 | 2 |
| 9 | 0x688016 | 0x68801f | 1 | 2 |
| 10 | 0x688025 | 0x68802e | 1 | 2 |
| 11 | 0x688034 | 0x68803f | 1 | 2 |
| 12 | 0x688045 | 0x68804e | 1 | 2 |
| 13 | 0x688054 | 0x68806c | 1 | 2 |
| 14 | 0x688072 | 0x68807d | 1 | 2 |
| 15 | 0x688083 | 0x6880f6 | 1 | 2 |
| 16 | 0x6880f8 | 0x6880fe | 1 | 1 |
| 17 | 0x688104 | 0x688154 | 2 | 2 |
| 18 | 0x688192 | 0x688196 | 1 | 1 |
| 19 | 0x688156 | 0x68815b | 1 | 2 |
| 20 | 0x68815d | 0x68815d | 1 | 1 |
| 21 | 0x688160 | 0x688165 | 2 | 2 |
| 22 | 0x68816c | 0x68816c | 1 | 1 |
| 23 | 0x688167 | 0x68816a | 1 | 1 |
| 24 | 0x68816f | 0x688190 | 2 | 1 |
| 25 | 0x68819c | 0x6881c0 | 3 | 0 |
| 26 | 0x6881c3 | 0x6881d2 | 2 | 2 |
| 27 | 0x6881d4 | 0x688247 | 1 | 2 |
| 28 | 0x688249 | 0x688249 | 1 | 1 |
| 29 | 0x688251 | 0x688287 | 3 | 0 |
| 30 | 0x68828a | 0x6882a2 | 5 | 2 |
| 31 | 0x6882a8 | 0x6882bd | 1 | 2 |
| 32 | 0x68832c | 0x688341 | 2 | 2 |
| 33 | 0x68837b | 0x68837e | 1 | 2 |
| 34 | 0x6883be | 0x6883c4 | 1 | 0 |
| 35 | 0x688380 | 0x6883ad | 1 | 1 |
| 36 | 0x688343 | 0x688346 | 1 | 2 |
| 37 | 0x6883be | 0x6883c4 | 1 | 0 |
| 38 | 0x688348 | 0x688379 | 1 | 1 |
| 39 | 0x6883b2 | 0x6883b8 | 2 | 1 |
| 40 | 0x6882bf | 0x6882ce | 1 | 2 |
| 41 | 0x6882d4 | 0x688329 | 1 | 0 |
| 42 | 0x6883be | 0x6883c4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 11 |
| `fStack_10` | local | 34 |
| `fStack_14` | local | 34 |
| `fStack_8` | local | 23 |
| `fStack_c` | local | 23 |
| `fVar10` | local | 3 |
| `fVar9` | local | 6 |
| `iVar2` | local | 1 |
| `iVar6` | local | 10 |
| `param_1` | param | 9 |
| `pfVar11` | local | 3 |
| `pfVar8` | local | 3 |
| `piVar1` | local | 1 |
| `sVar4` | local | 1 |
| `sVar5` | local | 1 |
| `uStack_4` | local | 23 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x540720, 8) |
| call_arg | callee: (ram, 0x5407a0, 8) |
| call_arg | callee: (ram, 0x540770, 8) |
| call_arg | callee: (ram, 0x540120, 8) |
| call_arg | callee: (ram, 0x692610, 8) |
| call_arg | callee: (ram, 0x540670, 8) |
| call_arg | callee: (ram, 0x73b1c0, 8) |
| call_arg | callee: (ram, 0x442020, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6923f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x441e10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00687f30["FUN_00687f30"]
    FUN_00688810_caller["FUN_00688810"]
    FUN_00688810_caller --> FUN_00687f30
    FUN_00681810_callee["FUN_00681810"]
    FUN_00687f30 -->|"call"| FUN_00681810_callee
    FUN_00609560_callee["FUN_00609560"]
    FUN_00687f30 -->|"call"| FUN_00609560_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_00687f30 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_00687f30 -->|"call"| FUN_0053fc90_callee
    FUN_00540720_callee["FUN_00540720"]
    FUN_00687f30 -->|"call"| FUN_00540720_callee
    FUN_005407a0_callee["FUN_005407a0"]
    FUN_00687f30 -->|"call"| FUN_005407a0_callee
    FUN_00540770_callee["FUN_00540770"]
    FUN_00687f30 -->|"call"| FUN_00540770_callee
    thunk_FUN_00401a35_callee["thunk_FUN_00401a35"]
    FUN_00687f30 -->|"call"| thunk_FUN_00401a35_callee
    FUN_00692610_callee["FUN_00692610"]
    FUN_00687f30 -->|"call"| FUN_00692610_callee
    FUN_00540670_callee["FUN_00540670"]
    FUN_00687f30 -->|"call"| FUN_00540670_callee
    FUN_0073b1c0_callee["FUN_0073b1c0"]
    FUN_00687f30 -->|"call"| FUN_0073b1c0_callee
    thunk_FUN_0156ff70_callee["thunk_FUN_0156ff70"]
    FUN_00687f30 -->|"call"| thunk_FUN_0156ff70_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00687f30 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00687f30 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00687f30 -->|"call"| None_callee
    None_callee[""]
    FUN_00687f30 -->|"call"| None_callee
    thunk_FUN_0040593e_callee["thunk_FUN_0040593e"]
    FUN_00687f30 -->|"call"| thunk_FUN_0040593e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00688810` | `—` | `0x688810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x687f45` | No | No |  |
| `FUN_00609560` | `—` | `0x609560` | `0x687f56` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x687f5f` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x687f75` | No | No |  |
| `FUN_00540720` | `—` | `0x540720` | `0x687ffa` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x688009` | No | No |  |
| `FUN_00540770` | `—` | `0x540770` | `0x688018` | No | No |  |
| `thunk_FUN_00401a35` | `—` | `0x540120` | `0x688027` | No | Yes | FUN_00401a35 |
| `FUN_00692610` | `—` | `0x692610` | `0x688035` | No | No |  |
| `FUN_00540670` | `—` | `0x540670` | `0x688047` | No | No |  |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x688065` | No | No |  |
| `thunk_FUN_0156ff70` | `—` | `0x442020` | `0x688073` | No | Yes | FUN_0156ff70 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x688096` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6880aa` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6880b3` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6880d8` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x6880ec` | No | Yes | FUN_0040593e |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x688176` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x688188` | No | No |  |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x6881a8` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6881e7` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x6881fb` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x68820b` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x688229` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x68823d` | No | Yes | FUN_0040593e |
| `FUN_006923f0` | `—` | `0x6923f0` | `0x68827c` | No | No |  |
| `FUN_00601390` | `—` | `0x601390` | `0x688290` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x68829b` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x6882ae` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6882e3` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x688317` | No | No |  |
| `FUN_0061e0c0` | `—` | `0x61e0c0` | `0x68831e` | No | No |  |
| `FUN_005407a0` | `—` | `0x5407a0` | `0x68832e` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x68835b` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x688394` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x688886` | FUN_00688810 | — | UNCONDITIONAL_CALL | Yes | Yes |
