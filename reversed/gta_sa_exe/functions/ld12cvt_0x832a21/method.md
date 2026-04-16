# Function: `__ld12cvt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x832a21` |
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
    BB0["Block 0\n0x832a21\n0x832a6a"]
    BB1["Block 1\n0x832a8a\n0x832aa4"]
    BB2["Block 2\n0x832aa6\n0x832aa6"]
    BB3["Block 3\n0x832aa7\n0x832ab1"]
    BB4["Block 4\n0x832abd\n0x832abf"]
    BB5["Block 5\n0x832afd\n0x832b02"]
    BB6["Block 6\n0x832b04\n0x832b23"]
    BB7["Block 7\n0x832b25\n0x832b38"]
    BB8["Block 8\n0x832ac1\n0x832af6"]
    BB9["Block 9\n0x832ab3\n0x832abb"]
    BB10["Block 10\n0x832a6c\n0x832a76"]
    BB11["Block 11\n0x832b39\n0x832b39"]
    BB12["Block 12\n0x832a7c\n0x832a81"]
    BB13["Block 13\n0x832a82\n0x832a85"]
    BB14["Block 14\n0x832b3b\n0x832b5b"]
    BB15["Block 15\n0x832b6a\n0x832b6d"]
    BB16["Block 16\n0x832b6f\n0x832b72"]
    BB17["Block 17\n0x832b5d\n0x832b68"]
    BB18["Block 18\n0x832b74\n0x832b78"]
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
| 0 | 0x832a21 | 0x832a6a | 0 | 2 |
| 1 | 0x832a8a | 0x832aa4 | 1 | 2 |
| 2 | 0x832aa6 | 0x832aa6 | 1 | 1 |
| 3 | 0x832aa7 | 0x832ab1 | 2 | 2 |
| 4 | 0x832abd | 0x832abf | 1 | 2 |
| 5 | 0x832afd | 0x832b02 | 1 | 2 |
| 6 | 0x832b04 | 0x832b23 | 1 | 1 |
| 7 | 0x832b25 | 0x832b38 | 1 | 1 |
| 8 | 0x832ac1 | 0x832af6 | 1 | 1 |
| 9 | 0x832ab3 | 0x832abb | 1 | 1 |
| 10 | 0x832a6c | 0x832a76 | 1 | 2 |
| 11 | 0x832b39 | 0x832b39 | 2 | 1 |
| 12 | 0x832a7c | 0x832a81 | 1 | 1 |
| 13 | 0x832a82 | 0x832a85 | 3 | 1 |
| 14 | 0x832b3b | 0x832b5b | 3 | 2 |
| 15 | 0x832b6a | 0x832b6d | 1 | 2 |
| 16 | 0x832b6f | 0x832b72 | 1 | 1 |
| 17 | 0x832b5d | 0x832b68 | 1 | 1 |
| 18 | 0x832b74 | 0x832b78 | 3 | 0 |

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
| parameter | param_1 | ushort * |
| parameter | param_2 | uint * |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x83298d, 8) |
| call_arg | callee: (ram, 0x832966, 8) |
| call_arg | callee: (ram, 0x8328f4, 8) |
| call_arg | callee: (ram, 0x832966, 8) |
| call_arg | callee: (ram, 0x8329a6, 8) |
| call_arg | callee: (ram, 0x8328f4, 8) |
| call_arg | callee: (ram, 0x8329a6, 8) |
| call_arg | callee: (ram, 0x8329a6, 8) |
| call_arg | callee: (ram, 0x8329a6, 8) |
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
| `FID_conflict:__ld12tod` | `—` | `0x832b79` |
| `FID_conflict:__ld12tod` | `—` | `0x832b8f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__IsZeroMan` | `—` | `0x83298d` | `0x832a6e` | No | No |  |
| `__CopyMan` | `—` | `0x832966` | `0x832a8e` | No | No |  |
| `__RoundMan` | `—` | `0x8328f4` | `0x832a9a` | No | No |  |
| `__CopyMan` | `—` | `0x832966` | `0x832acd` | No | No |  |
| `__ShrMan` | `—` | `0x8329a6` | `0x832ad7` | No | No |  |
| `__RoundMan` | `—` | `0x8328f4` | `0x832ae3` | No | No |  |
| `__ShrMan` | `—` | `0x8329a6` | `0x832af1` | No | No |  |
| `__ShrMan` | `—` | `0x8329a6` | `0x832b14` | No | No |  |
| `__ShrMan` | `—` | `0x8329a6` | `0x832b32` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832b86` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x832b9c` | FID_conflict:__ld12tod | — | UNCONDITIONAL_CALL | Yes | Yes |
