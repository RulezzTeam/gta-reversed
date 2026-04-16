# Function: `FUN_006dd130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dd130` |
| **Signature** | `undefined FUN_006dd130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd130\n0x6dd167"]
    BB1["Block 1\n0x6dd16d\n0x6dd17e"]
    BB2["Block 2\n0x6dd184\n0x6dd190"]
    BB3["Block 3\n0x6dd196\n0x6dd19f"]
    BB4["Block 4\n0x6dd1a5\n0x6dd1b0"]
    BB5["Block 5\n0x6dd1b2\n0x6dd1b9"]
    BB6["Block 6\n0x6dd1bf\n0x6dd1c9"]
    BB7["Block 7\n0x6dd1cb\n0x6dd1cb"]
    BB8["Block 8\n0x6dd1d0\n0x6dd1d5"]
    BB9["Block 9\n0x6dd1dc\n0x6dd1dc"]
    BB10["Block 10\n0x6dd1d7\n0x6dd1da"]
    BB11["Block 11\n0x6dd1df\n0x6dd20e"]
    BB12["Block 12\n0x6dd214\n0x6dd230"]
    BB13["Block 13\n0x6dd24f\n0x6dd25a"]
    BB14["Block 14\n0x6dd25c\n0x6dd25e"]
    BB15["Block 15\n0x6dd232\n0x6dd243"]
    BB16["Block 16\n0x6dd245\n0x6dd24d"]
    BB17["Block 17\n0x6dd264\n0x6dd26f"]
    BB18["Block 18\n0x6dd275\n0x6dd282"]
    BB19["Block 19\n0x6dd284\n0x6dd295"]
    BB20["Block 20\n0x6dd29d\n0x6dd29f"]
    BB21["Block 21\n0x6dd2a7\n0x6dd2ba"]
    BB22["Block 22\n0x6dd2bc\n0x6dd2bc"]
    BB23["Block 23\n0x6dd2be\n0x6dd309"]
    BB24["Block 24\n0x6dd30b\n0x6dd32b"]
    BB25["Block 25\n0x6dd32d\n0x6dd375"]
    BB26["Block 26\n0x6dd37d\n0x6dd37f"]
    BB27["Block 27\n0x6dd387\n0x6dd39c"]
    BB28["Block 28\n0x6dd3a7\n0x6dd3a9"]
    BB29["Block 29\n0x6dd3b4\n0x6dd3c9"]
    BB30["Block 30\n0x6dd3d4\n0x6dd3d6"]
    BB31["Block 31\n0x6dd3e1\n0x6dd42c"]
    BB32["Block 32\n0x6dd42e\n0x6dd43c"]
    BB33["Block 33\n0x6dd440\n0x6dd6d3"]
    BB34["Block 34\n0x6dd6da\n0x6dd6e1"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB34
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB34
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB34
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dd130 | 0x6dd167 | 0 | 2 |
| 1 | 0x6dd16d | 0x6dd17e | 1 | 2 |
| 2 | 0x6dd184 | 0x6dd190 | 1 | 2 |
| 3 | 0x6dd196 | 0x6dd19f | 1 | 2 |
| 4 | 0x6dd1a5 | 0x6dd1b0 | 1 | 2 |
| 5 | 0x6dd1b2 | 0x6dd1b9 | 1 | 2 |
| 6 | 0x6dd1bf | 0x6dd1c9 | 2 | 2 |
| 7 | 0x6dd1cb | 0x6dd1cb | 1 | 1 |
| 8 | 0x6dd1d0 | 0x6dd1d5 | 2 | 2 |
| 9 | 0x6dd1dc | 0x6dd1dc | 1 | 1 |
| 10 | 0x6dd1d7 | 0x6dd1da | 1 | 1 |
| 11 | 0x6dd1df | 0x6dd20e | 2 | 2 |
| 12 | 0x6dd214 | 0x6dd230 | 1 | 2 |
| 13 | 0x6dd24f | 0x6dd25a | 1 | 2 |
| 14 | 0x6dd25c | 0x6dd25e | 1 | 1 |
| 15 | 0x6dd232 | 0x6dd243 | 1 | 2 |
| 16 | 0x6dd245 | 0x6dd24d | 1 | 1 |
| 17 | 0x6dd264 | 0x6dd26f | 4 | 2 |
| 18 | 0x6dd275 | 0x6dd282 | 1 | 2 |
| 19 | 0x6dd284 | 0x6dd295 | 1 | 2 |
| 20 | 0x6dd29d | 0x6dd29f | 1 | 1 |
| 21 | 0x6dd2a7 | 0x6dd2ba | 3 | 2 |
| 22 | 0x6dd2bc | 0x6dd2bc | 1 | 1 |
| 23 | 0x6dd2be | 0x6dd309 | 2 | 2 |
| 24 | 0x6dd30b | 0x6dd32b | 1 | 1 |
| 25 | 0x6dd32d | 0x6dd375 | 2 | 2 |
| 26 | 0x6dd37d | 0x6dd37f | 1 | 1 |
| 27 | 0x6dd387 | 0x6dd39c | 2 | 2 |
| 28 | 0x6dd3a7 | 0x6dd3a9 | 1 | 1 |
| 29 | 0x6dd3b4 | 0x6dd3c9 | 2 | 2 |
| 30 | 0x6dd3d4 | 0x6dd3d6 | 1 | 1 |
| 31 | 0x6dd3e1 | 0x6dd42c | 2 | 2 |
| 32 | 0x6dd42e | 0x6dd43c | 1 | 1 |
| 33 | 0x6dd440 | 0x6dd6d3 | 2 | 0 |
| 34 | 0x6dd6da | 0x6dd6e1 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 5 |
| `cVar4` | local | 3 |
| `fStack_10` | local | 27 |
| `fStack_2c` | local | 33 |
| `fStack_30` | local | 24 |
| `fStack_34` | local | 24 |
| `fStack_38` | local | 25 |
| `fStack_3c` | local | 25 |
| `fStack_4` | local | 27 |
| `fStack_40` | local | 25 |
| `fStack_5c` | local | 13 |
| `fStack_60` | local | 13 |
| `fStack_64` | local | 13 |
| `fStack_68` | local | 24 |
| `fStack_6c` | local | 24 |
| `fStack_70` | local | 24 |
| `fStack_80` | local | 7 |
| `fStack_c` | local | 27 |
| `fVar1` | local | 2 |
| `fVar10` | local | 7 |
| `fVar11` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 4 |
| `iVar6` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `pfVar7` | local | 3 |
| `puVar9` | local | 5 |
| `uStack_44` | local | 9 |
| `uStack_48` | local | 9 |
| `uStack_4c` | local | 9 |
| `uStack_50` | local | 20 |
| `uStack_54` | local | 20 |
| `uStack_58` | local | 20 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50aed0, 8) |
| call_arg | callee: (ram, 0x536bc0, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x4082c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x406d70, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x40fef0, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x41bd90, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006dd130["FUN_006dd130"]
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> FUN_006dd130
    FUN_006ca63e_caller["FUN_006ca63e"]
    FUN_006ca63e_caller --> FUN_006dd130
    FUN_0050aed0_callee["FUN_0050aed0"]
    FUN_006dd130 -->|"call"| FUN_0050aed0_callee
    FUN_00536bc0_callee["FUN_00536bc0"]
    FUN_006dd130 -->|"call"| FUN_00536bc0_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006dd130 -->|"call"| FUN_0040fe60_callee
    FUN_004082c0_callee["FUN_004082c0"]
    FUN_006dd130 -->|"call"| FUN_004082c0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006dd130 -->|"call"| FUN_00821b40_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006dd130 -->|"call"| FUN_0041bd90_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006dd130 -->|"call"| FUN_00821b40_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006dd130 -->|"call"| FUN_004ab290_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006dd130 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006dd130 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006dd130 -->|"call"| FUN_0059c890_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006dd130 -->|"call"| FUN_0041bd90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006dd130 -->|"call"| FUN_0040fec0_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006dd130 -->|"call"| FUN_0041bd90_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006dd130 -->|"call"| FUN_0040fec0_callee
    FUN_00406d70_callee["FUN_00406d70"]
    FUN_006dd130 -->|"call"| FUN_00406d70_callee
    FUN_0041bd90_callee["FUN_0041bd90"]
    FUN_006dd130 -->|"call"| FUN_0041bd90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f1180` | `—` | `0x6f1180` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050aed0` | `—` | `0x50aed0` | `0x6dd189` | No | No |  |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x6dd198` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6dd1e6` | No | No |  |
| `FUN_004082c0` | `—` | `0x4082c0` | `0x6dd1fa` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6dd2b1` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd2e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6dd326` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6dd354` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6dd3e3` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6dd3fe` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6dd478` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd4bc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd4d2` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd4f8` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd50a` | No | No |  |
| `FUN_00406d70` | `—` | `0x406d70` | `0x6dd517` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd529` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd53e` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6dd54b` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6dd559` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6dd589` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6dd5b8` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd5fc` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd612` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd638` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd64a` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6dd657` | No | No |  |
| `FUN_0041bd90` | `—` | `0x41bd90` | `0x6dd669` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6dd67e` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x6dd68b` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x6dd695` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6dd6c5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6caaac` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f173b` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
