# Function: `FUN_0082774e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82774e` |
| **Signature** | `undefined FUN_0082774e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x82774e\n0x82775d"]
    BB1["Block 1\n0x827763\n0x82776c"]
    BB2["Block 2\n0x82776e\n0x82778b"]
    BB3["Block 3\n0x82778d\n0x8277b0"]
    BB4["Block 4\n0x8277b3\n0x8277b5"]
    BB5["Block 5\n0x8277b7\n0x8277ba"]
    BB6["Block 6\n0x8277bc\n0x8277cc"]
    BB7["Block 7\n0x8277ce\n0x8277d2"]
    BB8["Block 8\n0x8277d4\n0x8277f8"]
    BB9["Block 9\n0x8277fb\n0x827807"]
    BB10["Block 10\n0x82780b\n0x82780d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82774e | 0x82775d | 0 | 2 |
| 1 | 0x827763 | 0x82776c | 1 | 2 |
| 2 | 0x82776e | 0x82778b | 1 | 2 |
| 3 | 0x82778d | 0x8277b0 | 2 | 2 |
| 4 | 0x8277b3 | 0x8277b5 | 2 | 2 |
| 5 | 0x8277b7 | 0x8277ba | 1 | 2 |
| 6 | 0x8277bc | 0x8277cc | 1 | 2 |
| 7 | 0x8277ce | 0x8277d2 | 1 | 2 |
| 8 | 0x8277d4 | 0x8277f8 | 2 | 1 |
| 9 | 0x8277fb | 0x827807 | 4 | 2 |
| 10 | 0x82780b | 0x82780d | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `iVar3` | local | 1 |
| `pTVar1` | local | 1 |
| `p_Var2` | local | 1 |
| `p_Var4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uStack_8` | local | 8 |
| `uVar5` | local | 7 |
| `unaff_EBX` | local | 4 |
| `unaff_EDI` | local | 5 |
| `unaff_ESI` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | _s_FuncInfo * |
| parameter | param_4 | _CONTEXT * |
| parameter | param_3 | EHRegistrationNode * |
| parameter | param_2 | undefined4 |
| parameter | param_1 | EHExceptionRecord * |
| parameter | param_8 | _s_HandlerType * |
| parameter | param_7 | _s_FuncInfo * |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x8217e5, 8) |
| call_arg | callee: (ram, 0x821685, 8) |
| call_arg | callee: (ram, 0x8276e7, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082774e["FUN_0082774e"]
    FUN_0082780e_caller["FUN_0082780e"]
    FUN_0082780e_caller --> FUN_0082774e
    __getptd_callee["__getptd"]
    FUN_0082774e -->|"call"| __getptd_callee
    FUN_008217e5_callee["FUN_008217e5"]
    FUN_0082774e -->|"call"| FUN_008217e5_callee
    _GetRangeOfTrysToCheck_callee["_GetRangeOfTrysToCheck"]
    FUN_0082774e -->|"call"| _GetRangeOfTrysToCheck_callee
    CatchIt_callee["CatchIt"]
    FUN_0082774e -->|"call"| CatchIt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082780e` | `—` | `0x82780e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x827763` | No | No |  |
| `FUN_008217e5` | `—` | `0x8217e5` | `0x827781` | No | No |  |
| `_GetRangeOfTrysToCheck` | `—` | `0x821685` | `0x8277a0` | No | No |  |
| `CatchIt` | `—` | `0x8276e7` | `0x8277f0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8279e1` | FUN_0082780e | — | UNCONDITIONAL_CALL | Yes | Yes |
