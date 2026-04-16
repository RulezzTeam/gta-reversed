# Function: `FUN_0071bc40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71bc40` |
| **Signature** | `undefined FUN_0071bc40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x71bc40\n0x71bc51"]
    BB1["Block 1\n0x71bc57\n0x71bc73"]
    BB2["Block 2\n0x71bc79\n0x71bc7e"]
    BB3["Block 3\n0x71bc84\n0x71bcd2"]
    BB4["Block 4\n0x71bcde\n0x71bce2"]
    BB5["Block 5\n0x71bcd4\n0x71bcdc"]
    BB6["Block 6\n0x71bce6\n0x71bcf3"]
    BB7["Block 7\n0x71bcf5\n0x71bcf9"]
    BB8["Block 8\n0x71bcff\n0x71bd08"]
    BB9["Block 9\n0x71bd0a\n0x71bd0c"]
    BB10["Block 10\n0x71bd10\n0x71bd21"]
    BB11["Block 11\n0x71bd2d\n0x71bd31"]
    BB12["Block 12\n0x71bd23\n0x71bd2b"]
    BB13["Block 13\n0x71bd35\n0x71bd42"]
    BB14["Block 14\n0x71bd44\n0x71bd48"]
    BB15["Block 15\n0x71bd4e\n0x71bd57"]
    BB16["Block 16\n0x71bd59\n0x71bd5d"]
    BB17["Block 17\n0x71bd69\n0x71bd9b"]
    BB18["Block 18\n0x71bda0\n0x71bdc6"]
    BB19["Block 19\n0x71bdc8\n0x71bdce"]
    BB20["Block 20\n0x71bdd2\n0x71bdd9"]
    BB21["Block 21\n0x71bddb\n0x71bdf4"]
    BB22["Block 22\n0x71bdf6\n0x71be04"]
    BB23["Block 23\n0x71be09\n0x71be45"]
    BB24["Block 24\n0x71be47\n0x71be55"]
    BB25["Block 25\n0x71be5a\n0x71be85"]
    BB26["Block 26\n0x71bf8d\n0x71bf8f"]
    BB27["Block 27\n0x71bf96\n0x71bf96"]
    BB28["Block 28\n0x71bf91\n0x71bf94"]
    BB29["Block 29\n0x71bf99\n0x71c082"]
    BB30["Block 30\n0x71be8b\n0x71be8d"]
    BB31["Block 31\n0x71be94\n0x71be94"]
    BB32["Block 32\n0x71be8f\n0x71be92"]
    BB33["Block 33\n0x71be97\n0x71bf88"]
    BB34["Block 34\n0x71c084\n0x71c0a0"]
    BB35["Block 35\n0x71c0a3\n0x71c0ba"]
    BB36["Block 36\n0x71c0bd\n0x71c0c2"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB35
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB18
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71bc40 | 0x71bc51 | 0 | 2 |
| 1 | 0x71bc57 | 0x71bc73 | 1 | 2 |
| 2 | 0x71bc79 | 0x71bc7e | 1 | 2 |
| 3 | 0x71bc84 | 0x71bcd2 | 1 | 2 |
| 4 | 0x71bcde | 0x71bce2 | 1 | 1 |
| 5 | 0x71bcd4 | 0x71bcdc | 1 | 1 |
| 6 | 0x71bce6 | 0x71bcf3 | 2 | 2 |
| 7 | 0x71bcf5 | 0x71bcf9 | 1 | 1 |
| 8 | 0x71bcff | 0x71bd08 | 2 | 2 |
| 9 | 0x71bd0a | 0x71bd0c | 1 | 1 |
| 10 | 0x71bd10 | 0x71bd21 | 2 | 2 |
| 11 | 0x71bd2d | 0x71bd31 | 1 | 1 |
| 12 | 0x71bd23 | 0x71bd2b | 1 | 1 |
| 13 | 0x71bd35 | 0x71bd42 | 2 | 2 |
| 14 | 0x71bd44 | 0x71bd48 | 1 | 1 |
| 15 | 0x71bd4e | 0x71bd57 | 2 | 2 |
| 16 | 0x71bd59 | 0x71bd5d | 1 | 1 |
| 17 | 0x71bd69 | 0x71bd9b | 2 | 1 |
| 18 | 0x71bda0 | 0x71bdc6 | 2 | 2 |
| 19 | 0x71bdc8 | 0x71bdce | 1 | 1 |
| 20 | 0x71bdd2 | 0x71bdd9 | 2 | 2 |
| 21 | 0x71bddb | 0x71bdf4 | 1 | 2 |
| 22 | 0x71bdf6 | 0x71be04 | 1 | 1 |
| 23 | 0x71be09 | 0x71be45 | 2 | 2 |
| 24 | 0x71be47 | 0x71be55 | 1 | 1 |
| 25 | 0x71be5a | 0x71be85 | 2 | 2 |
| 26 | 0x71bf8d | 0x71bf8f | 1 | 2 |
| 27 | 0x71bf96 | 0x71bf96 | 1 | 1 |
| 28 | 0x71bf91 | 0x71bf94 | 1 | 1 |
| 29 | 0x71bf99 | 0x71c082 | 2 | 1 |
| 30 | 0x71be8b | 0x71be8d | 1 | 2 |
| 31 | 0x71be94 | 0x71be94 | 1 | 1 |
| 32 | 0x71be8f | 0x71be92 | 1 | 1 |
| 33 | 0x71be97 | 0x71bf88 | 2 | 1 |
| 34 | 0x71c084 | 0x71c0a0 | 2 | 1 |
| 35 | 0x71c0a3 | 0x71c0ba | 3 | 1 |
| 36 | 0x71c0bd | 0x71c0c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_30` | local | 8 |
| `fStack_10` | local | 5 |
| `fStack_34` | local | 17 |
| `fStack_38` | local | 17 |
| `fStack_3c` | local | 17 |
| `fStack_4` | local | 5 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 4 |
| `fStack_48` | local | 4 |
| `fStack_4c` | local | 18 |
| `fStack_50` | local | 18 |
| `fStack_54` | local | 18 |
| `fStack_58` | local | 16 |
| `fStack_5c` | local | 16 |
| `fStack_60` | local | 16 |
| `fStack_64` | local | 4 |
| `fStack_68` | local | 5 |
| `fVar2` | local | 6 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `iVar7` | local | 13 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar6` | local | 3 |
| `uVar1` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | float |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x411590, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| call_arg | callee: (ram, 0x506ee0, 8) |
| call_arg | callee: (ram, 0x71b620, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071bc40["FUN_0071bc40"]
    FUN_00548680_caller["FUN_00548680"]
    FUN_00548680_caller --> FUN_0071bc40
    FUN_0071c0d0_caller["FUN_0071c0d0"]
    FUN_0071c0d0_caller --> FUN_0071bc40
    FUN_0071c1a0_caller["FUN_0071c1a0"]
    FUN_0071c1a0_caller --> FUN_0071bc40
    FUN_0054a2c6_caller["FUN_0054a2c6"]
    FUN_0054a2c6_caller --> FUN_0071bc40
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071bc40 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071bc40 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071bc40 -->|"call"| FUN_00411590_callee
    FUN_00411590_callee["FUN_00411590"]
    FUN_0071bc40 -->|"call"| FUN_00411590_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0071bc40 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0071bc40 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071bc40 -->|"call"| FUN_0059c890_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0071bc40 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0071bc40 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071bc40 -->|"call"| FUN_0059c890_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071bc40 -->|"call"| FUN_00506ee0_callee
    FUN_00506ee0_callee["FUN_00506ee0"]
    FUN_0071bc40 -->|"call"| FUN_00506ee0_callee
    thunk_FUN_00403985_callee["thunk_FUN_00403985"]
    FUN_0071bc40 -->|"call"| thunk_FUN_00403985_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00548680` | `—` | `0x548680` |
| `FUN_0071c0d0` | `—` | `0x71c0d0` |
| `FUN_0071c1a0` | `—` | `0x71c1a0` |
| `FUN_0054a2c6` | `—` | `0x54a2c6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00411590` | `—` | `0x411590` | `0x71bc8d` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71bc9b` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71bca9` | No | No |  |
| `FUN_00411590` | `—` | `0x411590` | `0x71bcb7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71bdf8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71be04` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71be17` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x71be49` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x71be55` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71be68` | No | No |  |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71be9f` | No | No |  |
| `FUN_00506ee0` | `—` | `0x506ee0` | `0x71bfa1` | No | No |  |
| `thunk_FUN_00403985` | `—` | `0x71b620` | `0x71c09b` | No | Yes | FUN_00403985 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548a19` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x548f34` | FUN_00548680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a811` | FUN_0054a2c6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c289` | FUN_0071c1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71c18d` | FUN_0071c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d7da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
