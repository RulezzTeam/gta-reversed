# Function: `FUN_01156589`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156589` |
| **Signature** | `undefined FUN_01156589(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x1156589\n0x115659e"]
    BB1["Block 1\n0x11565a4\n0x11565af"]
    BB2["Block 2\n0x11565b5\n0x11565cf"]
    BB3["Block 3\n0x11565d5\n0x11565d5"]
    BB4["Block 4\n0x11565da\n0x11565dd"]
    BB5["Block 5\n0x11565df\n0x1156601"]
    BB6["Block 6\n0x1156603\n0x1156606"]
    BB7["Block 7\n0x115660a\n0x1156621"]
    BB8["Block 8\n0x1156623\n0x115662f"]
    BB9["Block 9\n0x1156634\n0x1156637"]
    BB10["Block 10\n0x1156639\n0x1156651"]
    BB11["Block 11\n0x1156653\n0x1156656"]
    BB12["Block 12\n0x1156658\n0x1156661"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156589 | 0x115659e | 0 | 2 |
| 1 | 0x11565a4 | 0x11565af | 1 | 2 |
| 2 | 0x11565b5 | 0x11565cf | 1 | 2 |
| 3 | 0x11565d5 | 0x11565d5 | 1 | 1 |
| 4 | 0x11565da | 0x11565dd | 2 | 2 |
| 5 | 0x11565df | 0x1156601 | 1 | 2 |
| 6 | 0x1156603 | 0x1156606 | 1 | 1 |
| 7 | 0x115660a | 0x1156621 | 1 | 2 |
| 8 | 0x1156623 | 0x115662f | 1 | 1 |
| 9 | 0x1156634 | 0x1156637 | 2 | 2 |
| 10 | 0x1156639 | 0x1156651 | 1 | 2 |
| 11 | 0x1156653 | 0x1156656 | 1 | 1 |
| 12 | 0x1156658 | 0x1156661 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_404` | local | 11 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_ECX_01` | local | 1 |
| `iVar1` | local | 7 |
| `in_EDX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 6 |
| `puVar4` | local | 3 |
| `uVar2` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166aa6, 8) |
| call_arg | callee: (ram, 0x1166aa0, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| call_arg | callee: (ram, 0x1156720, 8) |
| call_arg | callee: (ram, 0x1156664, 8) |
| call_arg | callee: (ram, 0x1166aac, 8) |
| call_arg | callee: (ram, 0x1156720, 8) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| call_arg | callee: (ram, 0x1156664, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156589["FUN_01156589"]
    FUN_01166aa6_callee["FUN_01166aa6"]
    FUN_01156589 -->|"call"| FUN_01166aa6_callee
    FUN_01166aa0_callee["FUN_01166aa0"]
    FUN_01156589 -->|"call"| FUN_01166aa0_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01156589 -->|"call"| FUN_01166b18_callee
    FUN_01156720_callee["FUN_01156720"]
    FUN_01156589 -->|"call"| FUN_01156720_callee
    FUN_01156664_callee["FUN_01156664"]
    FUN_01156589 -->|"call"| FUN_01156664_callee
    FUN_01166aac_callee["FUN_01166aac"]
    FUN_01156589 -->|"call"| FUN_01166aac_callee
    FUN_01156720_callee["FUN_01156720"]
    FUN_01156589 -->|"call"| FUN_01156720_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_01156589 -->|"call"| FUN_01166b18_callee
    FUN_01156664_callee["FUN_01156664"]
    FUN_01156589 -->|"call"| FUN_01156664_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166aa6` | `—` | `0x1166aa6` | `0x11565a7` | No | No |  |
| `FUN_01166aa0` | `—` | `0x1166aa0` | `0x11565c7` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x11565e1` | No | No |  |
| `FUN_01156720` | `—` | `0x1156720` | `0x11565f0` | No | No |  |
| `FUN_01156664` | `—` | `0x1156664` | `0x11565f9` | No | No |  |
| `FUN_01166aac` | `—` | `0x1166aac` | `0x1156619` | No | No |  |
| `FUN_01156720` | `—` | `0x1156720` | `0x115662a` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x115663c` | No | No |  |
| `FUN_01156664` | `—` | `0x1156664` | `0x1156649` | No | No |  |
