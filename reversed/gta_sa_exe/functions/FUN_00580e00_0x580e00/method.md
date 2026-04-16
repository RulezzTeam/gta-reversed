# Function: `FUN_00580e00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x580e00` |
| **Signature** | `undefined FUN_00580e00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x580e00\n0x580e31"]
    BB1["Block 1\n0x580e33\n0x580e33"]
    BB2["Block 2\n0x580e38\n0x580e53"]
    BB3["Block 3\n0x580e59\n0x580e68"]
    BB4["Block 4\n0x580e6a\n0x580e7d"]
    BB5["Block 5\n0x580e80\n0x580e99"]
    BB6["Block 6\n0x580e9b\n0x580ead"]
    BB7["Block 7\n0x580eb1\n0x580ec4"]
    BB8["Block 8\n0x580ec6\n0x580f74"]
    BB9["Block 9\n0x580f78\n0x580fee"]
    BB10["Block 10\n0x580ff4\n0x581009"]
    BB11["Block 11\n0x58100f\n0x581018"]
    BB12["Block 12\n0x58101a\n0x58101a"]
    BB13["Block 13\n0x581021\n0x581060"]
    BB14["Block 14\n0x581073\n0x58108e"]
    BB15["Block 15\n0x581094\n0x58109c"]
    BB16["Block 16\n0x581177\n0x5811e8"]
    BB17["Block 17\n0x5810a2\n0x5810ac"]
    BB18["Block 18\n0x58110a\n0x581175"]
    BB19["Block 19\n0x5810ae\n0x581105"]
    BB20["Block 20\n0x5811ec\n0x5811f4"]
    BB21["Block 21\n0x5811f7\n0x581210"]
    BB22["Block 22\n0x581216\n0x58122b"]
    BB23["Block 23\n0x581231\n0x58123f"]
    BB24["Block 24\n0x581245\n0x58124c"]
    BB25["Block 25\n0x581250\n0x581264"]
    BB26["Block 26\n0x58126a\n0x581272"]
    BB27["Block 27\n0x581360\n0x58136e"]
    BB28["Block 28\n0x58139b\n0x5813aa"]
    BB29["Block 29\n0x5813d1\n0x5813f0"]
    BB30["Block 30\n0x5813ac\n0x5813cf"]
    BB31["Block 31\n0x581370\n0x581399"]
    BB32["Block 32\n0x581278\n0x581281"]
    BB33["Block 33\n0x581283\n0x58128c"]
    BB34["Block 34\n0x5812c1\n0x5812cf"]
    BB35["Block 35\n0x5812ff\n0x58130e"]
    BB36["Block 36\n0x581338\n0x58135b"]
    BB37["Block 37\n0x581310\n0x581333"]
    BB38["Block 38\n0x5812d1\n0x5812fa"]
    BB39["Block 39\n0x58128e\n0x5812bc"]
    BB40["Block 40\n0x5813f4\n0x581403"]
    BB41["Block 41\n0x581667\n0x581680"]
    BB42["Block 42\n0x58168a\n0x5816c5"]
    BB43["Block 43\n0x5816cb\n0x5816d5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB22
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB10
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB42
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"fallthrough"| BB40
    BB31 -->|"fallthrough"| BB40
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB39
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB25
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x580e00 | 0x580e31 | 0 | 2 |
| 1 | 0x580e33 | 0x580e33 | 1 | 1 |
| 2 | 0x580e38 | 0x580e53 | 2 | 2 |
| 3 | 0x580e59 | 0x580e68 | 1 | 2 |
| 4 | 0x580e6a | 0x580e7d | 1 | 1 |
| 5 | 0x580e80 | 0x580e99 | 2 | 2 |
| 6 | 0x580e9b | 0x580ead | 1 | 1 |
| 7 | 0x580eb1 | 0x580ec4 | 2 | 2 |
| 8 | 0x580ec6 | 0x580f74 | 2 | 1 |
| 9 | 0x580f78 | 0x580fee | 2 | 2 |
| 10 | 0x580ff4 | 0x581009 | 2 | 2 |
| 11 | 0x58100f | 0x581018 | 1 | 2 |
| 12 | 0x58101a | 0x58101a | 1 | 1 |
| 13 | 0x581021 | 0x581060 | 2 | 2 |
| 14 | 0x581073 | 0x58108e | 2 | 2 |
| 15 | 0x581094 | 0x58109c | 2 | 2 |
| 16 | 0x581177 | 0x5811e8 | 1 | 1 |
| 17 | 0x5810a2 | 0x5810ac | 1 | 2 |
| 18 | 0x58110a | 0x581175 | 1 | 1 |
| 19 | 0x5810ae | 0x581105 | 1 | 1 |
| 20 | 0x5811ec | 0x5811f4 | 3 | 1 |
| 21 | 0x5811f7 | 0x581210 | 2 | 2 |
| 22 | 0x581216 | 0x58122b | 2 | 2 |
| 23 | 0x581231 | 0x58123f | 2 | 2 |
| 24 | 0x581245 | 0x58124c | 1 | 1 |
| 25 | 0x581250 | 0x581264 | 2 | 2 |
| 26 | 0x58126a | 0x581272 | 1 | 2 |
| 27 | 0x581360 | 0x58136e | 1 | 2 |
| 28 | 0x58139b | 0x5813aa | 1 | 2 |
| 29 | 0x5813d1 | 0x5813f0 | 1 | 1 |
| 30 | 0x5813ac | 0x5813cf | 1 | 1 |
| 31 | 0x581370 | 0x581399 | 1 | 1 |
| 32 | 0x581278 | 0x581281 | 1 | 2 |
| 33 | 0x581283 | 0x58128c | 1 | 2 |
| 34 | 0x5812c1 | 0x5812cf | 2 | 2 |
| 35 | 0x5812ff | 0x58130e | 1 | 2 |
| 36 | 0x581338 | 0x58135b | 1 | 1 |
| 37 | 0x581310 | 0x581333 | 1 | 1 |
| 38 | 0x5812d1 | 0x5812fa | 1 | 1 |
| 39 | 0x58128e | 0x5812bc | 1 | 1 |
| 40 | 0x5813f4 | 0x581403 | 7 | 0 |
| 41 | 0x581667 | 0x581680 | 1 | 2 |
| 42 | 0x58168a | 0x5816c5 | 2 | 2 |
| 43 | 0x5816cb | 0x5816d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_1c5` | local | 3 |
| `bStack_1d5` | local | 11 |
| `cVar2` | local | 9 |
| `cVar7` | local | 11 |
| `cVar8` | local | 11 |
| `extraout_ST0` | local | 1 |
| `fStack_1ac` | local | 31 |
| `fStack_1b0` | local | 31 |
| `fVar1` | local | 4 |
| `fVar13` | local | 5 |
| `fVar14` | local | 4 |
| `iVar12` | local | 1 |
| `iVar6` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar9` | local | 3 |
| `puVar4` | local | 4 |
| `uStack_1a8` | local | 31 |
| `uStack_1b4` | local | 31 |
| `uStack_1d0` | local | 7 |
| `uVar10` | local | 2 |
| `uVar11` | local | 1 |
| `uVar3` | local | 6 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |
| parameter | param_2 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x573ee0, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719570, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719510, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x407e3b, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00580e00["FUN_00580e00"]
    FUN_00582630_caller["FUN_00582630"]
    FUN_00582630_caller --> FUN_00580e00
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00580e00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00580e00 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00580e00 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00580e00 -->|"call"| FUN_007170c0_callee
    FUN_00573ee0_callee["FUN_00573ee0"]
    FUN_00580e00 -->|"call"| FUN_00573ee0_callee
    FUN_00719490_callee["FUN_00719490"]
    FUN_00580e00 -->|"call"| FUN_00719490_callee
    FUN_00719380_callee["FUN_00719380"]
    FUN_00580e00 -->|"call"| FUN_00719380_callee
    FUN_00719570_callee["FUN_00719570"]
    FUN_00580e00 -->|"call"| FUN_00719570_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00580e00 -->|"call"| FUN_007170c0_callee
    FUN_00719510_callee["FUN_00719510"]
    FUN_00580e00 -->|"call"| FUN_00719510_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00580e00 -->|"call"| FUN_00719610_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_00580e00 -->|"call"| FUN_00719610_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_00580e00 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_00580e00 -->|"call"| FUN_00719430_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00580e00 -->|"call"| FUN_00821b40_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00580e00 -->|"call"| FUN_006a0050_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00580e00 -->|"call"| FUN_006a0050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582630` | `—` | `0x582630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x580e1f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x580e8d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x580ea8` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x580f46` | No | No |  |
| `FUN_00573ee0` | `—` | `0x573ee0` | `0x580f6f` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x580f7a` | No | No |  |
| `FUN_00719380` | `—` | `0x719380` | `0x580fa4` | No | No |  |
| `FUN_00719570` | `—` | `0x719570` | `0x580fab` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x580fc2` | No | No |  |
| `FUN_00719510` | `—` | `0x719510` | `0x580fca` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x580fd1` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x58102a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x581048` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x581050` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x581080` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x5810bd` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x581122` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x581191` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x5811ef` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x5813f4` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x5813fc` | No | No |  |
| `FUN_00407e3b` | `—` | `0x407e3b` | `0x581403` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5816a9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582687` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5826d9` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582757` | FUN_00582630 | — | UNCONDITIONAL_CALL | Yes | Yes |
