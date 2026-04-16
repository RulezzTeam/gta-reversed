# Function: `FUN_007f7f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7f70` |
| **Signature** | `undefined FUN_007f7f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7f70\n0x7f7f95"]
    BB1["Block 1\n0x7f7f97\n0x7f7faf"]
    BB2["Block 2\n0x7f7fb1\n0x7f7fc0"]
    BB3["Block 3\n0x7f8000\n0x7f801f"]
    BB4["Block 4\n0x7f8024\n0x7f8024"]
    BB5["Block 5\n0x7f8024\n0x7f8024"]
    BB6["Block 6\n0x7f7fc2\n0x7f7fc2"]
    BB7["Block 7\n0x7f7fc4\n0x7f7fcc"]
    BB8["Block 8\n0x7f7fce\n0x7f7fe4"]
    BB9["Block 9\n0x7f7fea\n0x7f7ff3"]
    BB10["Block 10\n0x7f7ff5\n0x7f7ffe"]
    BB11["Block 11\n0x7f8026\n0x7f804d"]
    BB12["Block 12\n0x7f8052\n0x7f8052"]
    BB13["Block 13\n0x7f8054\n0x7f8056"]
    BB14["Block 14\n0x7f8057\n0x7f806b"]
    BB15["Block 15\n0x7f806d\n0x7f807c"]
    BB16["Block 16\n0x7f807e\n0x7f8094"]
    BB17["Block 17\n0x7f8096\n0x7f80d0"]
    BB18["Block 18\n0x7f80d2\n0x7f80e2"]
    BB19["Block 19\n0x7f80e8\n0x7f80e8"]
    BB20["Block 20\n0x7f80ed\n0x7f80f4"]
    BB21["Block 21\n0x7f80f6\n0x7f8107"]
    BB22["Block 22\n0x7f810d\n0x7f8111"]
    BB23["Block 23\n0x7f8113\n0x7f8122"]
    BB24["Block 24\n0x7f8124\n0x7f8133"]
    BB25["Block 25\n0x7f8139\n0x7f8157"]
    BB26["Block 26\n0x7f8052\n0x7f8052"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7f70 | 0x7f7f95 | 0 | 1 |
| 1 | 0x7f7f97 | 0x7f7faf | 2 | 2 |
| 2 | 0x7f7fb1 | 0x7f7fc0 | 1 | 2 |
| 3 | 0x7f8000 | 0x7f801f | 1 | 1 |
| 4 | 0x7f8024 | 0x7f8024 | 2 | 2 |
| 5 | 0x7f8024 | 0x7f8024 | 1 | 1 |
| 6 | 0x7f7fc2 | 0x7f7fc2 | 1 | 1 |
| 7 | 0x7f7fc4 | 0x7f7fcc | 2 | 2 |
| 8 | 0x7f7fce | 0x7f7fe4 | 1 | 1 |
| 9 | 0x7f7fea | 0x7f7ff3 | 2 | 2 |
| 10 | 0x7f7ff5 | 0x7f7ffe | 1 | 1 |
| 11 | 0x7f8026 | 0x7f804d | 2 | 1 |
| 12 | 0x7f8052 | 0x7f8052 | 2 | 2 |
| 13 | 0x7f8054 | 0x7f8056 | 1 | 1 |
| 14 | 0x7f8057 | 0x7f806b | 2 | 2 |
| 15 | 0x7f806d | 0x7f807c | 1 | 1 |
| 16 | 0x7f807e | 0x7f8094 | 2 | 2 |
| 17 | 0x7f8096 | 0x7f80d0 | 1 | 2 |
| 18 | 0x7f80d2 | 0x7f80e2 | 1 | 1 |
| 19 | 0x7f80e8 | 0x7f80e8 | 2 | 1 |
| 20 | 0x7f80ed | 0x7f80f4 | 2 | 2 |
| 21 | 0x7f80f6 | 0x7f8107 | 1 | 1 |
| 22 | 0x7f810d | 0x7f8111 | 2 | 2 |
| 23 | 0x7f8113 | 0x7f8122 | 1 | 2 |
| 24 | 0x7f8124 | 0x7f8133 | 1 | 1 |
| 25 | 0x7f8139 | 0x7f8157 | 2 | 0 |
| 26 | 0x7f8052 | 0x7f8052 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 10 |
| `piVar1` | local | 1 |
| `puVar4` | local | 6 |
| `puVar5` | local | 3 |
| `uVar2` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x801e00, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb5f0, 8) |
| call_arg | callee: (ram, 0x80dfb0, 8) |
| call_arg | callee: (ram, 0x7f5840, 8) |
| call_arg | callee: (ram, 0x4cb640, 8) |
| call_arg | callee: (ram, 0x801f90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f7f70["FUN_007f7f70"]
    FUN_007f8a90_caller["FUN_007f8a90"]
    FUN_007f8a90_caller --> FUN_007f7f70
    FUN_007f8640_caller["FUN_007f8640"]
    FUN_007f8640_caller --> FUN_007f7f70
    FUN_007f8300_caller["FUN_007f8300"]
    FUN_007f8300_caller --> FUN_007f7f70
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    FUN_00801e00_callee["FUN_00801e00"]
    FUN_007f7f70 -->|"call"| FUN_00801e00_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f7f70 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7f70 --->|"indirect"| None_callee
    FUN_007fb5f0_callee["FUN_007fb5f0"]
    FUN_007f7f70 -->|"call"| FUN_007fb5f0_callee
    FUN_0080dfb0_callee["FUN_0080dfb0"]
    FUN_007f7f70 -->|"call"| FUN_0080dfb0_callee
    FUN_007f5840_callee["FUN_007f5840"]
    FUN_007f7f70 -->|"call"| FUN_007f5840_callee
    FUN_004cb640_callee["FUN_004cb640"]
    FUN_007f7f70 -->|"call"| FUN_004cb640_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f8a90` | `—` | `0x7f8a90` |
| `FUN_007f8640` | `—` | `0x7f8640` |
| `FUN_007f8300` | `—` | `0x7f8300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7fd5` | Yes | No |  |
| `FUN_00801e00` | `—` | `0x801e00` | `0x7f7ff6` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f800b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8038` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8061` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8076` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f808a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f809f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f80ae` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f80bd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f80e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8107` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8133` | Yes | No |  |
| `FUN_007fb5f0` | `—` | `0x7fb5f0` | `0x7f8139` | No | No |  |
| `FUN_0080dfb0` | `—` | `0x80dfb0` | `0x7f813e` | No | No |  |
| `FUN_007f5840` | `—` | `0x7f5840` | `0x7f8143` | No | No |  |
| `FUN_004cb640` | `—` | `0x4cb640` | `0x7f8148` | No | No |  |
| `FUN_00801f90` | `—` | `0x801f90` | `0x7f814d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 326 |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8688` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f87aa` | FUN_007f8640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8b4a` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8c60` | FUN_007f8a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f831d` | FUN_007f8300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f795b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7a77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9213` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f932f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9706` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9a0c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9b39` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 8 | 0 |
