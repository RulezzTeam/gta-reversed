# Function: `FUN_004bb2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb2e0` |
| **Signature** | `undefined FUN_004bb2e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb2e0\n0x4bb306"]
    BB1["Block 1\n0x4bb30c\n0x4bb313"]
    BB2["Block 2\n0x4bb315\n0x4bb326"]
    BB3["Block 3\n0x4bb328\n0x4bb334"]
    BB4["Block 4\n0x4bb336\n0x4bb33e"]
    BB5["Block 5\n0x4bb340\n0x4bb342"]
    BB6["Block 6\n0x4bb344\n0x4bb34b"]
    BB7["Block 7\n0x4bb34d\n0x4bb354"]
    BB8["Block 8\n0x4bb356\n0x4bb368"]
    BB9["Block 9\n0x4bb36d\n0x4bb381"]
    BB10["Block 10\n0x4bb387\n0x4bb39c"]
    BB11["Block 11\n0x4bb3a1\n0x4bb3bc"]
    BB12["Block 12\n0x4bb51f\n0x4bb537"]
    BB13["Block 13\n0x4bb53d\n0x4bb560"]
    BB14["Block 14\n0x4bb565\n0x4bb57d"]
    BB15["Block 15\n0x4bb583\n0x4bb5a6"]
    BB16["Block 16\n0x4bb5ab\n0x4bb5b6"]
    BB17["Block 17\n0x4bb5b8\n0x4bb5c0"]
    BB18["Block 18\n0x4bb5ef\n0x4bb607"]
    BB19["Block 19\n0x4bb609\n0x4bb637"]
    BB20["Block 20\n0x4bb5c2\n0x4bb5da"]
    BB21["Block 21\n0x4bb5dc\n0x4bb5ed"]
    BB22["Block 22\n0x4bb4ba\n0x4bb4d2"]
    BB23["Block 23\n0x4bb4d4\n0x4bb4db"]
    BB24["Block 24\n0x4bb4dd\n0x4bb4fc"]
    BB25["Block 25\n0x4bb4fe\n0x4bb51a"]
    BB26["Block 26\n0x4bb3f1\n0x4bb409"]
    BB27["Block 27\n0x4bb40b\n0x4bb412"]
    BB28["Block 28\n0x4bb414\n0x4bb433"]
    BB29["Block 29\n0x4bb444\n0x4bb444"]
    BB30["Block 30\n0x4bb435\n0x4bb442"]
    BB31["Block 31\n0x4bb446\n0x4bb46a"]
    BB32["Block 32\n0x4bb46c\n0x4bb49f"]
    BB33["Block 33\n0x4bb4a4\n0x4bb4b5"]
    BB34["Block 34\n0x4bb3c3\n0x4bb3db"]
    BB35["Block 35\n0x4bb639\n0x4bb639"]
    BB36["Block 36\n0x4bb3e1\n0x4bb3ec"]
    BB37["Block 37\n0x4bb63b\n0x4bb63b"]
    BB38["Block 38\n0x4bb63e\n0x4bb647"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB38
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB38
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB35
    BB10 -->|"fallthrough"| BB37
    BB11 -->|"switch case"| BB34
    BB11 -->|"switch case"| BB38
    BB11 -->|"switch case"| BB26
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB35
    BB13 -->|"fallthrough"| BB37
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB35
    BB15 -->|"fallthrough"| BB37
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB35
    BB19 -->|"fallthrough"| BB37
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB38
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB38
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb2e0 | 0x4bb306 | 0 | 2 |
| 1 | 0x4bb30c | 0x4bb313 | 1 | 2 |
| 2 | 0x4bb315 | 0x4bb326 | 1 | 2 |
| 3 | 0x4bb328 | 0x4bb334 | 2 | 2 |
| 4 | 0x4bb336 | 0x4bb33e | 1 | 2 |
| 5 | 0x4bb340 | 0x4bb342 | 1 | 2 |
| 6 | 0x4bb344 | 0x4bb34b | 1 | 2 |
| 7 | 0x4bb34d | 0x4bb354 | 1 | 2 |
| 8 | 0x4bb356 | 0x4bb368 | 2 | 1 |
| 9 | 0x4bb36d | 0x4bb381 | 2 | 2 |
| 10 | 0x4bb387 | 0x4bb39c | 1 | 1 |
| 11 | 0x4bb3a1 | 0x4bb3bc | 3 | 7 |
| 12 | 0x4bb51f | 0x4bb537 | 1 | 2 |
| 13 | 0x4bb53d | 0x4bb560 | 1 | 1 |
| 14 | 0x4bb565 | 0x4bb57d | 1 | 2 |
| 15 | 0x4bb583 | 0x4bb5a6 | 1 | 1 |
| 16 | 0x4bb5ab | 0x4bb5b6 | 1 | 2 |
| 17 | 0x4bb5b8 | 0x4bb5c0 | 1 | 2 |
| 18 | 0x4bb5ef | 0x4bb607 | 2 | 2 |
| 19 | 0x4bb609 | 0x4bb637 | 1 | 1 |
| 20 | 0x4bb5c2 | 0x4bb5da | 1 | 2 |
| 21 | 0x4bb5dc | 0x4bb5ed | 1 | 1 |
| 22 | 0x4bb4ba | 0x4bb4d2 | 1 | 2 |
| 23 | 0x4bb4d4 | 0x4bb4db | 1 | 1 |
| 24 | 0x4bb4dd | 0x4bb4fc | 2 | 2 |
| 25 | 0x4bb4fe | 0x4bb51a | 1 | 1 |
| 26 | 0x4bb3f1 | 0x4bb409 | 1 | 2 |
| 27 | 0x4bb40b | 0x4bb412 | 1 | 1 |
| 28 | 0x4bb414 | 0x4bb433 | 2 | 2 |
| 29 | 0x4bb444 | 0x4bb444 | 1 | 1 |
| 30 | 0x4bb435 | 0x4bb442 | 1 | 1 |
| 31 | 0x4bb446 | 0x4bb46a | 2 | 2 |
| 32 | 0x4bb46c | 0x4bb49f | 1 | 1 |
| 33 | 0x4bb4a4 | 0x4bb4b5 | 2 | 1 |
| 34 | 0x4bb3c3 | 0x4bb3db | 1 | 2 |
| 35 | 0x4bb639 | 0x4bb639 | 6 | 1 |
| 36 | 0x4bb3e1 | 0x4bb3ec | 1 | 1 |
| 37 | 0x4bb63b | 0x4bb63b | 7 | 1 |
| 38 | 0x4bb63e | 0x4bb647 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 15 |
| `iVar3` | local | 4 |
| `iVar5` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 38 |
| `pvStack_c` | local | 38 |
| `uStack_4` | local | 51 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4b9ff0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630040, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x632d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x421150, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b930, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bb2e0["FUN_004bb2e0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bb2e0
    FUN_004b9ff0_callee["FUN_004b9ff0"]
    FUN_004bb2e0 -->|"call"| FUN_004b9ff0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00630040_callee["FUN_00630040"]
    FUN_004bb2e0 -->|"call"| FUN_00630040_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_004bb2e0 -->|"call"| thunk_FUN_015667c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_004bb2e0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_015667c0_callee["thunk_FUN_015667c0"]
    FUN_004bb2e0 -->|"call"| thunk_FUN_015667c0_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bb2e0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bb2e0 -->|"call"| FUN_0065c430_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bb2e0 -->|"call"| FUN_00632d10_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_004bb2e0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_004bb2e0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb2e0 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b9ff0` | `—` | `0x4b9ff0` | `0x4bb363` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb36f` | No | No |  |
| `FUN_00630040` | `—` | `0x630040` | `0x4bb397` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb3c5` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x4bb3e7` | No | Yes | FUN_015667c0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb3f3` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bb40d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb41d` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x4bb43d` | No | Yes | FUN_015667c0 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bb44d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb454` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bb48b` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bb497` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bb4ad` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb4bc` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x4bb4d6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb4e6` | No | No |  |
| `thunk_FUN_015667c0` | `—` | `0x421150` | `0x4bb506` | No | Yes | FUN_015667c0 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x4bb512` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb521` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bb55b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb567` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4bb5a1` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4bb5b9` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb5c4` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4bb5e8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb5f1` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bb632` | No | No |  |
| `FUN_00407e81` | `—` | `0x407e81` | `0x4bb647` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3bfb` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bb2e0 | — | READ | Yes | Yes |
