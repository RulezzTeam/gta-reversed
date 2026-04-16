# Function: `FUN_0060f8d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60f8d0` |
| **Signature** | `undefined FUN_0060f8d0(void)` |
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
    BB0["Block 0\n0x60f8d0\n0x60f8da"]
    BB1["Block 1\n0x60f90c\n0x60f998"]
    BB2["Block 2\n0x60f9a0\n0x60f9f0"]
    BB3["Block 3\n0x60f9f2\n0x60f9f4"]
    BB4["Block 4\n0x60f9f8\n0x60fa1f"]
    BB5["Block 5\n0x60fa21\n0x60fa28"]
    BB6["Block 6\n0x60fa2c\n0x60fa53"]
    BB7["Block 7\n0x60fa55\n0x60fa5c"]
    BB8["Block 8\n0x60fa60\n0x60fa87"]
    BB9["Block 9\n0x60fa89\n0x60fa90"]
    BB10["Block 10\n0x60fa94\n0x60fabb"]
    BB11["Block 11\n0x60fabd\n0x60fac4"]
    BB12["Block 12\n0x60fac8\n0x60faef"]
    BB13["Block 13\n0x60faf1\n0x60faf8"]
    BB14["Block 14\n0x60fafc\n0x60fb23"]
    BB15["Block 15\n0x60fb25\n0x60fb2c"]
    BB16["Block 16\n0x60fb30\n0x60fb57"]
    BB17["Block 17\n0x60fb59\n0x60fb60"]
    BB18["Block 18\n0x60fb64\n0x60fb8b"]
    BB19["Block 19\n0x60fb8d\n0x60fb94"]
    BB20["Block 20\n0x60fb98\n0x60fbbd"]
    BB21["Block 21\n0x60fbbf\n0x60fbbf"]
    BB22["Block 22\n0x60fbc4\n0x60fbca"]
    BB23["Block 23\n0x60f99a\n0x60f99f"]
    BB24["Block 24\n0x60f8dc\n0x60f90b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB24
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60f8d0 | 0x60f8da | 0 | 2 |
| 1 | 0x60f90c | 0x60f998 | 1 | 2 |
| 2 | 0x60f9a0 | 0x60f9f0 | 1 | 2 |
| 3 | 0x60f9f2 | 0x60f9f4 | 1 | 1 |
| 4 | 0x60f9f8 | 0x60fa1f | 2 | 2 |
| 5 | 0x60fa21 | 0x60fa28 | 1 | 1 |
| 6 | 0x60fa2c | 0x60fa53 | 2 | 2 |
| 7 | 0x60fa55 | 0x60fa5c | 1 | 1 |
| 8 | 0x60fa60 | 0x60fa87 | 2 | 2 |
| 9 | 0x60fa89 | 0x60fa90 | 1 | 1 |
| 10 | 0x60fa94 | 0x60fabb | 2 | 2 |
| 11 | 0x60fabd | 0x60fac4 | 1 | 1 |
| 12 | 0x60fac8 | 0x60faef | 2 | 2 |
| 13 | 0x60faf1 | 0x60faf8 | 1 | 1 |
| 14 | 0x60fafc | 0x60fb23 | 2 | 2 |
| 15 | 0x60fb25 | 0x60fb2c | 1 | 1 |
| 16 | 0x60fb30 | 0x60fb57 | 2 | 2 |
| 17 | 0x60fb59 | 0x60fb60 | 1 | 1 |
| 18 | 0x60fb64 | 0x60fb8b | 2 | 2 |
| 19 | 0x60fb8d | 0x60fb94 | 1 | 1 |
| 20 | 0x60fb98 | 0x60fbbd | 2 | 2 |
| 21 | 0x60fbbf | 0x60fbbf | 1 | 1 |
| 22 | 0x60fbc4 | 0x60fbca | 2 | 0 |
| 23 | 0x60f99a | 0x60f99f | 1 | 0 |
| 24 | 0x60f8dc | 0x60f90b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 10 |
| `fVar3` | local | 25 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `iVar6` | local | 1 |
| `uVar7` | local | 17 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0060f8d0["FUN_0060f8d0"]
    FUN_0060fbd0_caller["FUN_0060fbd0"]
    FUN_0060fbd0_caller --> FUN_0060f8d0
    FUN_005965e0_caller["FUN_005965e0"]
    FUN_005965e0_caller --> FUN_0060f8d0
    _rand_callee["_rand"]
    FUN_0060f8d0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0060f8d0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |
| `FUN_005965e0` | `—` | `0x5965e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x60f8dc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x60f8fa` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 46 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5966a2` | FUN_005965e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ff17` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x96915b` | — | FUN_0060f8d0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
