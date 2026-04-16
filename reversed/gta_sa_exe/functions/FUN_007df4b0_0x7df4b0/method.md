# Function: `FUN_007df4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7df4b0` |
| **Signature** | `undefined FUN_007df4b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x7df4b0\n0x7df4be"]
    BB1["Block 1\n0x7df4c4\n0x7df4ce"]
    BB2["Block 2\n0x7df4d4\n0x7df4d9"]
    BB3["Block 3\n0x7df797\n0x7df7a0"]
    BB4["Block 4\n0x7df4df\n0x7df4e5"]
    BB5["Block 5\n0x7df4f1\n0x7df4f9"]
    BB6["Block 6\n0x7df4fb\n0x7df502"]
    BB7["Block 7\n0x7df505\n0x7df508"]
    BB8["Block 8\n0x7df50a\n0x7df50a"]
    BB9["Block 9\n0x7df511\n0x7df518"]
    BB10["Block 10\n0x7df51a\n0x7df522"]
    BB11["Block 11\n0x7df526\n0x7df52c"]
    BB12["Block 12\n0x7df52e\n0x7df533"]
    BB13["Block 13\n0x7df535\n0x7df53c"]
    BB14["Block 14\n0x7df53e\n0x7df541"]
    BB15["Block 15\n0x7df543\n0x7df548"]
    BB16["Block 16\n0x7df54a\n0x7df54d"]
    BB17["Block 17\n0x7df54f\n0x7df552"]
    BB18["Block 18\n0x7df554\n0x7df556"]
    BB19["Block 19\n0x7df558\n0x7df55b"]
    BB20["Block 20\n0x7df55d\n0x7df563"]
    BB21["Block 21\n0x7df565\n0x7df568"]
    BB22["Block 22\n0x7df56e\n0x7df583"]
    BB23["Block 23\n0x7df58f\n0x7df637"]
    BB24["Block 24\n0x7df63d\n0x7df640"]
    BB25["Block 25\n0x7df646\n0x7df649"]
    BB26["Block 26\n0x7df64f\n0x7df651"]
    BB27["Block 27\n0x7df77c\n0x7df796"]
    BB28["Block 28\n0x7df657\n0x7df689"]
    BB29["Block 29\n0x7df68f\n0x7df692"]
    BB30["Block 30\n0x7df698\n0x7df69b"]
    BB31["Block 31\n0x7df770\n0x7df77b"]
    BB32["Block 32\n0x7df6a1\n0x7df6c0"]
    BB33["Block 33\n0x7df6c2\n0x7df6c2"]
    BB34["Block 34\n0x7df6c5\n0x7df709"]
    BB35["Block 35\n0x7df70c\n0x7df70c"]
    BB36["Block 36\n0x7df70e\n0x7df712"]
    BB37["Block 37\n0x7df715\n0x7df715"]
    BB38["Block 38\n0x7df717\n0x7df76f"]
    BB39["Block 39\n0x7df715\n0x7df715"]
    BB40["Block 40\n0x7df70c\n0x7df70c"]
    BB41["Block 41\n0x7df585\n0x7df58e"]
    BB42["Block 42\n0x7df4e7\n0x7df4f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB42
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB42
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB42
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB42
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB42
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB42
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB42
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB41
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7df4b0 | 0x7df4be | 0 | 2 |
| 1 | 0x7df4c4 | 0x7df4ce | 1 | 2 |
| 2 | 0x7df4d4 | 0x7df4d9 | 1 | 2 |
| 3 | 0x7df797 | 0x7df7a0 | 3 | 0 |
| 4 | 0x7df4df | 0x7df4e5 | 1 | 2 |
| 5 | 0x7df4f1 | 0x7df4f9 | 1 | 2 |
| 6 | 0x7df4fb | 0x7df502 | 1 | 1 |
| 7 | 0x7df505 | 0x7df508 | 2 | 2 |
| 8 | 0x7df50a | 0x7df50a | 1 | 1 |
| 9 | 0x7df511 | 0x7df518 | 2 | 2 |
| 10 | 0x7df51a | 0x7df522 | 1 | 1 |
| 11 | 0x7df526 | 0x7df52c | 2 | 2 |
| 12 | 0x7df52e | 0x7df533 | 1 | 1 |
| 13 | 0x7df535 | 0x7df53c | 2 | 2 |
| 14 | 0x7df53e | 0x7df541 | 1 | 2 |
| 15 | 0x7df543 | 0x7df548 | 1 | 2 |
| 16 | 0x7df54a | 0x7df54d | 1 | 2 |
| 17 | 0x7df54f | 0x7df552 | 1 | 2 |
| 18 | 0x7df554 | 0x7df556 | 1 | 2 |
| 19 | 0x7df558 | 0x7df55b | 1 | 2 |
| 20 | 0x7df55d | 0x7df563 | 1 | 2 |
| 21 | 0x7df565 | 0x7df568 | 1 | 2 |
| 22 | 0x7df56e | 0x7df583 | 1 | 2 |
| 23 | 0x7df58f | 0x7df637 | 1 | 2 |
| 24 | 0x7df63d | 0x7df640 | 1 | 2 |
| 25 | 0x7df646 | 0x7df649 | 1 | 2 |
| 26 | 0x7df64f | 0x7df651 | 1 | 2 |
| 27 | 0x7df77c | 0x7df796 | 4 | 0 |
| 28 | 0x7df657 | 0x7df689 | 1 | 2 |
| 29 | 0x7df68f | 0x7df692 | 1 | 2 |
| 30 | 0x7df698 | 0x7df69b | 1 | 2 |
| 31 | 0x7df770 | 0x7df77b | 3 | 0 |
| 32 | 0x7df6a1 | 0x7df6c0 | 1 | 2 |
| 33 | 0x7df6c2 | 0x7df6c2 | 1 | 1 |
| 34 | 0x7df6c5 | 0x7df709 | 2 | 1 |
| 35 | 0x7df70c | 0x7df70c | 2 | 2 |
| 36 | 0x7df70e | 0x7df712 | 1 | 1 |
| 37 | 0x7df715 | 0x7df715 | 2 | 2 |
| 38 | 0x7df717 | 0x7df76f | 1 | 0 |
| 39 | 0x7df715 | 0x7df715 | 1 | 1 |
| 40 | 0x7df70c | 0x7df70c | 1 | 1 |
| 41 | 0x7df585 | 0x7df58e | 1 | 0 |
| 42 | 0x7df4e7 | 0x7df4f0 | 10 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 1 |
| `iVar2` | local | 7 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `piVar1` | local | 1 |
| `puVar6` | local | 6 |
| `uVar3` | local | 3 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | char * |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_8 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007df4b0["FUN_007df4b0"]
    FUN_007dab30_caller["FUN_007dab30"]
    FUN_007dab30_caller --> FUN_007df4b0
    None_callee[""]
    FUN_007df4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007df4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007df4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007df4b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007df4b0 --->|"indirect"| None_callee
    FUN_007e77f0_callee["FUN_007e77f0"]
    FUN_007df4b0 -->|"call"| FUN_007e77f0_callee
    FUN_007dff00_callee["FUN_007dff00"]
    FUN_007df4b0 -->|"call"| FUN_007dff00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007dab30` | `—` | `0x7dab30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7df579` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7df5da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7df5ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7df5fa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7df617` | Yes | No |  |
| `FUN_007e77f0` | `—` | `0x7e77f0` | `0x7df6e0` | No | No |  |
| `FUN_007dff00` | `—` | `0x7dff00` | `0x7df785` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `PTR_s_1.1.3_008e0254` | `0x8e0254` | .data | 3 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7dae9d` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
