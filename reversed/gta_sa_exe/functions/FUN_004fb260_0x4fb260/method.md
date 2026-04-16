# Function: `FUN_004fb260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fb260` |
| **Signature** | `undefined FUN_004fb260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x4fb260\n0x4fb273"]
    BB1["Block 1\n0x4fb275\n0x4fb279"]
    BB2["Block 2\n0x4fb27b\n0x4fb27f"]
    BB3["Block 3\n0x4fb281\n0x4fb285"]
    BB4["Block 4\n0x4fb287\n0x4fb28b"]
    BB5["Block 5\n0x4fb28d\n0x4fb291"]
    BB6["Block 6\n0x4fb297\n0x4fb2c6"]
    BB7["Block 7\n0x4fb2e1\n0x4fb2e3"]
    BB8["Block 8\n0x4fb2c8\n0x4fb2d5"]
    BB9["Block 9\n0x4fb2d7\n0x4fb2df"]
    BB10["Block 10\n0x4fb2e9\n0x4fb2f4"]
    BB11["Block 11\n0x4fb319\n0x4fb332"]
    BB12["Block 12\n0x4fb334\n0x4fb336"]
    BB13["Block 13\n0x4fb2f6\n0x4fb30f"]
    BB14["Block 14\n0x4fb311\n0x4fb317"]
    BB15["Block 15\n0x4fb33a\n0x4fb361"]
    BB16["Block 16\n0x4fb5d5\n0x4fb5d9"]
    BB17["Block 17\n0x4fb4a4\n0x4fb4be"]
    BB18["Block 18\n0x4fb4e7\n0x4fb508"]
    BB19["Block 19\n0x4fb4c0\n0x4fb4e2"]
    BB20["Block 20\n0x4fb50a\n0x4fb526"]
    BB21["Block 21\n0x4fb54c\n0x4fb568"]
    BB22["Block 22\n0x4fb528\n0x4fb54a"]
    BB23["Block 23\n0x4fb3d1\n0x4fb3eb"]
    BB24["Block 24\n0x4fb414\n0x4fb436"]
    BB25["Block 25\n0x4fb3ed\n0x4fb40f"]
    BB26["Block 26\n0x4fb368\n0x4fb382"]
    BB27["Block 27\n0x4fb3ab\n0x4fb3cc"]
    BB28["Block 28\n0x4fb384\n0x4fb3a6"]
    BB29["Block 29\n0x4fb5dc\n0x4fb5e3"]
    BB30["Block 30\n0x4fb43b\n0x4fb455"]
    BB31["Block 31\n0x4fb47d\n0x4fb49f"]
    BB32["Block 32\n0x4fb457\n0x4fb478"]
    BB33["Block 33\n0x4fb56e\n0x4fb580"]
    BB34["Block 34\n0x4fb582\n0x4fb5a2"]
    BB35["Block 35\n0x4fb5a5\n0x4fb5ad"]
    BB36["Block 36\n0x4fb5af\n0x4fb5d2"]
    BB37["Block 37\n0x4fb5e1\n0x4fb5e3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB37
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"switch case"| BB30
    BB15 -->|"switch case"| BB29
    BB15 -->|"switch case"| BB26
    BB15 -->|"switch case"| BB23
    BB15 -->|"switch case"| BB20
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB33
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB33
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"fallthrough"| BB33
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fb260 | 0x4fb273 | 0 | 2 |
| 1 | 0x4fb275 | 0x4fb279 | 1 | 2 |
| 2 | 0x4fb27b | 0x4fb27f | 1 | 2 |
| 3 | 0x4fb281 | 0x4fb285 | 1 | 2 |
| 4 | 0x4fb287 | 0x4fb28b | 1 | 2 |
| 5 | 0x4fb28d | 0x4fb291 | 1 | 2 |
| 6 | 0x4fb297 | 0x4fb2c6 | 6 | 2 |
| 7 | 0x4fb2e1 | 0x4fb2e3 | 1 | 1 |
| 8 | 0x4fb2c8 | 0x4fb2d5 | 1 | 2 |
| 9 | 0x4fb2d7 | 0x4fb2df | 1 | 1 |
| 10 | 0x4fb2e9 | 0x4fb2f4 | 3 | 2 |
| 11 | 0x4fb319 | 0x4fb332 | 1 | 2 |
| 12 | 0x4fb334 | 0x4fb336 | 1 | 1 |
| 13 | 0x4fb2f6 | 0x4fb30f | 1 | 2 |
| 14 | 0x4fb311 | 0x4fb317 | 1 | 1 |
| 15 | 0x4fb33a | 0x4fb361 | 4 | 7 |
| 16 | 0x4fb5d5 | 0x4fb5d9 | 1 | 0 |
| 17 | 0x4fb4a4 | 0x4fb4be | 1 | 2 |
| 18 | 0x4fb4e7 | 0x4fb508 | 1 | 1 |
| 19 | 0x4fb4c0 | 0x4fb4e2 | 1 | 1 |
| 20 | 0x4fb50a | 0x4fb526 | 1 | 2 |
| 21 | 0x4fb54c | 0x4fb568 | 1 | 1 |
| 22 | 0x4fb528 | 0x4fb54a | 1 | 1 |
| 23 | 0x4fb3d1 | 0x4fb3eb | 1 | 2 |
| 24 | 0x4fb414 | 0x4fb436 | 1 | 1 |
| 25 | 0x4fb3ed | 0x4fb40f | 1 | 1 |
| 26 | 0x4fb368 | 0x4fb382 | 1 | 2 |
| 27 | 0x4fb3ab | 0x4fb3cc | 1 | 1 |
| 28 | 0x4fb384 | 0x4fb3a6 | 1 | 1 |
| 29 | 0x4fb5dc | 0x4fb5e3 | 1 | 0 |
| 30 | 0x4fb43b | 0x4fb455 | 1 | 2 |
| 31 | 0x4fb47d | 0x4fb49f | 1 | 1 |
| 32 | 0x4fb457 | 0x4fb478 | 1 | 1 |
| 33 | 0x4fb56e | 0x4fb580 | 10 | 2 |
| 34 | 0x4fb582 | 0x4fb5a2 | 1 | 0 |
| 35 | 0x4fb5a5 | 0x4fb5ad | 1 | 2 |
| 36 | 0x4fb5af | 0x4fb5d2 | 1 | 0 |
| 37 | 0x4fb5e1 | 0x4fb5e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `fVar4` | local | 9 |
| `fVar5` | local | 2 |
| `fVar9` | local | 21 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 11 |
| `uVar6` | local | 6 |
| `uVar7` | local | 6 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4d9e50, 8) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004fb260["FUN_004fb260"]
    FUN_00501e10_caller["FUN_00501e10"]
    FUN_00501e10_caller --> FUN_004fb260
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    FUN_004d9e50_callee["FUN_004d9e50"]
    FUN_004fb260 -->|"call"| FUN_004d9e50_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_004fb260 -->|"call"| thunk_FUN_00401f7e_callee
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004fb260 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004fb260 -->|"call"| FUN_004ef1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501e10` | `—` | `0x501e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb395` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb3bb` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb3fe` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb425` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb467` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb48e` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb4d1` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb4f7` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb539` | No | No |  |
| `FUN_004d9e50` | `—` | `0x4d9e50` | `0x4fb55d` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x4fb598` | No | Yes | FUN_00401f7e |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4fb5b3` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4fb5be` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5020da` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502219` | FUN_00501e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
