# Function: `FUN_007f5500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5500` |
| **Signature** | `undefined FUN_007f5500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5500\n0x7f5512"]
    BB1["Block 1\n0x7f5512\n0x7f5512"]
    BB2["Block 2\n0x7f5514\n0x7f5516"]
    BB3["Block 3\n0x7f5518\n0x7f551d"]
    BB4["Block 4\n0x7f551f\n0x7f554c"]
    BB5["Block 5\n0x7f5552\n0x7f555b"]
    BB6["Block 6\n0x7f555b\n0x7f555b"]
    BB7["Block 7\n0x7f555d\n0x7f5560"]
    BB8["Block 8\n0x7f5566\n0x7f556b"]
    BB9["Block 9\n0x7f556d\n0x7f55a5"]
    BB10["Block 10\n0x7f55a7\n0x7f55a7"]
    BB11["Block 11\n0x7f55aa\n0x7f55c7"]
    BB12["Block 12\n0x7f55c9\n0x7f55e5"]
    BB13["Block 13\n0x7f55e6\n0x7f55f8"]
    BB14["Block 14\n0x7f55fa\n0x7f55fa"]
    BB15["Block 15\n0x7f55fd\n0x7f5624"]
    BB16["Block 16\n0x7f5627\n0x7f564c"]
    BB17["Block 17\n0x7f564e\n0x7f5653"]
    BB18["Block 18\n0x7f5655\n0x7f5658"]
    BB19["Block 19\n0x7f565b\n0x7f5660"]
    BB20["Block 20\n0x7f5662\n0x7f5665"]
    BB21["Block 21\n0x7f5668\n0x7f566b"]
    BB22["Block 22\n0x7f566d\n0x7f5670"]
    BB23["Block 23\n0x7f5673\n0x7f5687"]
    BB24["Block 24\n0x7f568a\n0x7f5693"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"fallthrough"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5500 | 0x7f5512 | 0 | 1 |
| 1 | 0x7f5512 | 0x7f5512 | 2 | 2 |
| 2 | 0x7f5514 | 0x7f5516 | 1 | 2 |
| 3 | 0x7f5518 | 0x7f551d | 1 | 1 |
| 4 | 0x7f551f | 0x7f554c | 1 | 1 |
| 5 | 0x7f5552 | 0x7f555b | 2 | 1 |
| 6 | 0x7f555b | 0x7f555b | 2 | 2 |
| 7 | 0x7f555d | 0x7f5560 | 1 | 2 |
| 8 | 0x7f5566 | 0x7f556b | 1 | 1 |
| 9 | 0x7f556d | 0x7f55a5 | 1 | 2 |
| 10 | 0x7f55a7 | 0x7f55a7 | 1 | 1 |
| 11 | 0x7f55aa | 0x7f55c7 | 2 | 2 |
| 12 | 0x7f55c9 | 0x7f55e5 | 1 | 0 |
| 13 | 0x7f55e6 | 0x7f55f8 | 1 | 2 |
| 14 | 0x7f55fa | 0x7f55fa | 1 | 1 |
| 15 | 0x7f55fd | 0x7f5624 | 2 | 1 |
| 16 | 0x7f5627 | 0x7f564c | 2 | 2 |
| 17 | 0x7f564e | 0x7f5653 | 1 | 2 |
| 18 | 0x7f5655 | 0x7f5658 | 1 | 1 |
| 19 | 0x7f565b | 0x7f5660 | 2 | 2 |
| 20 | 0x7f5662 | 0x7f5665 | 1 | 1 |
| 21 | 0x7f5668 | 0x7f566b | 2 | 2 |
| 22 | 0x7f566d | 0x7f5670 | 1 | 1 |
| 23 | 0x7f5673 | 0x7f5687 | 2 | 1 |
| 24 | 0x7f568a | 0x7f5693 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar5` | local | 4 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar4` | local | 5 |
| `piVar6` | local | 1 |
| `puVar3` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int * |
| parameter | param_3 | int * |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5500["FUN_007f5500"]
    FUN_007641c0_caller["FUN_007641c0"]
    FUN_007641c0_caller --> FUN_007f5500
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_007f5500
    FUN_007c9680_caller["FUN_007c9680"]
    FUN_007c9680_caller --> FUN_007f5500
    FUN_00763a80_caller["FUN_00763a80"]
    FUN_00763a80_caller --> FUN_007f5500
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f5500 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007641c0` | `—` | `0x7641c0` |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_007c9680` | `—` | `0x7c9680` |
| `FUN_00763a80` | `—` | `0x763a80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5530` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f557e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f55c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f55d6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5611` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5681` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 135 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x757c61` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763d3a` | FUN_00763a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76445b` | FUN_007641c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9c84` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9cd0` | FUN_007c9680 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
