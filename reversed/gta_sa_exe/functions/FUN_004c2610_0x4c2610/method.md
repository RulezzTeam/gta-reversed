# Function: `FUN_004c2610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c2610` |
| **Signature** | `undefined FUN_004c2610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x4c2610\n0x4c263d"]
    BB1["Block 1\n0x4c2643\n0x4c265a"]
    BB2["Block 2\n0x4c265c\n0x4c265f"]
    BB3["Block 3\n0x4c2663\n0x4c266c"]
    BB4["Block 4\n0x4c281b\n0x4c281b"]
    BB5["Block 5\n0x4c2672\n0x4c2677"]
    BB6["Block 6\n0x4c26f7\n0x4c271a"]
    BB7["Block 7\n0x4c2720\n0x4c2722"]
    BB8["Block 8\n0x4c2724\n0x4c2731"]
    BB9["Block 9\n0x4c2737\n0x4c273f"]
    BB10["Block 10\n0x4c2749\n0x4c2754"]
    BB11["Block 11\n0x4c2741\n0x4c2747"]
    BB12["Block 12\n0x4c2756\n0x4c276f"]
    BB13["Block 13\n0x4c2771\n0x4c2774"]
    BB14["Block 14\n0x4c2776\n0x4c277d"]
    BB15["Block 15\n0x4c2784\n0x4c2784"]
    BB16["Block 16\n0x4c277f\n0x4c2782"]
    BB17["Block 17\n0x4c2787\n0x4c278c"]
    BB18["Block 18\n0x4c2793\n0x4c2793"]
    BB19["Block 19\n0x4c278e\n0x4c2791"]
    BB20["Block 20\n0x4c2796\n0x4c27c9"]
    BB21["Block 21\n0x4c27cb\n0x4c27cb"]
    BB22["Block 22\n0x4c27db\n0x4c27f6"]
    BB23["Block 23\n0x4c2808\n0x4c2808"]
    BB24["Block 24\n0x4c27f8\n0x4c2806"]
    BB25["Block 25\n0x4c280a\n0x4c2813"]
    BB26["Block 26\n0x4c2815\n0x4c2819"]
    BB27["Block 27\n0x4c2679\n0x4c267e"]
    BB28["Block 28\n0x4c2684\n0x4c269c"]
    BB29["Block 29\n0x4c26ed\n0x4c26f2"]
    BB30["Block 30\n0x4c269e\n0x4c26e8"]
    BB31["Block 31\n0x4c281e\n0x4c2830"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB31
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB31
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c2610 | 0x4c263d | 0 | 2 |
| 1 | 0x4c2643 | 0x4c265a | 1 | 2 |
| 2 | 0x4c265c | 0x4c265f | 1 | 1 |
| 3 | 0x4c2663 | 0x4c266c | 2 | 2 |
| 4 | 0x4c281b | 0x4c281b | 1 | 1 |
| 5 | 0x4c2672 | 0x4c2677 | 1 | 2 |
| 6 | 0x4c26f7 | 0x4c271a | 1 | 2 |
| 7 | 0x4c2720 | 0x4c2722 | 1 | 2 |
| 8 | 0x4c2724 | 0x4c2731 | 1 | 2 |
| 9 | 0x4c2737 | 0x4c273f | 1 | 2 |
| 10 | 0x4c2749 | 0x4c2754 | 1 | 1 |
| 11 | 0x4c2741 | 0x4c2747 | 1 | 1 |
| 12 | 0x4c2756 | 0x4c276f | 2 | 2 |
| 13 | 0x4c2771 | 0x4c2774 | 1 | 2 |
| 14 | 0x4c2776 | 0x4c277d | 1 | 2 |
| 15 | 0x4c2784 | 0x4c2784 | 1 | 1 |
| 16 | 0x4c277f | 0x4c2782 | 1 | 1 |
| 17 | 0x4c2787 | 0x4c278c | 2 | 2 |
| 18 | 0x4c2793 | 0x4c2793 | 1 | 1 |
| 19 | 0x4c278e | 0x4c2791 | 1 | 1 |
| 20 | 0x4c2796 | 0x4c27c9 | 2 | 2 |
| 21 | 0x4c27cb | 0x4c27cb | 1 | 1 |
| 22 | 0x4c27db | 0x4c27f6 | 7 | 2 |
| 23 | 0x4c2808 | 0x4c2808 | 1 | 1 |
| 24 | 0x4c27f8 | 0x4c2806 | 1 | 1 |
| 25 | 0x4c280a | 0x4c2813 | 2 | 2 |
| 26 | 0x4c2815 | 0x4c2819 | 1 | 1 |
| 27 | 0x4c2679 | 0x4c267e | 1 | 2 |
| 28 | 0x4c2684 | 0x4c269c | 1 | 2 |
| 29 | 0x4c26ed | 0x4c26f2 | 1 | 1 |
| 30 | 0x4c269e | 0x4c26e8 | 1 | 1 |
| 31 | 0x4c281e | 0x4c2830 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_20` | local | 5 |
| `iVar3` | local | 2 |
| `iVar4` | local | 5 |
| `iVar5` | local | 1 |
| `iVar6` | local | 5 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 13 |
| `pvStack_c` | local | 15 |
| `sVar1` | local | 1 |
| `uStack_10` | local | 13 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_4` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6846f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x601d70, 8) |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x406da0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66a100, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c2610["FUN_004c2610"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c2610
    FUN_0061a360_callee["FUN_0061a360"]
    FUN_004c2610 -->|"call"| FUN_0061a360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2610 -->|"call"| FUN_0061a5a0_callee
    FUN_006846f0_callee["FUN_006846f0"]
    FUN_004c2610 -->|"call"| FUN_006846f0_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004c2610 -->|"call"| FUN_00681740_callee
    FUN_00601d70_callee["FUN_00601d70"]
    FUN_004c2610 -->|"call"| FUN_00601d70_callee
    FUN_00681740_callee["FUN_00681740"]
    FUN_004c2610 -->|"call"| FUN_00681740_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_004c2610 -->|"call"| FUN_0040fe60_callee
    FUN_00406da0_callee["FUN_00406da0"]
    FUN_004c2610 -->|"call"| FUN_00406da0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c2610 -->|"call"| FUN_0061a5a0_callee
    FUN_0066a100_callee["FUN_0066a100"]
    FUN_004c2610 -->|"call"| FUN_0066a100_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a360` | `—` | `0x61a360` | `0x4c2650` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c2686` | No | No |  |
| `FUN_006846f0` | `—` | `0x6846f0` | `0x4c26e0` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4c2707` | No | No |  |
| `FUN_00601d70` | `—` | `0x601d70` | `0x4c274f` | No | No |  |
| `FUN_00681740` | `—` | `0x681740` | `0x4c2766` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x4c279d` | No | No |  |
| `FUN_00406da0` | `—` | `0x406da0` | `0x4c27b1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c27e0` | No | No |  |
| `FUN_0066a100` | `—` | `0x66a100` | `0x4c2801` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3a24` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
