# Function: `FUN_005345d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5345d0` |
| **Signature** | `undefined FUN_005345d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5345d0\n0x534631"]
    BB1["Block 1\n0x53468e\n0x5346d1"]
    BB2["Block 2\n0x534633\n0x53468c"]
    BB3["Block 3\n0x5346d4\n0x5346db"]
    BB4["Block 4\n0x5346e0\n0x534765"]
    BB5["Block 5\n0x534767\n0x53476e"]
    BB6["Block 6\n0x534770\n0x534799"]
    BB7["Block 7\n0x5347ac\n0x5347cc"]
    BB8["Block 8\n0x53479b\n0x5347a4"]
    BB9["Block 9\n0x5347aa\n0x5347c3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB4
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5345d0 | 0x534631 | 0 | 2 |
| 1 | 0x53468e | 0x5346d1 | 1 | 1 |
| 2 | 0x534633 | 0x53468c | 1 | 1 |
| 3 | 0x5346d4 | 0x5346db | 2 | 1 |
| 4 | 0x5346e0 | 0x534765 | 2 | 2 |
| 5 | 0x534767 | 0x53476e | 1 | 2 |
| 6 | 0x534770 | 0x534799 | 1 | 2 |
| 7 | 0x5347ac | 0x5347cc | 2 | 0 |
| 8 | 0x53479b | 0x5347a4 | 2 | 2 |
| 9 | 0x5347aa | 0x5347c3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_90` | local | 9 |
| `fVar1` | local | 2 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iVar8` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 1 |
| `pfVar9` | local | 3 |
| `puStack_8` | local | 9 |
| `puVar2` | local | 1 |
| `pvStack_c` | local | 9 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_4` | local | 11 |
| `uStack_94` | local | 10 |
| `uStack_98` | local | 10 |
| `uStack_9c` | local | 10 |
| `uStack_a0` | local | 10 |
| `uStack_a4` | local | 2 |
| `uStack_a8` | local | 2 |
| `uStack_ac` | local | 2 |
| `uVar6` | local | 5 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x54eea0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x54ef90, 8) |
| call_arg | callee: (ram, 0x54ee30, 8) |
| call_arg | callee: (ram, 0x533560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005345d0["FUN_005345d0"]
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_005345d0 -->|"call"| FUN_0059b920_callee
    thunk_FUN_00408375_callee["thunk_FUN_00408375"]
    FUN_005345d0 -->|"call"| thunk_FUN_00408375_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005345d0 -->|"call"| FUN_0059acd0_callee
    FUN_0054ef90_callee["FUN_0054ef90"]
    FUN_005345d0 -->|"call"| FUN_0054ef90_callee
    FUN_0054ee30_callee["FUN_0054ee30"]
    FUN_005345d0 -->|"call"| FUN_0054ee30_callee
    FUN_00533560_callee["FUN_00533560"]
    FUN_005345d0 -->|"call"| FUN_00533560_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b920` | `—` | `0x59b920` | `0x53465a` | No | No |  |
| `thunk_FUN_00408375` | `—` | `0x54eea0` | `0x534670` | No | Yes | FUN_00408375 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x534687` | No | No |  |
| `FUN_0054ef90` | `—` | `0x54ef90` | `0x5346b6` | No | No |  |
| `FUN_0054ee30` | `—` | `0x54ee30` | `0x5346cc` | No | No |  |
| `FUN_00533560` | `—` | `0x533560` | `0x534722` | No | No |  |
