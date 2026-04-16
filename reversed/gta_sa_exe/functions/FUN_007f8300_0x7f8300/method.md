# Function: `FUN_007f8300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f8300` |
| **Signature** | `undefined FUN_007f8300(void)` |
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
    BB0["Block 0\n0x7f8300\n0x7f8317"]
    BB1["Block 1\n0x7f831d\n0x7f833a"]
    BB2["Block 2\n0x7f833c\n0x7f8343"]
    BB3["Block 3\n0x7f84a5\n0x7f84b0"]
    BB4["Block 4\n0x7f8349\n0x7f837e"]
    BB5["Block 5\n0x7f8393\n0x7f8393"]
    BB6["Block 6\n0x7f838c\n0x7f8391"]
    BB7["Block 7\n0x7f8385\n0x7f838a"]
    BB8["Block 8\n0x7f8395\n0x7f83aa"]
    BB9["Block 9\n0x7f83ac\n0x7f83ae"]
    BB10["Block 10\n0x7f84a5\n0x7f84b0"]
    BB11["Block 11\n0x7f83b4\n0x7f83fa"]
    BB12["Block 12\n0x7f83fc\n0x7f8403"]
    BB13["Block 13\n0x7f8405\n0x7f8413"]
    BB14["Block 14\n0x7f8415\n0x7f8416"]
    BB15["Block 15\n0x7f8418\n0x7f8456"]
    BB16["Block 16\n0x7f8458\n0x7f845b"]
    BB17["Block 17\n0x7f845d\n0x7f8464"]
    BB18["Block 18\n0x7f8466\n0x7f8466"]
    BB19["Block 19\n0x7f846b\n0x7f8473"]
    BB20["Block 20\n0x7f8475\n0x7f8475"]
    BB21["Block 21\n0x7f8477\n0x7f8479"]
    BB22["Block 22\n0x7f847b\n0x7f8482"]
    BB23["Block 23\n0x7f8484\n0x7f8494"]
    BB24["Block 24\n0x7f8496\n0x7f84a4"]
    BB25["Block 25\n0x7f84b6\n0x7f84ba"]
    BB26["Block 26\n0x7f84a5\n0x7f84b0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB26
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB26
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f8300 | 0x7f8317 | 0 | 2 |
| 1 | 0x7f831d | 0x7f833a | 1 | 2 |
| 2 | 0x7f833c | 0x7f8343 | 1 | 2 |
| 3 | 0x7f84a5 | 0x7f84b0 | 1 | 0 |
| 4 | 0x7f8349 | 0x7f837e | 1 | 3 |
| 5 | 0x7f8393 | 0x7f8393 | 1 | 1 |
| 6 | 0x7f838c | 0x7f8391 | 1 | 1 |
| 7 | 0x7f8385 | 0x7f838a | 1 | 1 |
| 8 | 0x7f8395 | 0x7f83aa | 3 | 1 |
| 9 | 0x7f83ac | 0x7f83ae | 2 | 2 |
| 10 | 0x7f84a5 | 0x7f84b0 | 1 | 0 |
| 11 | 0x7f83b4 | 0x7f83fa | 1 | 2 |
| 12 | 0x7f83fc | 0x7f8403 | 1 | 2 |
| 13 | 0x7f8405 | 0x7f8413 | 1 | 2 |
| 14 | 0x7f8415 | 0x7f8416 | 1 | 1 |
| 15 | 0x7f8418 | 0x7f8456 | 2 | 2 |
| 16 | 0x7f8458 | 0x7f845b | 1 | 2 |
| 17 | 0x7f845d | 0x7f8464 | 2 | 2 |
| 18 | 0x7f8466 | 0x7f8466 | 1 | 1 |
| 19 | 0x7f846b | 0x7f8473 | 5 | 2 |
| 20 | 0x7f8475 | 0x7f8475 | 1 | 1 |
| 21 | 0x7f8477 | 0x7f8479 | 3 | 2 |
| 22 | 0x7f847b | 0x7f8482 | 1 | 2 |
| 23 | 0x7f8484 | 0x7f8494 | 1 | 2 |
| 24 | 0x7f8496 | 0x7f84a4 | 1 | 0 |
| 25 | 0x7f84b6 | 0x7f84ba | 2 | 0 |
| 26 | 0x7f84a5 | 0x7f84b0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 6 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `piStack_18` | local | 24 |
| `piStack_1c` | local | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f7f70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cc970, 8) |
| call_arg | callee: (ram, 0x7f58d0, 8) |
| call_arg | callee: (ram, 0x7fd100, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fb480, 8) |
| call_arg | callee: (ram, 0x80e020, 8) |
| call_arg | callee: (ram, 0xc980b0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(unique, 0x10000136 |

## Call Graph

```mermaid
flowchart LR
    FUN_007f8300["FUN_007f8300"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007f8300
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    FUN_007f7f70_callee["FUN_007f7f70"]
    FUN_007f8300 -->|"call"| FUN_007f7f70_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    FUN_004cc970_callee["FUN_004cc970"]
    FUN_007f8300 -->|"call"| FUN_004cc970_callee
    FUN_007f58d0_callee["FUN_007f58d0"]
    FUN_007f8300 -->|"call"| FUN_007f58d0_callee
    FUN_007fd100_callee["FUN_007fd100"]
    FUN_007f8300 -->|"call"| FUN_007fd100_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
    FUN_007fb480_callee["FUN_007fb480"]
    FUN_007f8300 -->|"call"| FUN_007fb480_callee
    FUN_0080e020_callee["FUN_0080e020"]
    FUN_007f8300 -->|"call"| FUN_0080e020_callee
    None_callee[""]
    FUN_007f8300 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f830c` | Yes | No |  |
| `FUN_007f7f70` | `—` | `0x7f7f70` | `0x7f831d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f832f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f835d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f83a7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f83c4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f83d2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f83e2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f83f0` | Yes | No |  |
| `FUN_004cc970` | `—` | `0x4cc970` | `0x7f83f3` | No | No |  |
| `FUN_007f58d0` | `—` | `0x7f58d0` | `0x7f83fc` | No | No |  |
| `FUN_007fd100` | `—` | `0x7fd100` | `0x7f8405` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f842a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f8444` | Yes | No |  |
| `FUN_007fb480` | `—` | `0x7fb480` | `0x7f845d` | No | No |  |
| `FUN_0080e020` | `—` | `0x80e020` | `0x7f8466` | No | No |  |
| `(ram, 0xc980b0, 4)` | `—` | `(ram, 0xc980b0, 4)` | `0x7f8475` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f848c` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 0 |
| `DAT_00c97c2c` | `0xc97c2c` | .data | 197 |
| `DAT_00c97c30` | `0xc97c30` | .data | 156 |
| `DAT_00c97c20` | `0xc97c20` | .data | 67 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca645` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | — | FUN_007f8300 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 11 | 0 |
