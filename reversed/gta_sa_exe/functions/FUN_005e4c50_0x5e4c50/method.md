# Function: `FUN_005e4c50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4c50` |
| **Signature** | `undefined FUN_005e4c50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 127

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4c50\n0x5e4c62"]
    BB1["Block 1\n0x5e4c68\n0x5e4c71"]
    BB2["Block 2\n0x5e4c77\n0x5e4c7a"]
    BB3["Block 3\n0x5e4c80\n0x5e4c83"]
    BB4["Block 4\n0x5e4c89\n0x5e4cdb"]
    BB5["Block 5\n0x5e4ce5\n0x5e4cf8"]
    BB6["Block 6\n0x5e4cfa\n0x5e4cfa"]
    BB7["Block 7\n0x5e4cdd\n0x5e4ce3"]
    BB8["Block 8\n0x5e4d00\n0x5e4d12"]
    BB9["Block 9\n0x5e4d14\n0x5e4d17"]
    BB10["Block 10\n0x5e4d19\n0x5e4d23"]
    BB11["Block 11\n0x5e4d25\n0x5e4d34"]
    BB12["Block 12\n0x5e4d36\n0x5e4d47"]
    BB13["Block 13\n0x5e4d56\n0x5e4d65"]
    BB14["Block 14\n0x5e4d67\n0x5e4d78"]
    BB15["Block 15\n0x5e4d7a\n0x5e4d82"]
    BB16["Block 16\n0x5e4d49\n0x5e4d54"]
    BB17["Block 17\n0x5e4d88\n0x5e4da1"]
    BB18["Block 18\n0x5e4de5\n0x5e4df6"]
    BB19["Block 19\n0x5e4e3b\n0x5e4e3f"]
    BB20["Block 20\n0x5e4e41\n0x5e4e44"]
    BB21["Block 21\n0x5e4e46\n0x5e4e5d"]
    BB22["Block 22\n0x5e4e83\n0x5e4eaa"]
    BB23["Block 23\n0x5e4eac\n0x5e4eae"]
    BB24["Block 24\n0x5e4e5f\n0x5e4e81"]
    BB25["Block 25\n0x5e4eb4\n0x5e4eb4"]
    BB26["Block 26\n0x5e4df8\n0x5e4e2b"]
    BB27["Block 27\n0x5e4e2d\n0x5e4e2d"]
    BB28["Block 28\n0x5e4e37\n0x5e4e39"]
    BB29["Block 29\n0x5e4da3\n0x5e4dd2"]
    BB30["Block 30\n0x5e4dd4\n0x5e4dd4"]
    BB31["Block 31\n0x5e4dde\n0x5e4de0"]
    BB32["Block 32\n0x5e4eba\n0x5e4ebc"]
    BB33["Block 33\n0x5e4ebe\n0x5e4ec1"]
    BB34["Block 34\n0x5e4ec3\n0x5e4ecc"]
    BB35["Block 35\n0x5e4ece\n0x5e4ed0"]
    BB36["Block 36\n0x5e4ed2\n0x5e4ed4"]
    BB37["Block 37\n0x5e4ed6\n0x5e4ee3"]
    BB38["Block 38\n0x5e4ee5\n0x5e4ef2"]
    BB39["Block 39\n0x5e4f1d\n0x5e4f26"]
    BB40["Block 40\n0x5e4f28\n0x5e4f2b"]
    BB41["Block 41\n0x5e4f2d\n0x5e4f2d"]
    BB42["Block 42\n0x5e4ef4\n0x5e4f03"]
    BB43["Block 43\n0x5e4f11\n0x5e4f1b"]
    BB44["Block 44\n0x5e4f05\n0x5e4f0f"]
    BB45["Block 45\n0x5e4f37\n0x5e4f37"]
    BB46["Block 46\n0x5e4f3d\n0x5e4f91"]
    BB47["Block 47\n0x5e5155\n0x5e515c"]
    BB48["Block 48\n0x5e515e\n0x5e5166"]
    BB49["Block 49\n0x5e5168\n0x5e516b"]
    BB0 -->|"branch false"| BB46
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB46
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB46
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB46
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB29
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB39
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 29 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4c50 | 0x5e4c62 | 0 | 2 |
| 1 | 0x5e4c68 | 0x5e4c71 | 1 | 2 |
| 2 | 0x5e4c77 | 0x5e4c7a | 1 | 2 |
| 3 | 0x5e4c80 | 0x5e4c83 | 1 | 2 |
| 4 | 0x5e4c89 | 0x5e4cdb | 1 | 2 |
| 5 | 0x5e4ce5 | 0x5e4cf8 | 1 | 2 |
| 6 | 0x5e4cfa | 0x5e4cfa | 1 | 1 |
| 7 | 0x5e4cdd | 0x5e4ce3 | 1 | 1 |
| 8 | 0x5e4d00 | 0x5e4d12 | 3 | 2 |
| 9 | 0x5e4d14 | 0x5e4d17 | 1 | 2 |
| 10 | 0x5e4d19 | 0x5e4d23 | 2 | 1 |
| 11 | 0x5e4d25 | 0x5e4d34 | 1 | 2 |
| 12 | 0x5e4d36 | 0x5e4d47 | 1 | 2 |
| 13 | 0x5e4d56 | 0x5e4d65 | 2 | 2 |
| 14 | 0x5e4d67 | 0x5e4d78 | 1 | 2 |
| 15 | 0x5e4d7a | 0x5e4d82 | 1 | 1 |
| 16 | 0x5e4d49 | 0x5e4d54 | 1 | 1 |
| 17 | 0x5e4d88 | 0x5e4da1 | 5 | 2 |
| 18 | 0x5e4de5 | 0x5e4df6 | 1 | 2 |
| 19 | 0x5e4e3b | 0x5e4e3f | 1 | 2 |
| 20 | 0x5e4e41 | 0x5e4e44 | 1 | 2 |
| 21 | 0x5e4e46 | 0x5e4e5d | 1 | 2 |
| 22 | 0x5e4e83 | 0x5e4eaa | 3 | 2 |
| 23 | 0x5e4eac | 0x5e4eae | 1 | 1 |
| 24 | 0x5e4e5f | 0x5e4e81 | 1 | 1 |
| 25 | 0x5e4eb4 | 0x5e4eb4 | 3 | 1 |
| 26 | 0x5e4df8 | 0x5e4e2b | 1 | 2 |
| 27 | 0x5e4e2d | 0x5e4e2d | 1 | 1 |
| 28 | 0x5e4e37 | 0x5e4e39 | 2 | 1 |
| 29 | 0x5e4da3 | 0x5e4dd2 | 1 | 2 |
| 30 | 0x5e4dd4 | 0x5e4dd4 | 1 | 1 |
| 31 | 0x5e4dde | 0x5e4de0 | 2 | 1 |
| 32 | 0x5e4eba | 0x5e4ebc | 3 | 2 |
| 33 | 0x5e4ebe | 0x5e4ec1 | 1 | 2 |
| 34 | 0x5e4ec3 | 0x5e4ecc | 1 | 2 |
| 35 | 0x5e4ece | 0x5e4ed0 | 1 | 2 |
| 36 | 0x5e4ed2 | 0x5e4ed4 | 2 | 2 |
| 37 | 0x5e4ed6 | 0x5e4ee3 | 1 | 2 |
| 38 | 0x5e4ee5 | 0x5e4ef2 | 1 | 2 |
| 39 | 0x5e4f1d | 0x5e4f26 | 6 | 2 |
| 40 | 0x5e4f28 | 0x5e4f2b | 1 | 2 |
| 41 | 0x5e4f2d | 0x5e4f2d | 2 | 1 |
| 42 | 0x5e4ef4 | 0x5e4f03 | 1 | 2 |
| 43 | 0x5e4f11 | 0x5e4f1b | 1 | 1 |
| 44 | 0x5e4f05 | 0x5e4f0f | 1 | 1 |
| 45 | 0x5e4f37 | 0x5e4f37 | 4 | 1 |
| 46 | 0x5e4f3d | 0x5e4f91 | 5 | 2 |
| 47 | 0x5e5155 | 0x5e515c | 1 | 2 |
| 48 | 0x5e515e | 0x5e5166 | 1 | 2 |
| 49 | 0x5e5168 | 0x5e516b | 1 | 2 |
| 50 | 0x5e516d | 0x5e5180 | 1 | 2 |
| 51 | 0x5e5182 | 0x5e5199 | 1 | 1 |
| 52 | 0x5e4f97 | 0x5e4fa6 | 1 | 2 |
| 53 | 0x5e4fac | 0x5e4fb6 | 1 | 2 |
| 54 | 0x5e4fbc | 0x5e4fc3 | 1 | 2 |
| 55 | 0x5e4fc5 | 0x5e4fd9 | 1 | 2 |
| 56 | 0x5e4fdb | 0x5e4fe4 | 1 | 2 |
| 57 | 0x5e4fea | 0x5e4ffb | 3 | 2 |
| 58 | 0x5e4ffd | 0x5e500e | 1 | 2 |
| 59 | 0x5e5010 | 0x5e5021 | 2 | 1 |
| 60 | 0x5e5025 | 0x5e5038 | 2 | 2 |
| 61 | 0x5e504c | 0x5e504c | 1 | 1 |
| 62 | 0x5e503a | 0x5e504a | 1 | 1 |
| 63 | 0x5e5052 | 0x5e5065 | 2 | 2 |
| 64 | 0x5e506b | 0x5e507b | 1 | 1 |
| 65 | 0x5e519f | 0x5e519f | 3 | 1 |
| 66 | 0x5e5080 | 0x5e5087 | 2 | 2 |
| 67 | 0x5e5089 | 0x5e5093 | 1 | 2 |
| 68 | 0x5e509d | 0x5e50e4 | 3 | 1 |
| 69 | 0x5e5095 | 0x5e509b | 1 | 1 |
| 70 | 0x5e50ea | 0x5e5153 | 2 | 1 |
| 71 | 0x5e51a5 | 0x5e51c0 | 6 | 2 |
| 72 | 0x5e51c2 | 0x5e51c4 | 1 | 1 |
| 73 | 0x5e51ca | 0x5e51eb | 2 | 2 |
| 74 | 0x5e51ed | 0x5e51ef | 1 | 1 |
| 75 | 0x5e51f5 | 0x5e527f | 2 | 2 |
| 76 | 0x5e5281 | 0x5e5287 | 1 | 2 |
| 77 | 0x5e5289 | 0x5e52b2 | 1 | 0 |
| 78 | 0x5e52b3 | 0x5e52de | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 4 |
| `cVar7` | local | 1 |
| `fStack_10` | local | 3 |
| `fVar1` | local | 6 |
| `fVar2` | local | 14 |
| `fVar5` | local | 2 |
| `fVar9` | local | 9 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar4` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600f70, 8) |
| call_arg | callee: (ram, 0x600f30, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x55e7b0, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4c50["FUN_005e4c50"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005e4c50
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005e4c50 -->|"call"| FUN_0053cb50_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005e4c50 -->|"call"| FUN_0053cb50_callee
    FUN_00600f70_callee["FUN_00600f70"]
    FUN_005e4c50 -->|"call"| FUN_00600f70_callee
    FUN_00600f30_callee["FUN_00600f30"]
    FUN_005e4c50 -->|"call"| FUN_00600f30_callee
    FUN_0055e7b0_callee["FUN_0055e7b0"]
    FUN_005e4c50 -->|"call"| FUN_0055e7b0_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_005e4c50 -->|"call"| FUN_00822130_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_005e4c50 -->|"call"| FUN_00821e70_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_005e4c50 -->|"call"| FUN_00821e70_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_005e4c50 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5e4cb0` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5e4cc0` | No | No |  |
| `FUN_00600f70` | `—` | `0x600f70` | `0x5e4edc` | No | No |  |
| `FUN_00600f30` | `—` | `0x600f30` | `0x5e4eeb` | No | No |  |
| `FUN_0055e7b0` | `—` | `0x55e7b0` | `0x5e4fd2` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5e501c` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x5e50df` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x5e512c` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x5e518e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e92ed` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
