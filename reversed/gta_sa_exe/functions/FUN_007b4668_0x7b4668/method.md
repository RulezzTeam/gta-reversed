# Function: `FUN_007b4668`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4668` |
| **Signature** | `undefined FUN_007b4668(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4668\n0x7b4688"]
    BB1["Block 1\n0x7b46b6\n0x7b46b6"]
    BB2["Block 2\n0x7b468a\n0x7b468f"]
    BB3["Block 3\n0x7b46b2\n0x7b46b4"]
    BB4["Block 4\n0x7b4691\n0x7b4696"]
    BB5["Block 5\n0x7b46ae\n0x7b46b0"]
    BB6["Block 6\n0x7b4698\n0x7b469d"]
    BB7["Block 7\n0x7b46aa\n0x7b46ac"]
    BB8["Block 8\n0x7b469f\n0x7b46a4"]
    BB9["Block 9\n0x7b46a6\n0x7b46a8"]
    BB10["Block 10\n0x7b46be\n0x7b46c8"]
    BB11["Block 11\n0x7b46ce\n0x7b46f0"]
    BB12["Block 12\n0x7b46f6\n0x7b4712"]
    BB13["Block 13\n0x7b4718\n0x7b4727"]
    BB14["Block 14\n0x7b472d\n0x7b4765"]
    BB15["Block 15\n0x7b476b\n0x7b4785"]
    BB16["Block 16\n0x7b478b\n0x7b479d"]
    BB17["Block 17\n0x7b479f\n0x7b47c7"]
    BB18["Block 18\n0x7b47c9\n0x7b47e6"]
    BB19["Block 19\n0x7b47e8\n0x7b47fa"]
    BB20["Block 20\n0x7b47fc\n0x7b4805"]
    BB21["Block 21\n0x7b4807\n0x7b4810"]
    BB22["Block 22\n0x7b4812\n0x7b4812"]
    BB23["Block 23\n0x7b4814\n0x7b4818"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB23
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4668 | 0x7b4688 | 0 | 2 |
| 1 | 0x7b46b6 | 0x7b46b6 | 1 | 1 |
| 2 | 0x7b468a | 0x7b468f | 1 | 2 |
| 3 | 0x7b46b2 | 0x7b46b4 | 1 | 1 |
| 4 | 0x7b4691 | 0x7b4696 | 1 | 2 |
| 5 | 0x7b46ae | 0x7b46b0 | 1 | 1 |
| 6 | 0x7b4698 | 0x7b469d | 1 | 2 |
| 7 | 0x7b46aa | 0x7b46ac | 1 | 1 |
| 8 | 0x7b469f | 0x7b46a4 | 1 | 2 |
| 9 | 0x7b46a6 | 0x7b46a8 | 1 | 1 |
| 10 | 0x7b46be | 0x7b46c8 | 6 | 2 |
| 11 | 0x7b46ce | 0x7b46f0 | 1 | 2 |
| 12 | 0x7b46f6 | 0x7b4712 | 1 | 2 |
| 13 | 0x7b4718 | 0x7b4727 | 1 | 2 |
| 14 | 0x7b472d | 0x7b4765 | 1 | 2 |
| 15 | 0x7b476b | 0x7b4785 | 1 | 2 |
| 16 | 0x7b478b | 0x7b479d | 1 | 2 |
| 17 | 0x7b479f | 0x7b47c7 | 1 | 2 |
| 18 | 0x7b47c9 | 0x7b47e6 | 1 | 2 |
| 19 | 0x7b47e8 | 0x7b47fa | 1 | 2 |
| 20 | 0x7b47fc | 0x7b4805 | 1 | 2 |
| 21 | 0x7b4807 | 0x7b4810 | 1 | 2 |
| 22 | 0x7b4812 | 0x7b4812 | 1 | 1 |
| 23 | 0x7b4814 | 0x7b4818 | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 13 |
| `iVar2` | local | 14 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 10 |
| `uStack_18` | local | 3 |
| `uStack_8` | local | 10 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4668["FUN_007b4668"]
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4668
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b4668 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4668 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b4668 -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b46c1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b46eb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b470d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4722` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4760` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4780` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4798` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b47c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b47e1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b47f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4800` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b4809` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab9f8` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
