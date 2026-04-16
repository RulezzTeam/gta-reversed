# Function: `FUN_005b6170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b6170` |
| **Signature** | `undefined FUN_005b6170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x5b6170\n0x5b6195"]
    BB1["Block 1\n0x5b619b\n0x5b61c6"]
    BB2["Block 2\n0x5b61c6\n0x5b61c6"]
    BB3["Block 3\n0x5b64c4\n0x5b64dc"]
    BB4["Block 4\n0x5b61d0\n0x5b61f6"]
    BB5["Block 5\n0x5b61f8\n0x5b61f8"]
    BB6["Block 6\n0x5b61fd\n0x5b6214"]
    BB7["Block 7\n0x5b621a\n0x5b6225"]
    BB8["Block 8\n0x5b622b\n0x5b6242"]
    BB9["Block 9\n0x5b6284\n0x5b6296"]
    BB10["Block 10\n0x5b6298\n0x5b62ac"]
    BB11["Block 11\n0x5b62ae\n0x5b62cb"]
    BB12["Block 12\n0x5b62ce\n0x5b62d7"]
    BB13["Block 13\n0x5b62dc\n0x5b62ee"]
    BB14["Block 14\n0x5b62f0\n0x5b6304"]
    BB15["Block 15\n0x5b6306\n0x5b6310"]
    BB16["Block 16\n0x5b6313\n0x5b631c"]
    BB17["Block 17\n0x5b6321\n0x5b6333"]
    BB18["Block 18\n0x5b6335\n0x5b6349"]
    BB19["Block 19\n0x5b634b\n0x5b6355"]
    BB20["Block 20\n0x5b6358\n0x5b6361"]
    BB21["Block 21\n0x5b6366\n0x5b6378"]
    BB22["Block 22\n0x5b637a\n0x5b639e"]
    BB23["Block 23\n0x5b63a3\n0x5b63b5"]
    BB24["Block 24\n0x5b63b7\n0x5b63cd"]
    BB25["Block 25\n0x5b63cf\n0x5b63e1"]
    BB26["Block 26\n0x5b63e3\n0x5b63f9"]
    BB27["Block 27\n0x5b63fb\n0x5b640d"]
    BB28["Block 28\n0x5b6429\n0x5b642c"]
    BB29["Block 29\n0x5b640f\n0x5b6427"]
    BB30["Block 30\n0x5b6244\n0x5b6258"]
    BB31["Block 31\n0x5b625e\n0x5b627f"]
    BB32["Block 32\n0x5b6435\n0x5b6444"]
    BB33["Block 33\n0x5b64ae\n0x5b64ae"]
    BB34["Block 34\n0x5b64d6\n0x5b64dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB33
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB33
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB30
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB32
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB2
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB2
    BB33 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b6170 | 0x5b6195 | 0 | 2 |
| 1 | 0x5b619b | 0x5b61c6 | 1 | 1 |
| 2 | 0x5b61c6 | 0x5b61c6 | 4 | 2 |
| 3 | 0x5b64c4 | 0x5b64dc | 1 | 0 |
| 4 | 0x5b61d0 | 0x5b61f6 | 1 | 2 |
| 5 | 0x5b61f8 | 0x5b61f8 | 1 | 1 |
| 6 | 0x5b61fd | 0x5b6214 | 2 | 2 |
| 7 | 0x5b621a | 0x5b6225 | 1 | 2 |
| 8 | 0x5b622b | 0x5b6242 | 1 | 2 |
| 9 | 0x5b6284 | 0x5b6296 | 1 | 2 |
| 10 | 0x5b6298 | 0x5b62ac | 1 | 2 |
| 11 | 0x5b62ae | 0x5b62cb | 1 | 1 |
| 12 | 0x5b62ce | 0x5b62d7 | 2 | 1 |
| 13 | 0x5b62dc | 0x5b62ee | 1 | 2 |
| 14 | 0x5b62f0 | 0x5b6304 | 1 | 2 |
| 15 | 0x5b6306 | 0x5b6310 | 1 | 1 |
| 16 | 0x5b6313 | 0x5b631c | 2 | 1 |
| 17 | 0x5b6321 | 0x5b6333 | 1 | 2 |
| 18 | 0x5b6335 | 0x5b6349 | 1 | 2 |
| 19 | 0x5b634b | 0x5b6355 | 1 | 1 |
| 20 | 0x5b6358 | 0x5b6361 | 2 | 1 |
| 21 | 0x5b6366 | 0x5b6378 | 1 | 2 |
| 22 | 0x5b637a | 0x5b639e | 1 | 1 |
| 23 | 0x5b63a3 | 0x5b63b5 | 1 | 2 |
| 24 | 0x5b63b7 | 0x5b63cd | 1 | 1 |
| 25 | 0x5b63cf | 0x5b63e1 | 1 | 2 |
| 26 | 0x5b63e3 | 0x5b63f9 | 1 | 1 |
| 27 | 0x5b63fb | 0x5b640d | 1 | 2 |
| 28 | 0x5b6429 | 0x5b642c | 1 | 1 |
| 29 | 0x5b640f | 0x5b6427 | 1 | 1 |
| 30 | 0x5b6244 | 0x5b6258 | 1 | 2 |
| 31 | 0x5b625e | 0x5b627f | 1 | 1 |
| 32 | 0x5b6435 | 0x5b6444 | 8 | 0 |
| 33 | 0x5b64ae | 0x5b64ae | 2 | 1 |
| 34 | 0x5b64d6 | 0x5b64dc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 6 |
| `_Str1` | local | 1 |
| `iStack_38` | local | 36 |
| `iStack_3c` | local | 43 |
| `iVar2` | local | 9 |
| `pFStack_34` | local | 33 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar1` | local | 1 |
| `uStack_1` | local | 36 |
| `uStack_1c` | local | 17 |
| `uStack_20` | local | 35 |
| `uStack_27` | local | 33 |
| `uStack_28` | local | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8213d0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x532310, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x4c9360, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x410390, 8) |
| call_arg | callee: (ram, 0x411140, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x404ac0, 8) |
| call_arg | callee: (ram, 0x405ac0, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x4d3e50, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x459f80, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x4706c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x409bbc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b6170["FUN_005b6170"]
    FUN_005b82c0_caller["FUN_005b82c0"]
    FUN_005b82c0_caller --> FUN_005b6170
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b6170 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b6170 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b6170 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b6170 -->|"call"| FUN_00538950_callee
    _strchr_callee["_strchr"]
    FUN_005b6170 -->|"call"| _strchr_callee
    __strnicmp_callee["__strnicmp"]
    FUN_005b6170 -->|"call"| __strnicmp_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b6170 -->|"call"| FUN_004c5940_callee
    FUN_00532310_callee["FUN_00532310"]
    FUN_005b6170 -->|"call"| FUN_00532310_callee
    __strnicmp_callee["__strnicmp"]
    FUN_005b6170 -->|"call"| __strnicmp_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005b6170 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005b6170 -->|"call"| FUN_00731c80_callee
    FUN_004c9360_callee["FUN_004c9360"]
    FUN_005b6170 -->|"call"| FUN_004c9360_callee
    __strnicmp_callee["__strnicmp"]
    FUN_005b6170 -->|"call"| __strnicmp_callee
    FUN_00410390_callee["FUN_00410390"]
    FUN_005b6170 -->|"call"| FUN_00410390_callee
    thunk_FUN_01563290_callee["thunk_FUN_01563290"]
    FUN_005b6170 -->|"call"| thunk_FUN_01563290_callee
    __strnicmp_callee["__strnicmp"]
    FUN_005b6170 -->|"call"| __strnicmp_callee
    FUN_00404ac0_callee["FUN_00404ac0"]
    FUN_005b6170 -->|"call"| FUN_00404ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b82c0` | `—` | `0x5b82c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b6183` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x5b61ab` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5b61b8` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5b61e1` | No | No |  |
| `_strchr` | `—` | `0x8213d0` | `0x5b6208` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b6238` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b624e` | No | No |  |
| `FUN_00532310` | `—` | `0x532310` | `0x5b627a` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b628c` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5b629d` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5b62b3` | No | No |  |
| `FUN_004c9360` | `—` | `0x4c9360` | `0x5b62c2` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b62e4` | No | No |  |
| `FUN_00410390` | `—` | `0x410390` | `0x5b62f5` | No | No |  |
| `thunk_FUN_01563290` | `—` | `0x411140` | `0x5b630b` | No | Yes | FUN_01563290 |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b6329` | No | No |  |
| `FUN_00404ac0` | `—` | `0x404ac0` | `0x5b633a` | No | No |  |
| `thunk_FUN_0156c470` | `—` | `0x405ac0` | `0x5b6350` | No | Yes | FUN_0156c470 |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b636e` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b6389` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b63ab` | No | No |  |
| `FUN_004d3e50` | `—` | `0x4d3e50` | `0x5b63bc` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b63d7` | No | No |  |
| `thunk_FUN_0156f110` | `—` | `0x459f80` | `0x5b63e8` | No | Yes | FUN_0156f110 |
| `__strnicmp` | `—` | `0x835ac7` | `0x5b6403` | No | No |  |
| `thunk_FUN_0156b7a0` | `—` | `0x4706c0` | `0x5b6419` | No | Yes | FUN_0156b7a0 |
| `FUN_00409bbc` | `—` | `0x409bbc` | `0x5b6444` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b64ce` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8310` | FUN_005b82c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
