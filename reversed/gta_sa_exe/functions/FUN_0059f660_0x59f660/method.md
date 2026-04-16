# Function: `FUN_0059f660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f660` |
| **Signature** | `undefined FUN_0059f660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x59f660\n0x59f698"]
    BB1["Block 1\n0x59f69a\n0x59f6dc"]
    BB2["Block 2\n0x59f6e5\n0x59f6ec"]
    BB3["Block 3\n0x59f6ee\n0x59f706"]
    BB4["Block 4\n0x59f709\n0x59f748"]
    BB5["Block 5\n0x59f74a\n0x59f754"]
    BB6["Block 6\n0x59f759\n0x59f764"]
    BB7["Block 7\n0x59f766\n0x59f76f"]
    BB8["Block 8\n0x59f772\n0x59f779"]
    BB9["Block 9\n0x59f77b\n0x59f783"]
    BB10["Block 10\n0x59f785\n0x59f785"]
    BB11["Block 11\n0x59f78c\n0x59f7a0"]
    BB12["Block 12\n0x59f7a2\n0x59f7ad"]
    BB13["Block 13\n0x59f7b4\n0x59f7b4"]
    BB14["Block 14\n0x59f7af\n0x59f7b2"]
    BB15["Block 15\n0x59f7b7\n0x59f80c"]
    BB16["Block 16\n0x59f811\n0x59f819"]
    BB17["Block 17\n0x59f81b\n0x59f81b"]
    BB18["Block 18\n0x59f820\n0x59f83f"]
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
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f660 | 0x59f698 | 0 | 2 |
| 1 | 0x59f69a | 0x59f6dc | 1 | 1 |
| 2 | 0x59f6e5 | 0x59f6ec | 2 | 2 |
| 3 | 0x59f6ee | 0x59f706 | 1 | 1 |
| 4 | 0x59f709 | 0x59f748 | 2 | 2 |
| 5 | 0x59f74a | 0x59f754 | 1 | 1 |
| 6 | 0x59f759 | 0x59f764 | 2 | 2 |
| 7 | 0x59f766 | 0x59f76f | 1 | 1 |
| 8 | 0x59f772 | 0x59f779 | 2 | 2 |
| 9 | 0x59f77b | 0x59f783 | 1 | 2 |
| 10 | 0x59f785 | 0x59f785 | 1 | 1 |
| 11 | 0x59f78c | 0x59f7a0 | 3 | 2 |
| 12 | 0x59f7a2 | 0x59f7ad | 1 | 2 |
| 13 | 0x59f7b4 | 0x59f7b4 | 1 | 1 |
| 14 | 0x59f7af | 0x59f7b2 | 1 | 1 |
| 15 | 0x59f7b7 | 0x59f80c | 2 | 1 |
| 16 | 0x59f811 | 0x59f819 | 2 | 2 |
| 17 | 0x59f81b | 0x59f81b | 1 | 1 |
| 18 | 0x59f820 | 0x59f83f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 3 |
| `puStack_8` | local | 17 |
| `pvStack_c` | local | 17 |
| `uStack_4` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x409c90, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x46abc0, 8) |
| global_write | addr: (unique, 0x10000137, 4) |
| call_arg | callee: (ram, 0x4107d0, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x731a30, 8) |
| call_arg | callee: (ram, 0x59f450, 8) |
| call_arg | callee: (ram, 0x44d960, 8) |
| call_arg | callee: (ram, 0x5393f0, 8) |
| call_arg | callee: (ram, 0x542450, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f660["FUN_0059f660"]
    FUN_005a40e0_caller["FUN_005a40e0"]
    FUN_005a40e0_caller --> FUN_0059f660
    FUN_005a2bd0_caller["FUN_005a2bd0"]
    FUN_005a2bd0_caller --> FUN_0059f660
    Unwind_0083d470_caller["Unwind@0083d470"]
    Unwind_0083d470_caller --> FUN_0059f660
    FUN_005b1a80_caller["FUN_005b1a80"]
    FUN_005b1a80_caller --> FUN_0059f660
    Unwind_0083d200_caller["Unwind@0083d200"]
    Unwind_0083d200_caller --> FUN_0059f660
    Unwind_0083d410_caller["Unwind@0083d410"]
    Unwind_0083d410_caller --> FUN_0059f660
    FUN_00409c90_callee["FUN_00409c90"]
    FUN_0059f660 -->|"call"| FUN_00409c90_callee
    thunk_FUN_01569cd0_callee["thunk_FUN_01569cd0"]
    FUN_0059f660 -->|"call"| thunk_FUN_01569cd0_callee
    thunk_FUN_0156dbe0_callee["thunk_FUN_0156dbe0"]
    FUN_0059f660 -->|"call"| thunk_FUN_0156dbe0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_0059f660 -->|"call"| FUN_00587c60_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0059f660 -->|"call"| FUN_004c4bb0_callee
    FUN_00731a30_callee["FUN_00731a30"]
    FUN_0059f660 -->|"call"| FUN_00731a30_callee
    FUN_0059f450_callee["FUN_0059f450"]
    FUN_0059f660 -->|"call"| FUN_0059f450_callee
    FUN_0044d960_callee["FUN_0044d960"]
    FUN_0059f660 -->|"call"| FUN_0044d960_callee
    FUN_005393f0_callee["FUN_005393f0"]
    FUN_0059f660 -->|"call"| FUN_005393f0_callee
    FUN_00542450_callee["FUN_00542450"]
    FUN_0059f660 -->|"call"| FUN_00542450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a40e0` | `—` | `0x5a40e0` |
| `FUN_005a2bd0` | `—` | `0x5a2bd0` |
| `Unwind@0083d470` | `—` | `0x83d470` |
| `FUN_005b1a80` | `—` | `0x5b1a80` |
| `Unwind@0083d200` | `—` | `0x83d200` |
| `Unwind@0083d410` | `—` | `0x83d410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c90` | `—` | `0x409c90` | `0x59f6b2` | No | No |  |
| `thunk_FUN_01569cd0` | `—` | `0x46abc0` | `0x59f6d4` | No | Yes | FUN_01569cd0 |
| `thunk_FUN_0156dbe0` | `—` | `0x4107d0` | `0x59f701` | No | Yes | FUN_0156dbe0 |
| `FUN_00587c60` | `—` | `0x587c60` | `0x59f735` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x59f754` | No | No |  |
| `FUN_00731a30` | `—` | `0x731a30` | `0x59f76a` | No | No |  |
| `FUN_0059f450` | `—` | `0x59f450` | `0x59f78e` | No | No |  |
| `FUN_0044d960` | `—` | `0x44d960` | `0x59f80c` | No | No |  |
| `FUN_005393f0` | `—` | `0x5393f0` | `0x59f81b` | No | No |  |
| `FUN_00542450` | `—` | `0x542450` | `0x59f82a` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 102 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83d203` | Unwind@0083d200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d413` | Unwind@0083d410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83d473` | Unwind@0083d470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f000` | thunk_FUN_0059f660 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x5a2bd4` | FUN_005a2bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a40e6` | FUN_005a40e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1a86` | FUN_005b1a80 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
