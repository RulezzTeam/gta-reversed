# Function: `FUN_0056b5ef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56b5ef` |
| **Signature** | `undefined FUN_0056b5ef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x56b5ef\n0x56b643"]
    BB1["Block 1\n0x56b645\n0x56b65f"]
    BB2["Block 2\n0x56b662\n0x56b671"]
    BB3["Block 3\n0x56b673\n0x56b677"]
    BB4["Block 4\n0x56b67c\n0x56b682"]
    BB5["Block 5\n0x56b684\n0x56b69e"]
    BB6["Block 6\n0x56b6a1\n0x56b6a7"]
    BB7["Block 7\n0x56b6a9\n0x56b6af"]
    BB8["Block 8\n0x56b6b1\n0x56b6b1"]
    BB9["Block 9\n0x56b6b8\n0x56b6be"]
    BB10["Block 10\n0x56b6c0\n0x56b6c0"]
    BB11["Block 11\n0x56b6c7\n0x56b6ee"]
    BB12["Block 12\n0x56b6f5\n0x56b6fb"]
    BB13["Block 13\n0x56b6fd\n0x56b71d"]
    BB14["Block 14\n0x56b720\n0x56b726"]
    BB15["Block 15\n0x56b728\n0x56b745"]
    BB16["Block 16\n0x56b748\n0x56b76e"]
    BB17["Block 17\n0x56b77c\n0x56b781"]
    BB18["Block 18\n0x56b770\n0x56b77b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56b5ef | 0x56b643 | 0 | 2 |
| 1 | 0x56b645 | 0x56b65f | 1 | 1 |
| 2 | 0x56b662 | 0x56b671 | 2 | 2 |
| 3 | 0x56b673 | 0x56b677 | 1 | 1 |
| 4 | 0x56b67c | 0x56b682 | 2 | 2 |
| 5 | 0x56b684 | 0x56b69e | 1 | 1 |
| 6 | 0x56b6a1 | 0x56b6a7 | 2 | 2 |
| 7 | 0x56b6a9 | 0x56b6af | 1 | 2 |
| 8 | 0x56b6b1 | 0x56b6b1 | 1 | 1 |
| 9 | 0x56b6b8 | 0x56b6be | 2 | 2 |
| 10 | 0x56b6c0 | 0x56b6c0 | 1 | 1 |
| 11 | 0x56b6c7 | 0x56b6ee | 2 | 1 |
| 12 | 0x56b6f5 | 0x56b6fb | 2 | 2 |
| 13 | 0x56b6fd | 0x56b71d | 1 | 1 |
| 14 | 0x56b720 | 0x56b726 | 2 | 2 |
| 15 | 0x56b728 | 0x56b745 | 1 | 1 |
| 16 | 0x56b748 | 0x56b76e | 2 | 2 |
| 17 | 0x56b77c | 0x56b781 | 1 | 0 |
| 18 | 0x56b770 | 0x56b77b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 1 |
| `bVar9` | local | 1 |
| `extraout_var` | local | 1 |
| `extraout_var_00` | local | 1 |
| `extraout_var_01` | local | 1 |
| `extraout_var_02` | local | 1 |
| `extraout_var_03` | local | 1 |
| `fStack00000004` | local | 11 |
| `fStack00000008` | local | 10 |
| `fVar5` | local | 4 |
| `in_DL` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 10 |
| `in_stack_00000014` | local | 10 |
| `in_stack_00000018` | local | 10 |
| `in_stack_0000001c` | local | 10 |
| `in_stack_00000020` | local | 11 |
| `in_stack_00000024` | local | 10 |
| `in_stack_00000028` | local | 10 |
| `in_stack_0000002c` | local | 10 |
| `in_stack_00000030` | local | 10 |
| `in_stack_00000034` | local | 10 |
| `in_stack_00000038` | local | 10 |
| `in_stack_0000003c` | local | 10 |
| `in_stack_00000040` | local | 10 |
| `in_stack_00000044` | local | 10 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x566ee0, 8) |
| call_arg | callee: (ram, 0x566ee0, 8) |
| call_arg | callee: (ram, 0x566ee0, 8) |
| call_arg | callee: (ram, 0x566ee0, 8) |
| call_arg | callee: (ram, 0x566ee0, 8) |
| global_write | addr: (stack, 0x20, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0056b5ef["FUN_0056b5ef"]
    thunk_FUN_0056b5ef_caller["thunk_FUN_0056b5ef"]
    thunk_FUN_0056b5ef_caller --> FUN_0056b5ef
    FUN_00566ee0_callee["FUN_00566ee0"]
    FUN_0056b5ef -->|"call"| FUN_00566ee0_callee
    FUN_00566ee0_callee["FUN_00566ee0"]
    FUN_0056b5ef -->|"call"| FUN_00566ee0_callee
    FUN_00566ee0_callee["FUN_00566ee0"]
    FUN_0056b5ef -->|"call"| FUN_00566ee0_callee
    FUN_00566ee0_callee["FUN_00566ee0"]
    FUN_0056b5ef -->|"call"| FUN_00566ee0_callee
    FUN_00566ee0_callee["FUN_00566ee0"]
    FUN_0056b5ef -->|"call"| FUN_00566ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_0056b5ef` | `—` | `0x401855` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00566ee0` | `—` | `0x566ee0` | `0x56b65a` | No | No |  |
| `FUN_00566ee0` | `—` | `0x566ee0` | `0x56b699` | No | No |  |
| `FUN_00566ee0` | `—` | `0x566ee0` | `0x56b6df` | No | No |  |
| `FUN_00566ee0` | `—` | `0x566ee0` | `0x56b718` | No | No |  |
| `FUN_00566ee0` | `—` | `0x566ee0` | `0x56b740` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40185b` | thunk_FUN_0056b5ef | — | UNCONDITIONAL_CALL | Yes | Yes |
