# Function: `__ld12cvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116429a` |
| **Signature** | `undefined __ld12cvt(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __ld12cvt

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x116429a\n0x11642e3"]
    BB1["Block 1\n0x1164303\n0x116431d"]
    BB2["Block 2\n0x116431f\n0x116431f"]
    BB3["Block 3\n0x1164320\n0x116432a"]
    BB4["Block 4\n0x1164336\n0x1164338"]
    BB5["Block 5\n0x1164376\n0x116437b"]
    BB6["Block 6\n0x116437d\n0x116439c"]
    BB7["Block 7\n0x116439e\n0x11643b1"]
    BB8["Block 8\n0x116433a\n0x116436f"]
    BB9["Block 9\n0x116432c\n0x1164334"]
    BB10["Block 10\n0x11642e5\n0x11642ef"]
    BB11["Block 11\n0x11643b2\n0x11643b2"]
    BB12["Block 12\n0x11642f5\n0x11642fa"]
    BB13["Block 13\n0x11642fb\n0x11642fe"]
    BB14["Block 14\n0x11643b4\n0x11643d4"]
    BB15["Block 15\n0x11643e3\n0x11643e6"]
    BB16["Block 16\n0x11643e8\n0x11643eb"]
    BB17["Block 17\n0x11643d6\n0x11643e1"]
    BB18["Block 18\n0x11643ed\n0x11643f1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116429a | 0x11642e3 | 0 | 2 |
| 1 | 0x1164303 | 0x116431d | 1 | 2 |
| 2 | 0x116431f | 0x116431f | 1 | 1 |
| 3 | 0x1164320 | 0x116432a | 2 | 2 |
| 4 | 0x1164336 | 0x1164338 | 1 | 2 |
| 5 | 0x1164376 | 0x116437b | 1 | 2 |
| 6 | 0x116437d | 0x116439c | 1 | 1 |
| 7 | 0x116439e | 0x11643b1 | 1 | 1 |
| 8 | 0x116433a | 0x116436f | 1 | 1 |
| 9 | 0x116432c | 0x1164334 | 1 | 1 |
| 10 | 0x11642e5 | 0x11642ef | 1 | 2 |
| 11 | 0x11643b2 | 0x11643b2 | 2 | 1 |
| 12 | 0x11642f5 | 0x11642fa | 1 | 1 |
| 13 | 0x11642fb | 0x11642fe | 3 | 1 |
| 14 | 0x11643b4 | 0x11643d4 | 3 | 2 |
| 15 | 0x11643e3 | 0x11643e6 | 1 | 2 |
| 16 | 0x11643e8 | 0x11643eb | 1 | 1 |
| 17 | 0x11643d6 | 0x11643e1 | 1 | 1 |
| 18 | 0x11643ed | 0x11643f1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 11 |
| `iVar2` | local | 3 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_10` | local | 18 |
| `uStack_c` | local | 16 |
| `uVar1` | local | 1 |
| `uVar3` | local | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | uint * |
| parameter | param_1 | ushort * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1164206, 8) |
| call_arg | callee: (ram, 0x11641eb, 8) |
| call_arg | callee: (ram, 0x1164179, 8) |
| call_arg | callee: (ram, 0x11641eb, 8) |
| call_arg | callee: (ram, 0x116421f, 8) |
| call_arg | callee: (ram, 0x1164179, 8) |
| call_arg | callee: (ram, 0x116421f, 8) |
| call_arg | callee: (ram, 0x116421f, 8) |
| call_arg | callee: (ram, 0x116421f, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ld12cvt["__ld12cvt"]
    FID_conflict___ld12tod_caller["FID_conflict:__ld12tod"]
    FID_conflict___ld12tod_caller --> __ld12cvt
    FID_conflict___ld12tod_caller["FID_conflict:__ld12tod"]
    FID_conflict___ld12tod_caller --> __ld12cvt
    __IsZeroMan_callee["__IsZeroMan"]
    __ld12cvt -->|"call"| __IsZeroMan_callee
    __CopyMan_callee["__CopyMan"]
    __ld12cvt -->|"call"| __CopyMan_callee
    __RoundMan_callee["__RoundMan"]
    __ld12cvt -->|"call"| __RoundMan_callee
    __CopyMan_callee["__CopyMan"]
    __ld12cvt -->|"call"| __CopyMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __RoundMan_callee["__RoundMan"]
    __ld12cvt -->|"call"| __RoundMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
    __ShrMan_callee["__ShrMan"]
    __ld12cvt -->|"call"| __ShrMan_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:__ld12tod` | `—` | `0x11643f2` |
| `FID_conflict:__ld12tod` | `—` | `0x1164408` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__IsZeroMan` | `—` | `0x1164206` | `0x11642e7` | No | No |  |
| `__CopyMan` | `—` | `0x11641eb` | `0x1164307` | No | No |  |
| `__RoundMan` | `—` | `0x1164179` | `0x1164313` | No | No |  |
| `__CopyMan` | `—` | `0x11641eb` | `0x1164346` | No | No |  |
| `__ShrMan` | `—` | `0x116421f` | `0x1164350` | No | No |  |
| `__RoundMan` | `—` | `0x1164179` | `0x116435c` | No | No |  |
| `__ShrMan` | `—` | `0x116421f` | `0x116436a` | No | No |  |
| `__ShrMan` | `—` | `0x116421f` | `0x116438d` | No | No |  |
| `__ShrMan` | `—` | `0x116421f` | `0x11643ab` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11643ff` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164415` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
