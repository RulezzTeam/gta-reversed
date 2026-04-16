# Function: `FUN_0057d520`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d520` |
| **Signature** | `undefined FUN_0057d520(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x57d520\n0x57d539"]
    BB1["Block 1\n0x57d540\n0x57d549"]
    BB2["Block 2\n0x57d54b\n0x57d562"]
    BB3["Block 3\n0x57d563\n0x57d592"]
    BB4["Block 4\n0x57d598\n0x57d5b5"]
    BB5["Block 5\n0x57d5c0\n0x57d5d6"]
    BB6["Block 6\n0x57d655\n0x57d657"]
    BB7["Block 7\n0x57d659\n0x57d65b"]
    BB8["Block 8\n0x57d65d\n0x57d664"]
    BB9["Block 9\n0x57d5d8\n0x57d5da"]
    BB10["Block 10\n0x57d5e0\n0x57d5f2"]
    BB11["Block 11\n0x57d61c\n0x57d62d"]
    BB12["Block 12\n0x57d634\n0x57d63c"]
    BB13["Block 13\n0x57d63e\n0x57d653"]
    BB14["Block 14\n0x57d5f4\n0x57d61a"]
    BB15["Block 15\n0x57d666\n0x57d675"]
    BB16["Block 16\n0x57d67b\n0x57d681"]
    BB17["Block 17\n0x57d684\n0x57d696"]
    BB18["Block 18\n0x57d69c\n0x57d6a7"]
    BB19["Block 19\n0x57d6a9\n0x57d6b7"]
    BB20["Block 20\n0x57d6b8\n0x57d6c8"]
    BB21["Block 21\n0x57d6ca\n0x57d6f1"]
    BB22["Block 22\n0x57d6f2\n0x57d71a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB3
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d520 | 0x57d539 | 0 | 1 |
| 1 | 0x57d540 | 0x57d549 | 2 | 2 |
| 2 | 0x57d54b | 0x57d562 | 1 | 1 |
| 3 | 0x57d563 | 0x57d592 | 2 | 2 |
| 4 | 0x57d598 | 0x57d5b5 | 1 | 2 |
| 5 | 0x57d5c0 | 0x57d5d6 | 2 | 2 |
| 6 | 0x57d655 | 0x57d657 | 1 | 2 |
| 7 | 0x57d659 | 0x57d65b | 1 | 2 |
| 8 | 0x57d65d | 0x57d664 | 1 | 1 |
| 9 | 0x57d5d8 | 0x57d5da | 1 | 2 |
| 10 | 0x57d5e0 | 0x57d5f2 | 1 | 2 |
| 11 | 0x57d61c | 0x57d62d | 1 | 1 |
| 12 | 0x57d634 | 0x57d63c | 2 | 2 |
| 13 | 0x57d63e | 0x57d653 | 1 | 1 |
| 14 | 0x57d5f4 | 0x57d61a | 1 | 1 |
| 15 | 0x57d666 | 0x57d675 | 6 | 2 |
| 16 | 0x57d67b | 0x57d681 | 2 | 1 |
| 17 | 0x57d684 | 0x57d696 | 2 | 2 |
| 18 | 0x57d69c | 0x57d6a7 | 1 | 2 |
| 19 | 0x57d6a9 | 0x57d6b7 | 1 | 0 |
| 20 | 0x57d6b8 | 0x57d6c8 | 1 | 2 |
| 21 | 0x57d6ca | 0x57d6f1 | 1 | 0 |
| 22 | 0x57d6f2 | 0x57d71a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Str` | local | 3 |
| `bStack_10b` | local | 3 |
| `bStack_10d` | local | 7 |
| `bVar2` | local | 5 |
| `bVar3` | local | 4 |
| `cStack_109` | local | 13 |
| `cVar1` | local | 1 |
| `iStack_104` | local | 18 |
| `iStack_108` | local | 18 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `lVar5` | local | 1 |
| `puVar4` | local | 3 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5389e0, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x573680, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x573680, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821f40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057d520["FUN_0057d520"]
    FUN_00576fe0_caller["FUN_00576fe0"]
    FUN_00576fe0_caller --> FUN_0057d520
    FUN_00538860_callee["FUN_00538860"]
    FUN_0057d520 -->|"call"| FUN_00538860_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0057d520 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0057d520 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005389e0_callee["FUN_005389e0"]
    FUN_0057d520 -->|"call"| FUN_005389e0_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057d520 -->|"call"| FUN_00538950_callee
    _atol_callee["_atol"]
    FUN_0057d520 -->|"call"| _atol_callee
    _fclose_callee["_fclose"]
    FUN_0057d520 -->|"call"| _fclose_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_0057d520 -->|"call"| FUN_00573680_callee
    FUN_00573680_callee["FUN_00573680"]
    FUN_0057d520 -->|"call"| FUN_00573680_callee
    _strncpy_callee["_strncpy"]
    FUN_0057d520 -->|"call"| _strncpy_callee
    _strncpy_callee["_strncpy"]
    FUN_0057d520 -->|"call"| _strncpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576fe0` | `—` | `0x576fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x57d563` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x57d577` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x57d586` | No | Yes | FUN_008232d8 |
| `FUN_005389e0` | `—` | `0x5389e0` | `0x57d59e` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57d5c8` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x57d5f5` | No | Yes | _atol |
| `_fclose` | `—` | `0x5389d0` | `0x57d67c` | No | Yes | _fclose |
| `FUN_00573680` | `—` | `0x573680` | `0x57d6ab` | No | No |  |
| `FUN_00573680` | `—` | `0x573680` | `0x57d6ba` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x57d6e2` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x57d70b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x577273` | FUN_00576fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
