# Function: `FUN_007f7540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7540` |
| **Signature** | `undefined FUN_007f7540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7540\n0x7f755b"]
    BB1["Block 1\n0x7f7577\n0x7f758a"]
    BB2["Block 2\n0x7f755d\n0x7f7575"]
    BB3["Block 3\n0x7f758d\n0x7f75be"]
    BB4["Block 4\n0x7f75d4\n0x7f75d4"]
    BB5["Block 5\n0x7f75c5\n0x7f75d2"]
    BB6["Block 6\n0x7f75da\n0x7f75df"]
    BB7["Block 7\n0x7f75e3\n0x7f760f"]
    BB8["Block 8\n0x7f7615\n0x7f7644"]
    BB9["Block 9\n0x7f7646\n0x7f764f"]
    BB10["Block 10\n0x7f7652\n0x7f7655"]
    BB11["Block 11\n0x7f7657\n0x7f765d"]
    BB12["Block 12\n0x7f765f\n0x7f7664"]
    BB13["Block 13\n0x7f7670\n0x7f7672"]
    BB14["Block 14\n0x7f768c\n0x7f769c"]
    BB15["Block 15\n0x7f769e\n0x7f76a0"]
    BB16["Block 16\n0x7f7666\n0x7f766c"]
    BB17["Block 17\n0x7f7674\n0x7f768a"]
    BB18["Block 18\n0x7f76ab\n0x7f76be"]
    BB19["Block 19\n0x7f76c4\n0x7f76d1"]
    BB20["Block 20\n0x7f76d7\n0x7f76e0"]
    BB21["Block 21\n0x7f76e2\n0x7f76fe"]
    BB22["Block 22\n0x7f7703\n0x7f770a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch"| BB5
    BB3 -->|"branch"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB10
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB8
    BB19 -->|"branch false"| BB7
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7540 | 0x7f755b | 0 | 2 |
| 1 | 0x7f7577 | 0x7f758a | 1 | 1 |
| 2 | 0x7f755d | 0x7f7575 | 1 | 1 |
| 3 | 0x7f758d | 0x7f75be | 2 | 2 |
| 4 | 0x7f75d4 | 0x7f75d4 | 1 | 1 |
| 5 | 0x7f75c5 | 0x7f75d2 | 1 | 1 |
| 6 | 0x7f75da | 0x7f75df | 2 | 1 |
| 7 | 0x7f75e3 | 0x7f760f | 2 | 2 |
| 8 | 0x7f7615 | 0x7f7644 | 2 | 2 |
| 9 | 0x7f7646 | 0x7f764f | 1 | 1 |
| 10 | 0x7f7652 | 0x7f7655 | 2 | 2 |
| 11 | 0x7f7657 | 0x7f765d | 1 | 2 |
| 12 | 0x7f765f | 0x7f7664 | 1 | 2 |
| 13 | 0x7f7670 | 0x7f7672 | 1 | 2 |
| 14 | 0x7f768c | 0x7f769c | 1 | 2 |
| 15 | 0x7f769e | 0x7f76a0 | 1 | 1 |
| 16 | 0x7f7666 | 0x7f766c | 3 | 2 |
| 17 | 0x7f7674 | 0x7f768a | 3 | 1 |
| 18 | 0x7f76ab | 0x7f76be | 3 | 2 |
| 19 | 0x7f76c4 | 0x7f76d1 | 2 | 2 |
| 20 | 0x7f76d7 | 0x7f76e0 | 1 | 2 |
| 21 | 0x7f76e2 | 0x7f76fe | 1 | 1 |
| 22 | 0x7f7703 | 0x7f770a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar6` | local | 3 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f7540["FUN_007f7540"]
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f7540 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f756c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f7584` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f75a2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f75f5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f762f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f76f5` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 36 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f60e2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6110` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f65d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97c48` | — | FUN_007f7540 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
