# Function: `_toupper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c4d8` |
| **Signature** | `int _toupper(int _C)` |
| **Return Type** | `int` |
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
 _toupper

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x115c4d8\n0x115c4e8"]
    BB1["Block 1\n0x115c4ee\n0x115c4f5"]
    BB2["Block 2\n0x115c4f7\n0x115c4fa"]
    BB3["Block 3\n0x115c59d\n0x115c5a0"]
    BB4["Block 4\n0x115c5a2\n0x115c5a8"]
    BB5["Block 5\n0x115c5ac\n0x115c5ae"]
    BB6["Block 6\n0x115c500\n0x115c506"]
    BB7["Block 7\n0x115c508\n0x115c50f"]
    BB8["Block 8\n0x115c51d\n0x115c526"]
    BB9["Block 9\n0x115c511\n0x115c51b"]
    BB10["Block 10\n0x115c529\n0x115c52b"]
    BB11["Block 11\n0x115c5aa\n0x115c5ae"]
    BB12["Block 12\n0x115c52d\n0x115c540"]
    BB13["Block 13\n0x115c551\n0x115c55a"]
    BB14["Block 14\n0x115c542\n0x115c54f"]
    BB15["Block 15\n0x115c55b\n0x115c583"]
    BB16["Block 16\n0x115c585\n0x115c588"]
    BB17["Block 17\n0x115c58a\n0x115c5ae"]
    BB18["Block 18\n0x115c590\n0x115c5ae"]
    BB19["Block 19\n0x115c5aa\n0x115c5ae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c4d8 | 0x115c4e8 | 0 | 2 |
| 1 | 0x115c4ee | 0x115c4f5 | 1 | 2 |
| 2 | 0x115c4f7 | 0x115c4fa | 1 | 2 |
| 3 | 0x115c59d | 0x115c5a0 | 2 | 2 |
| 4 | 0x115c5a2 | 0x115c5a8 | 1 | 2 |
| 5 | 0x115c5ac | 0x115c5ae | 1 | 0 |
| 6 | 0x115c500 | 0x115c506 | 2 | 2 |
| 7 | 0x115c508 | 0x115c50f | 1 | 2 |
| 8 | 0x115c51d | 0x115c526 | 1 | 1 |
| 9 | 0x115c511 | 0x115c51b | 1 | 1 |
| 10 | 0x115c529 | 0x115c52b | 2 | 2 |
| 11 | 0x115c5aa | 0x115c5ae | 1 | 0 |
| 12 | 0x115c52d | 0x115c540 | 2 | 2 |
| 13 | 0x115c551 | 0x115c55a | 1 | 1 |
| 14 | 0x115c542 | 0x115c54f | 1 | 1 |
| 15 | 0x115c55b | 0x115c583 | 2 | 2 |
| 16 | 0x115c585 | 0x115c588 | 1 | 2 |
| 17 | 0x115c58a | 0x115c5ae | 1 | 0 |
| 18 | 0x115c590 | 0x115c5ae | 1 | 0 |
| 19 | 0x115c5aa | 0x115c5ae | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `_LpSrcStr` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 5 |
| `uVar1` | local | 4 |
| `unaff_EBX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1160a50, 8) |
| call_arg | callee: (ram, 0x1160694, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _toupper["_toupper"]
    FUN_011569c0_caller["FUN_011569c0"]
    FUN_011569c0_caller --> _toupper
    FUN_012a4740_caller["FUN_012a4740"]
    FUN_012a4740_caller --> _toupper
    FUN_01096640_caller["FUN_01096640"]
    FUN_01096640_caller --> _toupper
    FUN_011563e0_caller["FUN_011563e0"]
    FUN_011563e0_caller --> _toupper
    FUN_01158380_caller["FUN_01158380"]
    FUN_01158380_caller --> _toupper
    __isctype_callee["__isctype"]
    _toupper -->|"call"| __isctype_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    _toupper -->|"call"| ___crtLCMapStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011569c0` | `—` | `0x11569c0` |
| `FUN_012a4740` | `—` | `0x12a4740` |
| `FUN_01096640` | `—` | `0x1096640` |
| `FUN_011563e0` | `—` | `0x11563e0` |
| `FUN_01158380` | `—` | `0x1158380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__isctype` | `—` | `0x1160a50` | `0x115c514` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x115c579` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a47a0` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a47c6` | FUN_012a4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1096648` | FUN_01096640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156410` | FUN_011563e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11569d0` | FUN_011569c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158389` | FUN_01158380 | — | UNCONDITIONAL_CALL | Yes | Yes |
