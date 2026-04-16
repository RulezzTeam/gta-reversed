# Function: `FUN_007b4533`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4533` |
| **Signature** | `undefined FUN_007b4533(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4533\n0x7b455d"]
    BB1["Block 1\n0x7b4563\n0x7b4585"]
    BB2["Block 2\n0x7b458b\n0x7b45a5"]
    BB3["Block 3\n0x7b45ab\n0x7b45ba"]
    BB4["Block 4\n0x7b45c0\n0x7b45c0"]
    BB5["Block 5\n0x7b45c4\n0x7b45da"]
    BB6["Block 6\n0x7b45dc\n0x7b45e8"]
    BB7["Block 7\n0x7b45f3\n0x7b45f3"]
    BB8["Block 8\n0x7b45ea\n0x7b45f1"]
    BB9["Block 9\n0x7b45f7\n0x7b4610"]
    BB10["Block 10\n0x7b4663\n0x7b4667"]
    BB11["Block 11\n0x7b4612\n0x7b4624"]
    BB12["Block 12\n0x7b4663\n0x7b4667"]
    BB13["Block 13\n0x7b4626\n0x7b463c"]
    BB14["Block 14\n0x7b4663\n0x7b4667"]
    BB15["Block 15\n0x7b463e\n0x7b4645"]
    BB16["Block 16\n0x7b464b\n0x7b4654"]
    BB17["Block 17\n0x7b4656\n0x7b465f"]
    BB18["Block 18\n0x7b4661\n0x7b4661"]
    BB19["Block 19\n0x7b4663\n0x7b4667"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB19
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4533 | 0x7b455d | 0 | 2 |
| 1 | 0x7b4563 | 0x7b4585 | 1 | 2 |
| 2 | 0x7b458b | 0x7b45a5 | 1 | 2 |
| 3 | 0x7b45ab | 0x7b45ba | 1 | 2 |
| 4 | 0x7b45c0 | 0x7b45c0 | 1 | 1 |
| 5 | 0x7b45c4 | 0x7b45da | 2 | 2 |
| 6 | 0x7b45dc | 0x7b45e8 | 1 | 2 |
| 7 | 0x7b45f3 | 0x7b45f3 | 2 | 1 |
| 8 | 0x7b45ea | 0x7b45f1 | 1 | 1 |
| 9 | 0x7b45f7 | 0x7b4610 | 2 | 2 |
| 10 | 0x7b4663 | 0x7b4667 | 1 | 0 |
| 11 | 0x7b4612 | 0x7b4624 | 1 | 2 |
| 12 | 0x7b4663 | 0x7b4667 | 1 | 0 |
| 13 | 0x7b4626 | 0x7b463c | 1 | 2 |
| 14 | 0x7b4663 | 0x7b4667 | 1 | 0 |
| 15 | 0x7b463e | 0x7b4645 | 1 | 2 |
| 16 | 0x7b464b | 0x7b4654 | 1 | 2 |
| 17 | 0x7b4656 | 0x7b465f | 1 | 2 |
| 18 | 0x7b4661 | 0x7b4661 | 1 | 1 |
| 19 | 0x7b4663 | 0x7b4667 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 11 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uStack_10` | local | 10 |
| `uStack_14` | local | 8 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 10 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b4533["FUN_007b4533"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4533
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4533
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4533
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b4533 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4533 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b4533 -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a55eb` | `—` | `0x7a55eb` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007ab7dc` | `—` | `0x7ab7dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4550` | Yes | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b4556` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4580` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b45a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b45b5` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b460b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b461f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4637` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b464f` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b4658` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5895` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a44` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aba01` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
