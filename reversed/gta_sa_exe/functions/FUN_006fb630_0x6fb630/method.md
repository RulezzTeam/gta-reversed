# Function: `FUN_006fb630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fb630` |
| **Signature** | `undefined FUN_006fb630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x6fb630\n0x6fb645"]
    BB1["Block 1\n0x6fb647\n0x6fb64c"]
    BB2["Block 2\n0x6fb650\n0x6fb65b"]
    BB3["Block 3\n0x6fb65d\n0x6fb661"]
    BB4["Block 4\n0x6fb662\n0x6fb6d3"]
    BB5["Block 5\n0x6fb6d5\n0x6fb6da"]
    BB6["Block 6\n0x6fb6e0\n0x6fb6e3"]
    BB7["Block 7\n0x6fb6e5\n0x6fb6ea"]
    BB8["Block 8\n0x6fb6f0\n0x6fb6f5"]
    BB9["Block 9\n0x6fb6fb\n0x6fb700"]
    BB10["Block 10\n0x6fb747\n0x6fb75a"]
    BB11["Block 11\n0x6fb702\n0x6fb707"]
    BB12["Block 12\n0x6fb709\n0x6fb717"]
    BB13["Block 13\n0x6fb71c\n0x6fb745"]
    BB14["Block 14\n0x6fb75e\n0x6fb761"]
    BB15["Block 15\n0x6fb7a0\n0x6fb7cc"]
    BB16["Block 16\n0x6fb7ce\n0x6fb7ce"]
    BB17["Block 17\n0x6fb763\n0x6fb76e"]
    BB18["Block 18\n0x6fb770\n0x6fb79c"]
    BB19["Block 19\n0x6fb7d1\n0x6fb7d9"]
    BB20["Block 20\n0x6fb7dc\n0x6fb7df"]
    BB21["Block 21\n0x6fb7e5\n0x6fb7fb"]
    BB22["Block 22\n0x6fb801\n0x6fb808"]
    BB23["Block 23\n0x6fb80f\n0x6fb80f"]
    BB24["Block 24\n0x6fb80a\n0x6fb80d"]
    BB25["Block 25\n0x6fb814\n0x6fb824"]
    BB26["Block 26\n0x6fb82a\n0x6fb872"]
    BB27["Block 27\n0x6fb878\n0x6fb88e"]
    BB28["Block 28\n0x6fb890\n0x6fb892"]
    BB29["Block 29\n0x6fb898\n0x6fb8a3"]
    BB30["Block 30\n0x6fb8a9\n0x6fb9ae"]
    BB31["Block 31\n0x6fb9b2\n0x6fb9bc"]
    BB32["Block 32\n0x6fb9c2\n0x6fba10"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB31
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB31
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB5
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fb630 | 0x6fb645 | 0 | 2 |
| 1 | 0x6fb647 | 0x6fb64c | 1 | 1 |
| 2 | 0x6fb650 | 0x6fb65b | 2 | 2 |
| 3 | 0x6fb65d | 0x6fb661 | 1 | 0 |
| 4 | 0x6fb662 | 0x6fb6d3 | 1 | 1 |
| 5 | 0x6fb6d5 | 0x6fb6da | 2 | 2 |
| 6 | 0x6fb6e0 | 0x6fb6e3 | 1 | 2 |
| 7 | 0x6fb6e5 | 0x6fb6ea | 1 | 2 |
| 8 | 0x6fb6f0 | 0x6fb6f5 | 2 | 2 |
| 9 | 0x6fb6fb | 0x6fb700 | 1 | 2 |
| 10 | 0x6fb747 | 0x6fb75a | 1 | 1 |
| 11 | 0x6fb702 | 0x6fb707 | 1 | 2 |
| 12 | 0x6fb709 | 0x6fb717 | 1 | 1 |
| 13 | 0x6fb71c | 0x6fb745 | 2 | 1 |
| 14 | 0x6fb75e | 0x6fb761 | 2 | 2 |
| 15 | 0x6fb7a0 | 0x6fb7cc | 1 | 2 |
| 16 | 0x6fb7ce | 0x6fb7ce | 1 | 1 |
| 17 | 0x6fb763 | 0x6fb76e | 1 | 2 |
| 18 | 0x6fb770 | 0x6fb79c | 1 | 2 |
| 19 | 0x6fb7d1 | 0x6fb7d9 | 2 | 1 |
| 20 | 0x6fb7dc | 0x6fb7df | 4 | 2 |
| 21 | 0x6fb7e5 | 0x6fb7fb | 1 | 2 |
| 22 | 0x6fb801 | 0x6fb808 | 1 | 2 |
| 23 | 0x6fb80f | 0x6fb80f | 1 | 1 |
| 24 | 0x6fb80a | 0x6fb80d | 1 | 1 |
| 25 | 0x6fb814 | 0x6fb824 | 2 | 2 |
| 26 | 0x6fb82a | 0x6fb872 | 1 | 2 |
| 27 | 0x6fb878 | 0x6fb88e | 1 | 2 |
| 28 | 0x6fb890 | 0x6fb892 | 1 | 1 |
| 29 | 0x6fb898 | 0x6fb8a3 | 2 | 2 |
| 30 | 0x6fb8a9 | 0x6fb9ae | 1 | 1 |
| 31 | 0x6fb9b2 | 0x6fb9bc | 9 | 2 |
| 32 | 0x6fb9c2 | 0x6fba10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fStack_24` | local | 23 |
| `fStack_3c` | local | 30 |
| `fStack_48` | local | 23 |
| `fStack_54` | local | 31 |
| `fStack_60` | local | 23 |
| `fStack_64` | local | 23 |
| `fVar1` | local | 4 |
| `iVar6` | local | 2 |
| `iVar7` | local | 3 |
| `pbVar4` | local | 3 |
| `pcVar8` | local | 3 |
| `puVar5` | local | 4 |
| `sVar3` | local | 1 |
| `uStack_40` | local | 30 |
| `uStack_44` | local | 30 |
| `uStack_4c` | local | 23 |
| `uStack_50` | local | 23 |
| `uStack_58` | local | 31 |
| `uStack_5c` | local | 31 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70cfb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000039d, 4) |
| call_arg | callee: (ram, 0x70ce30, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70e4a0, 8) |
| call_arg | callee: (ram, 0x70cf20, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fb630["FUN_006fb630"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> FUN_006fb630
    thunk_FUN_0040a196_callee["thunk_FUN_0040a196"]
    FUN_006fb630 -->|"call"| thunk_FUN_0040a196_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006fb630 --->|"indirect"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_006fb630 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_006fb630 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006fb630 -->|"call"| FUN_0059c890_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006fb630 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006fb630 -->|"call"| FUN_005674e0_callee
    FUN_0070ce30_callee["FUN_0070ce30"]
    FUN_006fb630 -->|"call"| FUN_0070ce30_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006fb630 -->|"call"| FUN_00821b40_callee
    FUN_0070e4a0_callee["FUN_0070e4a0"]
    FUN_006fb630 -->|"call"| FUN_0070e4a0_callee
    FUN_0070cf20_callee["FUN_0070cf20"]
    FUN_006fb630 -->|"call"| FUN_0070cf20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` | `0x6fb665` | No | Yes | FUN_0040a196 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb673` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb680` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb68d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb699` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb6a6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb6b3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb6c6` | Yes | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x6fb70b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x6fb717` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6fb729` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6fb792` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6fb7c2` | No | No |  |
| `FUN_0070ce30` | `—` | `0x70ce30` | `0x6fb868` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6fb924` | No | No |  |
| `FUN_0070e4a0` | `—` | `0x70e4a0` | `0x6fb9a6` | No | No |  |
| `FUN_0070cf20` | `—` | `0x70cf20` | `0x6fb9c2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb9d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb9dd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb9ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fb9f7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6fba03` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3e00c` | `0xc3e00c` | .data | 183 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53dfd8` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc81308` | — | FUN_006fb630 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
