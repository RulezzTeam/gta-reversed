# Function: `FUN_0082780e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82780e` |
| **Signature** | `undefined FUN_0082780e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x82780e\n0x827824"]
    BB1["Block 1\n0x827826\n0x82782c"]
    BB2["Block 2\n0x82782e\n0x82782e"]
    BB3["Block 3\n0x827833\n0x82783f"]
    BB4["Block 4\n0x827845\n0x82784e"]
    BB5["Block 5\n0x827850\n0x827853"]
    BB6["Block 6\n0x827855\n0x827859"]
    BB7["Block 7\n0x82785b\n0x827864"]
    BB8["Block 8\n0x8279bd\n0x8279c1"]
    BB9["Block 9\n0x82786a\n0x827890"]
    BB10["Block 10\n0x827892\n0x827892"]
    BB11["Block 11\n0x827897\n0x82789d"]
    BB12["Block 12\n0x8278a3\n0x8278aa"]
    BB13["Block 13\n0x8278ac\n0x8278af"]
    BB14["Block 14\n0x8278b1\n0x8278b5"]
    BB15["Block 15\n0x8278b7\n0x8278b7"]
    BB16["Block 16\n0x8278bf\n0x8278c5"]
    BB17["Block 17\n0x8278cb\n0x8278cf"]
    BB18["Block 18\n0x8278d5\n0x8278d8"]
    BB19["Block 19\n0x8278de\n0x827901"]
    BB20["Block 20\n0x82790c\n0x82790e"]
    BB21["Block 21\n0x827914\n0x827917"]
    BB22["Block 22\n0x827919\n0x827924"]
    BB23["Block 23\n0x827924\n0x827924"]
    BB24["Block 24\n0x827926\n0x827939"]
    BB25["Block 25\n0x827939\n0x827939"]
    BB26["Block 26\n0x82793b\n0x82794e"]
    BB27["Block 27\n0x82796d\n0x827996"]
    BB28["Block 28\n0x827950\n0x82795a"]
    BB29["Block 29\n0x82795f\n0x827969"]
    BB30["Block 30\n0x827998\n0x8279a7"]
    BB31["Block 31\n0x8279ad\n0x8279b1"]
    BB32["Block 32\n0x8279b3\n0x8279c1"]
    BB33["Block 33\n0x8279bd\n0x8279c1"]
    BB34["Block 34\n0x8279c5\n0x8279c9"]
    BB35["Block 35\n0x8279eb\n0x8279eb"]
    BB36["Block 36\n0x8279bd\n0x8279e9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB36
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB34
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB34
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB31
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"fallthrough"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB20
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82780e | 0x827824 | 0 | 2 |
| 1 | 0x827826 | 0x82782c | 1 | 2 |
| 2 | 0x82782e | 0x82782e | 2 | 1 |
| 3 | 0x827833 | 0x82783f | 2 | 2 |
| 4 | 0x827845 | 0x82784e | 1 | 2 |
| 5 | 0x827850 | 0x827853 | 1 | 2 |
| 6 | 0x827855 | 0x827859 | 1 | 2 |
| 7 | 0x82785b | 0x827864 | 1 | 2 |
| 8 | 0x8279bd | 0x8279c1 | 1 | 0 |
| 9 | 0x82786a | 0x827890 | 1 | 2 |
| 10 | 0x827892 | 0x827892 | 1 | 1 |
| 11 | 0x827897 | 0x82789d | 2 | 2 |
| 12 | 0x8278a3 | 0x8278aa | 1 | 2 |
| 13 | 0x8278ac | 0x8278af | 1 | 2 |
| 14 | 0x8278b1 | 0x8278b5 | 1 | 2 |
| 15 | 0x8278b7 | 0x8278b7 | 1 | 1 |
| 16 | 0x8278bf | 0x8278c5 | 7 | 2 |
| 17 | 0x8278cb | 0x8278cf | 1 | 2 |
| 18 | 0x8278d5 | 0x8278d8 | 1 | 2 |
| 19 | 0x8278de | 0x827901 | 1 | 2 |
| 20 | 0x82790c | 0x82790e | 2 | 2 |
| 21 | 0x827914 | 0x827917 | 1 | 2 |
| 22 | 0x827919 | 0x827924 | 1 | 1 |
| 23 | 0x827924 | 0x827924 | 2 | 2 |
| 24 | 0x827926 | 0x827939 | 1 | 1 |
| 25 | 0x827939 | 0x827939 | 2 | 2 |
| 26 | 0x82793b | 0x82794e | 1 | 2 |
| 27 | 0x82796d | 0x827996 | 1 | 1 |
| 28 | 0x827950 | 0x82795a | 1 | 1 |
| 29 | 0x82795f | 0x827969 | 1 | 1 |
| 30 | 0x827998 | 0x8279a7 | 4 | 2 |
| 31 | 0x8279ad | 0x8279b1 | 2 | 2 |
| 32 | 0x8279b3 | 0x8279c1 | 1 | 0 |
| 33 | 0x8279bd | 0x8279c1 | 1 | 0 |
| 34 | 0x8279c5 | 0x8279c9 | 5 | 2 |
| 35 | 0x8279eb | 0x8279eb | 1 | 0 |
| 36 | 0x8279bd | 0x8279e9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 22 |
| `iStack_18` | local | 22 |
| `iStack_1c` | local | 23 |
| `iVar2` | local | 6 |
| `p_Stack_20` | local | 25 |
| `p_Stack_8` | local | 9 |
| `p_Var1` | local | 3 |
| `p_Var3` | local | 8 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piStack_10` | local | 22 |
| `uStack_24` | local | 18 |
| `uStack_c` | local | 21 |
| `uVar4` | local | 2 |
| `unaff_EBX` | local | 16 |
| `unaff_EDI` | local | 16 |
| `unaff_ESI` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | _CONTEXT * |
| parameter | param_3 | EHRegistrationNode * |
| parameter | param_2 | int |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_8 | _s_HandlerType * |
| parameter | param_7 | _s_FuncInfo * |
| parameter | param_6 | char |
| parameter | param_5 | _s_FuncInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827adf, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x832e97, 8) |
| call_arg | callee: (ram, 0x827adf, 8) |
| call_arg | callee: (ram, 0x827adf, 8) |
| call_arg | callee: (ram, 0x821685, 8) |
| call_arg | callee: (ram, 0x826f2d, 8) |
| call_arg | callee: (ram, 0x8276e7, 8) |
| call_arg | callee: (ram, 0x82708e, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82774e, 8) |
| call_arg | callee: (ram, 0x827a92, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082780e["FUN_0082780e"]
    ___InternalCxxFrameHandler_caller["___InternalCxxFrameHandler"]
    ___InternalCxxFrameHandler_caller --> FUN_0082780e
    _inconsistency_callee["_inconsistency"]
    FUN_0082780e -->|"call"| _inconsistency_callee
    __getptd_callee["__getptd"]
    FUN_0082780e -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_0082780e -->|"call"| __getptd_callee
    __getptd_callee["__getptd"]
    FUN_0082780e -->|"call"| __getptd_callee
    _ValidateWrite_callee["_ValidateWrite"]
    FUN_0082780e -->|"call"| _ValidateWrite_callee
    _inconsistency_callee["_inconsistency"]
    FUN_0082780e -->|"call"| _inconsistency_callee
    _inconsistency_callee["_inconsistency"]
    FUN_0082780e -->|"call"| _inconsistency_callee
    _GetRangeOfTrysToCheck_callee["_GetRangeOfTrysToCheck"]
    FUN_0082780e -->|"call"| _GetRangeOfTrysToCheck_callee
    TypeMatch_callee["TypeMatch"]
    FUN_0082780e -->|"call"| TypeMatch_callee
    CatchIt_callee["CatchIt"]
    FUN_0082780e -->|"call"| CatchIt_callee
    ___DestructExceptionObject_callee["___DestructExceptionObject"]
    FUN_0082780e -->|"call"| ___DestructExceptionObject_callee
    FUN_0082774e_callee["FUN_0082774e"]
    FUN_0082780e -->|"call"| FUN_0082774e_callee
    terminate_callee["terminate"]
    FUN_0082780e -->|"call"| terminate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___InternalCxxFrameHandler` | `—` | `0x8279f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_inconsistency` | `—` | `0x827adf` | `0x82782e` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82785b` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x82786a` | No | No |  |
| `__getptd` | `—` | `0x827b3d` | `0x827875` | No | No |  |
| `_ValidateWrite` | `—` | `0x832e97` | `0x827887` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x827892` | No | No |  |
| `_inconsistency` | `—` | `0x827adf` | `0x8278b7` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x821685` | `0x8278f0` | No | No |  |
| `TypeMatch` | `—` | `0x826f2d` | `0x827946` | No | No |  |
| `CatchIt` | `—` | `0x8276e7` | `0x82798b` | No | No |  |
| `___DestructExceptionObject` | `—` | `0x82708e` | `0x8279b6` | No | No |  |
| `FUN_0082774e` | `—` | `0x82774e` | `0x8279e1` | No | No |  |
| `terminate` | `—` | `0x827a92` | `0x8279eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x827a83` | ___InternalCxxFrameHandler | — | UNCONDITIONAL_CALL | Yes | Yes |
