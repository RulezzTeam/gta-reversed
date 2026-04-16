# Function: `FUN_006b45e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b45e0` |
| **Signature** | `undefined FUN_006b45e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6b45e0\n0x6b45f9"]
    BB1["Block 1\n0x6b45fb\n0x6b45fb"]
    BB2["Block 2\n0x6b45fe\n0x6b460b"]
    BB3["Block 3\n0x6b460d\n0x6b460d"]
    BB4["Block 4\n0x6b4610\n0x6b4621"]
    BB5["Block 5\n0x6b4623\n0x6b4623"]
    BB6["Block 6\n0x6b4626\n0x6b4635"]
    BB7["Block 7\n0x6b463c\n0x6b463c"]
    BB8["Block 8\n0x6b4637\n0x6b463a"]
    BB9["Block 9\n0x6b463f\n0x6b4671"]
    BB10["Block 10\n0x6b4690\n0x6b4690"]
    BB11["Block 11\n0x6b4673\n0x6b468e"]
    BB12["Block 12\n0x6b4694\n0x6b46bd"]
    BB13["Block 13\n0x6b46bf\n0x6b46d6"]
    BB14["Block 14\n0x6b46d8\n0x6b4706"]
    BB15["Block 15\n0x6b4725\n0x6b4725"]
    BB16["Block 16\n0x6b4708\n0x6b4723"]
    BB17["Block 17\n0x6b4729\n0x6b4752"]
    BB18["Block 18\n0x6b4771\n0x6b4771"]
    BB19["Block 19\n0x6b4754\n0x6b476f"]
    BB20["Block 20\n0x6b4775\n0x6b477e"]
    BB21["Block 21\n0x6b4789\n0x6b478e"]
    BB22["Block 22\n0x6b4780\n0x6b4787"]
    BB23["Block 23\n0x6b479d\n0x6b479d"]
    BB24["Block 24\n0x6b47e6\n0x6b47f0"]
    BB25["Block 25\n0x6b47ac\n0x6b47ac"]
    BB26["Block 26\n0x6b47b6\n0x6b47d2"]
    BB27["Block 27\n0x6b47f1\n0x6b47fc"]
    BB28["Block 28\n0x6b47d4\n0x6b47db"]
    BB29["Block 29\n0x6b47dd\n0x6b47e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b45e0 | 0x6b45f9 | 0 | 2 |
| 1 | 0x6b45fb | 0x6b45fb | 1 | 1 |
| 2 | 0x6b45fe | 0x6b460b | 2 | 2 |
| 3 | 0x6b460d | 0x6b460d | 1 | 1 |
| 4 | 0x6b4610 | 0x6b4621 | 2 | 2 |
| 5 | 0x6b4623 | 0x6b4623 | 1 | 1 |
| 6 | 0x6b4626 | 0x6b4635 | 2 | 2 |
| 7 | 0x6b463c | 0x6b463c | 1 | 1 |
| 8 | 0x6b4637 | 0x6b463a | 1 | 1 |
| 9 | 0x6b463f | 0x6b4671 | 2 | 2 |
| 10 | 0x6b4690 | 0x6b4690 | 1 | 1 |
| 11 | 0x6b4673 | 0x6b468e | 1 | 1 |
| 12 | 0x6b4694 | 0x6b46bd | 2 | 2 |
| 13 | 0x6b46bf | 0x6b46d6 | 1 | 1 |
| 14 | 0x6b46d8 | 0x6b4706 | 2 | 2 |
| 15 | 0x6b4725 | 0x6b4725 | 1 | 1 |
| 16 | 0x6b4708 | 0x6b4723 | 1 | 1 |
| 17 | 0x6b4729 | 0x6b4752 | 2 | 2 |
| 18 | 0x6b4771 | 0x6b4771 | 1 | 1 |
| 19 | 0x6b4754 | 0x6b476f | 1 | 1 |
| 20 | 0x6b4775 | 0x6b477e | 2 | 2 |
| 21 | 0x6b4789 | 0x6b478e | 1 | 1 |
| 22 | 0x6b4780 | 0x6b4787 | 1 | 1 |
| 23 | 0x6b479d | 0x6b479d | 3 | 2 |
| 24 | 0x6b47e6 | 0x6b47f0 | 1 | 0 |
| 25 | 0x6b47ac | 0x6b47ac | 2 | 2 |
| 26 | 0x6b47b6 | 0x6b47d2 | 1 | 2 |
| 27 | 0x6b47f1 | 0x6b47fc | 1 | 0 |
| 28 | 0x6b47d4 | 0x6b47db | 1 | 1 |
| 29 | 0x6b47dd | 0x6b47e4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 3 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `iStack_14` | local | 3 |
| `iStack_18` | local | 3 |
| `iStack_1c` | local | 3 |
| `iVar10` | local | 5 |
| `iVar6` | local | 11 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 3 |
| `pfVar8` | local | 3 |
| `sVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x6b3f70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006b45e0["FUN_006b45e0"]
    FUN_006b4800_caller["FUN_006b4800"]
    FUN_006b4800_caller --> FUN_006b45e0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006b45e0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006b45e0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_006b45e0 -->|"call"| thunk_FUN_00408258_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b4800` | `—` | `0x6b4800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4662` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b466a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b467d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b4685` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b46ae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b46b6` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b46c9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b46d1` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b46f2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b46fa` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4712` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b471a` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b4743` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b474b` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6b475e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6b4766` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x6b4789` | No | Yes | FUN_00408258 |
| `FUN_006b3f70` | `—` | `0x6b3f70` | `0x6b47ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b4c12` | FUN_006b4800 | — | UNCONDITIONAL_CALL | Yes | Yes |
