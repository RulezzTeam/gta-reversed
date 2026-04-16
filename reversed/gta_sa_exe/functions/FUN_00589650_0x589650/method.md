# Function: `FUN_00589650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x589650` |
| **Signature** | `undefined FUN_00589650(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x589650\n0x58965a"]
    BB1["Block 1\n0x58a155\n0x58a158"]
    BB2["Block 2\n0x589660\n0x589667"]
    BB3["Block 3\n0x58a155\n0x58a158"]
    BB4["Block 4\n0x58966d\n0x589693"]
    BB5["Block 5\n0x589695\n0x58969d"]
    BB6["Block 6\n0x5896a1\n0x58976c"]
    BB7["Block 7\n0x589772\n0x589775"]
    BB8["Block 8\n0x589777\n0x58977a"]
    BB9["Block 9\n0x589834\n0x5898d1"]
    BB10["Block 10\n0x589780\n0x58982f"]
    BB11["Block 11\n0x5898d7\n0x589a82"]
    BB12["Block 12\n0x589b50\n0x589b57"]
    BB13["Block 13\n0x589b5d\n0x589b60"]
    BB14["Block 14\n0x589b66\n0x589bcd"]
    BB15["Block 15\n0x589bdb\n0x589c07"]
    BB16["Block 16\n0x589bcf\n0x589bd9"]
    BB17["Block 17\n0x589c0b\n0x589c94"]
    BB18["Block 18\n0x589a88\n0x589b4b"]
    BB19["Block 19\n0x589c95\n0x589cbd"]
    BB20["Block 20\n0x589cbf\n0x58a158"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB20
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x589650 | 0x58965a | 0 | 2 |
| 1 | 0x58a155 | 0x58a158 | 1 | 0 |
| 2 | 0x589660 | 0x589667 | 1 | 2 |
| 3 | 0x58a155 | 0x58a158 | 1 | 0 |
| 4 | 0x58966d | 0x589693 | 1 | 2 |
| 5 | 0x589695 | 0x58969d | 1 | 1 |
| 6 | 0x5896a1 | 0x58976c | 2 | 2 |
| 7 | 0x589772 | 0x589775 | 1 | 2 |
| 8 | 0x589777 | 0x58977a | 1 | 2 |
| 9 | 0x589834 | 0x5898d1 | 2 | 1 |
| 10 | 0x589780 | 0x58982f | 2 | 1 |
| 11 | 0x5898d7 | 0x589a82 | 2 | 2 |
| 12 | 0x589b50 | 0x589b57 | 1 | 2 |
| 13 | 0x589b5d | 0x589b60 | 1 | 2 |
| 14 | 0x589b66 | 0x589bcd | 1 | 2 |
| 15 | 0x589bdb | 0x589c07 | 1 | 1 |
| 16 | 0x589bcf | 0x589bd9 | 1 | 1 |
| 17 | 0x589c0b | 0x589c94 | 2 | 1 |
| 18 | 0x589a88 | 0x589b4b | 1 | 1 |
| 19 | 0x589c95 | 0x589cbd | 2 | 1 |
| 20 | 0x589cbf | 0x58a158 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_24` | local | 3 |
| `fStack_4` | local | 92 |
| `fStack_8` | local | 92 |
| `fStack_c` | local | 93 |
| `fVar1` | local | 1 |
| `fVar13` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `iStack_20` | local | 3 |
| `iVar11` | local | 1 |
| `iVar12` | local | 1 |
| `iVar7` | local | 4 |
| `pcVar14` | local | 60 |
| `puVar10` | local | 7 |
| `puVar8` | local | 13 |
| `sStack_1c` | local | 1 |
| `sVar4` | local | 8 |
| `sVar5` | local | 1 |
| `sVar6` | local | 1 |
| `uStack_10` | local | 92 |
| `uVar9` | local | 23 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x7195c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x7194f0, 8) |
| call_arg | callee: (ram, 0x7195b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x601070, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719590, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x728640, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00589650["FUN_00589650"]
    FUN_0058fae0_caller["FUN_0058fae0"]
    FUN_0058fae0_caller --> FUN_00589650
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00589650 -->|"call"| FUN_0056e210_callee
    FUN_007195c0_callee["FUN_007195c0"]
    FUN_00589650 -->|"call"| FUN_007195c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00589650 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00589650 -->|"call"| FUN_00719430_callee
    FUN_007194d0_callee["FUN_007194d0"]
    FUN_00589650 -->|"call"| FUN_007194d0_callee
    FUN_007194f0_callee["FUN_007194f0"]
    FUN_00589650 -->|"call"| FUN_007194f0_callee
    FUN_007195b0_callee["FUN_007195b0"]
    FUN_00589650 -->|"call"| FUN_007195b0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589650 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589650 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589650 -->|"call"| FUN_00821b40_callee
    FUN_00601070_callee["FUN_00601070"]
    FUN_00589650 -->|"call"| FUN_00601070_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00589650 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_00589650 -->|"call"| FUN_00573ee0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00589650 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_00589650 -->|"call"| FUN_00573ee0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00589650 -->|"call"| FUN_00821b40_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00589650 -->|"call"| FUN_00719490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0058fae0` | `—` | `0x58fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x589673` | No | No |  |
| `FUN_007195c0` | `—` | `0x7195c0` | `0x5896a5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5896c5` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5896cd` | No | No |  |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x5896e7` | No | No |  |
| `FUN_007194f0` | `—` | `0x7194f0` | `0x5896ee` | No | No |  |
| `FUN_007195b0` | `—` | `0x7195b0` | `0x5896f5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589717` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58972a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589745` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x589765` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5897eb` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x589808` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589895` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x5898b2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5898d9` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x5898e4` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x5898eb` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58991b` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58993b` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x589943` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58994a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58997a` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58998a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58999e` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5899bd` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5899e5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589a0b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589a23` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589a3d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589a5b` | No | No |  |
| `FUN_00601070` | `—` | `0x601070` | `0x589a7b` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589aa1` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589aad` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589ac1` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589ae2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589afc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589b22` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589b3a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589b7f` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589b8b` | No | No |  |
| `FUN_00743cd0` | `—` | `0x743cd0` | `0x589b95` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589bba` | No | No |  |
| `FUN_00406ce0` | `—` | `0x406ce0` | `0x589bf5` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589c17` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589c36` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589c68` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589c80` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589c9a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589cb8` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589cd8` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589ce4` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589cf8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589d19` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589d30` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589d56` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589d6e` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589d84` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589da2` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589dc0` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589dcc` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589de0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589e01` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589e18` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589e3e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589e56` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589e6c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589e8a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589ea8` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589eb4` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589ec8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589ee9` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589f00` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589f26` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589f3e` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x589f54` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x589f72` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x589f90` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x589f9c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589fb0` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x589fcf` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x589fe2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58a008` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58a020` | No | No |  |
| `FUN_00728640` | `—` | `0x728640` | `0x58a035` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x58a05c` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x58a065` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58a06c` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x58a09f` | No | No |  |
| `FUN_00719590` | `—` | `0x719590` | `0x58a0a6` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a0c6` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x58a0ce` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58a0e5` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x58a0ed` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x58a104` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58a116` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x58a149` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x58fc45` | FUN_0058fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_00589650 | — | READ | Yes | Yes |
