# Function: `FUN_007b4383`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b4383` |
| **Signature** | `undefined FUN_007b4383(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7b4383\n0x7b43ad"]
    BB1["Block 1\n0x7b43b3\n0x7b43d5"]
    BB2["Block 2\n0x7b43db\n0x7b43f5"]
    BB3["Block 3\n0x7b43fb\n0x7b440a"]
    BB4["Block 4\n0x7b4410\n0x7b4414"]
    BB5["Block 5\n0x7b4418\n0x7b443d"]
    BB6["Block 6\n0x7b4490\n0x7b4494"]
    BB7["Block 7\n0x7b443f\n0x7b4451"]
    BB8["Block 8\n0x7b4490\n0x7b4494"]
    BB9["Block 9\n0x7b4453\n0x7b4465"]
    BB10["Block 10\n0x7b4490\n0x7b4494"]
    BB11["Block 11\n0x7b4467\n0x7b4476"]
    BB12["Block 12\n0x7b4478\n0x7b4481"]
    BB13["Block 13\n0x7b4483\n0x7b448c"]
    BB14["Block 14\n0x7b448e\n0x7b448e"]
    BB15["Block 15\n0x7b4490\n0x7b4494"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b4383 | 0x7b43ad | 0 | 2 |
| 1 | 0x7b43b3 | 0x7b43d5 | 1 | 2 |
| 2 | 0x7b43db | 0x7b43f5 | 1 | 2 |
| 3 | 0x7b43fb | 0x7b440a | 1 | 2 |
| 4 | 0x7b4410 | 0x7b4414 | 1 | 1 |
| 5 | 0x7b4418 | 0x7b443d | 2 | 2 |
| 6 | 0x7b4490 | 0x7b4494 | 1 | 0 |
| 7 | 0x7b443f | 0x7b4451 | 1 | 2 |
| 8 | 0x7b4490 | 0x7b4494 | 1 | 0 |
| 9 | 0x7b4453 | 0x7b4465 | 1 | 2 |
| 10 | 0x7b4490 | 0x7b4494 | 1 | 0 |
| 11 | 0x7b4467 | 0x7b4476 | 1 | 2 |
| 12 | 0x7b4478 | 0x7b4481 | 1 | 2 |
| 13 | 0x7b4483 | 0x7b448c | 1 | 2 |
| 14 | 0x7b448e | 0x7b448e | 1 | 1 |
| 15 | 0x7b4490 | 0x7b4494 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_c` | local | 8 |
| `iVar2` | local | 11 |
| `in_ECX` | local | 1 |
| `piVar4` | local | 1 |
| `uStack_10` | local | 8 |
| `uStack_14` | local | 10 |
| `uStack_18` | local | 4 |
| `uStack_1c` | local | 10 |
| `uStack_20` | local | 10 |
| `uStack_8` | local | 10 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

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
    FUN_007b4383["FUN_007b4383"]
    FUN_007a55eb_caller["FUN_007a55eb"]
    FUN_007a55eb_caller --> FUN_007b4383
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_007b4383
    FUN_007ab7dc_caller["FUN_007ab7dc"]
    FUN_007ab7dc_caller --> FUN_007b4383
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007b4383 -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b4383 --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007b4383 -->|"call"| FUN_007affb1_callee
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
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b43a0` | Yes | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7b43a6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b43d0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b43f0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4405` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4438` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b444c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b4460` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b447c` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7b4485` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a589e` | FUN_007a55eb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8a10` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab9a1` | FUN_007ab7dc | — | UNCONDITIONAL_CALL | Yes | Yes |
