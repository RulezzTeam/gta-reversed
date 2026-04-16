# Function: `FUN_0059f840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f840` |
| **Signature** | `undefined FUN_0059f840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x59f840\n0x59f896"]
    BB1["Block 1\n0x59f923\n0x59f92e"]
    BB2["Block 2\n0x59f89c\n0x59f8bc"]
    BB3["Block 3\n0x59f8be\n0x59f8d6"]
    BB4["Block 4\n0x59f8dc\n0x59f8f0"]
    BB5["Block 5\n0x59f8f2\n0x59f8fe"]
    BB6["Block 6\n0x59f900\n0x59f904"]
    BB7["Block 7\n0x59f906\n0x59f90a"]
    BB8["Block 8\n0x59f90c\n0x59f921"]
    BB9["Block 9\n0x59f930\n0x59f934"]
    BB10["Block 10\n0x59f936\n0x59f942"]
    BB11["Block 11\n0x59f944\n0x59f944"]
    BB12["Block 12\n0x59f947\n0x59f9aa"]
    BB13["Block 13\n0x59f9ac\n0x59f9ac"]
    BB14["Block 14\n0x59f9b3\n0x59f9b7"]
    BB15["Block 15\n0x59f9b9\n0x59f9c7"]
    BB16["Block 16\n0x59f9c9\n0x59f9c9"]
    BB17["Block 17\n0x59f9d0\n0x59f9e0"]
    BB18["Block 18\n0x59f9e6\n0x59f9ef"]
    BB19["Block 19\n0x59f9f5\n0x59f9fe"]
    BB20["Block 20\n0x59fa00\n0x59fa09"]
    BB21["Block 21\n0x59fa0b\n0x59fa14"]
    BB22["Block 22\n0x59fa16\n0x59fa1f"]
    BB23["Block 23\n0x59fa21\n0x59fa2a"]
    BB24["Block 24\n0x59fa2c\n0x59fa35"]
    BB25["Block 25\n0x59fa37\n0x59fa3b"]
    BB26["Block 26\n0x59fa3d\n0x59fa4d"]
    BB27["Block 27\n0x59fa4f\n0x59fa68"]
    BB28["Block 28\n0x59fa77\n0x59fa7d"]
    BB29["Block 29\n0x59fa6a\n0x59fa75"]
    BB30["Block 30\n0x59fa82\n0x59fac5"]
    BB31["Block 31\n0x59fac7\n0x59fad0"]
    BB32["Block 32\n0x59fad2\n0x59fadb"]
    BB33["Block 33\n0x59fadd\n0x59fae6"]
    BB34["Block 34\n0x59fae8\n0x59faf1"]
    BB35["Block 35\n0x59faf3\n0x59fafc"]
    BB36["Block 36\n0x59fafe\n0x59fb07"]
    BB37["Block 37\n0x59fb09\n0x59fb14"]
    BB38["Block 38\n0x59fb16\n0x59fb18"]
    BB39["Block 39\n0x59fb1d\n0x59fb40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB28
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB28
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f840 | 0x59f896 | 0 | 2 |
| 1 | 0x59f923 | 0x59f92e | 1 | 1 |
| 2 | 0x59f89c | 0x59f8bc | 1 | 2 |
| 3 | 0x59f8be | 0x59f8d6 | 1 | 1 |
| 4 | 0x59f8dc | 0x59f8f0 | 2 | 2 |
| 5 | 0x59f8f2 | 0x59f8fe | 1 | 2 |
| 6 | 0x59f900 | 0x59f904 | 1 | 2 |
| 7 | 0x59f906 | 0x59f90a | 2 | 2 |
| 8 | 0x59f90c | 0x59f921 | 1 | 1 |
| 9 | 0x59f930 | 0x59f934 | 5 | 2 |
| 10 | 0x59f936 | 0x59f942 | 1 | 2 |
| 11 | 0x59f944 | 0x59f944 | 1 | 1 |
| 12 | 0x59f947 | 0x59f9aa | 3 | 2 |
| 13 | 0x59f9ac | 0x59f9ac | 1 | 1 |
| 14 | 0x59f9b3 | 0x59f9b7 | 2 | 2 |
| 15 | 0x59f9b9 | 0x59f9c7 | 1 | 2 |
| 16 | 0x59f9c9 | 0x59f9c9 | 1 | 1 |
| 17 | 0x59f9d0 | 0x59f9e0 | 3 | 2 |
| 18 | 0x59f9e6 | 0x59f9ef | 1 | 2 |
| 19 | 0x59f9f5 | 0x59f9fe | 1 | 2 |
| 20 | 0x59fa00 | 0x59fa09 | 1 | 2 |
| 21 | 0x59fa0b | 0x59fa14 | 1 | 2 |
| 22 | 0x59fa16 | 0x59fa1f | 1 | 2 |
| 23 | 0x59fa21 | 0x59fa2a | 1 | 2 |
| 24 | 0x59fa2c | 0x59fa35 | 1 | 2 |
| 25 | 0x59fa37 | 0x59fa3b | 1 | 2 |
| 26 | 0x59fa3d | 0x59fa4d | 1 | 2 |
| 27 | 0x59fa4f | 0x59fa68 | 1 | 2 |
| 28 | 0x59fa77 | 0x59fa7d | 9 | 1 |
| 29 | 0x59fa6a | 0x59fa75 | 3 | 1 |
| 30 | 0x59fa82 | 0x59fac5 | 2 | 2 |
| 31 | 0x59fac7 | 0x59fad0 | 1 | 2 |
| 32 | 0x59fad2 | 0x59fadb | 1 | 2 |
| 33 | 0x59fadd | 0x59fae6 | 1 | 2 |
| 34 | 0x59fae8 | 0x59faf1 | 1 | 2 |
| 35 | 0x59faf3 | 0x59fafc | 1 | 2 |
| 36 | 0x59fafe | 0x59fb07 | 1 | 2 |
| 37 | 0x59fb09 | 0x59fb14 | 1 | 2 |
| 38 | 0x59fb16 | 0x59fb18 | 8 | 1 |
| 39 | 0x59fb1d | 0x59fb40 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 2 |
| `iVar5` | local | 1 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001bc, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100001c8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a2d00, 8) |
| call_arg | callee: (ram, 0x4107a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000023c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000250, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f840["FUN_0059f840"]
    FUN_005a1d10_caller["FUN_005a1d10"]
    FUN_005a1d10_caller --> FUN_0059f840
    FUN_005a1d70_caller["FUN_005a1d70"]
    FUN_005a1d70_caller --> FUN_0059f840
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_0059f840
    FUN_005a1f60_caller["FUN_005a1f60"]
    FUN_005a1f60_caller --> FUN_0059f840
    None_callee[""]
    FUN_0059f840 --->|"indirect"| None_callee
    FUN_005a2d00_callee["FUN_005a2d00"]
    FUN_0059f840 -->|"call"| FUN_005a2d00_callee
    thunk_FUN_01569960_callee["thunk_FUN_01569960"]
    FUN_0059f840 -->|"call"| thunk_FUN_01569960_callee
    None_callee[""]
    FUN_0059f840 --->|"indirect"| None_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0059f840 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_0059f840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0059f840 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0059f840 --->|"indirect"| None_callee
    thunk_FUN_0156c780_callee["thunk_FUN_0156c780"]
    FUN_0059f840 -->|"call"| thunk_FUN_0156c780_callee
    FUN_00448af0_callee["FUN_00448af0"]
    FUN_0059f840 -->|"call"| FUN_00448af0_callee
    FUN_0059f400_callee["FUN_0059f400"]
    FUN_0059f840 -->|"call"| FUN_0059f400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1d10` | `—` | `0x5a1d10` |
| `FUN_005a1d70` | `—` | `0x5a1d70` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_005a1f60` | `—` | `0x5a1f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59f875` | Yes | No |  |
| `FUN_005a2d00` | `—` | `0x5a2d00` | `0x59f8a1` | No | No |  |
| `thunk_FUN_01569960` | `—` | `0x4107a0` | `0x59f8c3` | No | Yes | FUN_01569960 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59f8e9` | Yes | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x59f938` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59f9c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59fa48` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x59fa5c` | Yes | No |  |
| `thunk_FUN_0156c780` | `—` | `0x4212c0` | `0x59fa61` | No | Yes | FUN_0156c780 |
| `FUN_00448af0` | `—` | `0x448af0` | `0x59fb0a` | No | No |  |
| `FUN_0059f400` | `—` | `0x59f400` | `0x59fb18` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1e72` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1dc8` | FUN_005a1d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1fc3` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2038` | FUN_005a1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1d4c` | FUN_005a1d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
