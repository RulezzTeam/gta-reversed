# Function: `FUN_004f23fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f23fa` |
| **Signature** | `undefined FUN_004f23fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4f23fa\n0x4f23fd"]
    BB1["Block 1\n0x4f23ff\n0x4f2402"]
    BB2["Block 2\n0x4f2404\n0x4f2407"]
    BB3["Block 3\n0x4f2409\n0x4f241f"]
    BB4["Block 4\n0x4f2421\n0x4f2427"]
    BB5["Block 5\n0x4f242a\n0x4f243c"]
    BB6["Block 6\n0x4f243e\n0x4f2445"]
    BB7["Block 7\n0x4f244b\n0x4f2475"]
    BB8["Block 8\n0x4f2477\n0x4f2490"]
    BB9["Block 9\n0x4f24b4\n0x4f24b4"]
    BB10["Block 10\n0x4f2492\n0x4f249f"]
    BB11["Block 11\n0x4f24a1\n0x4f24a1"]
    BB12["Block 12\n0x4f24a3\n0x4f24a5"]
    BB13["Block 13\n0x4f24a8\n0x4f24a8"]
    BB14["Block 14\n0x4f24aa\n0x4f24b2"]
    BB15["Block 15\n0x4f24b7\n0x4f24bf"]
    BB16["Block 16\n0x4f24c1\n0x4f24d8"]
    BB17["Block 17\n0x4f24da\n0x4f24e8"]
    BB18["Block 18\n0x4f24eb\n0x4f24f4"]
    BB19["Block 19\n0x4f24f6\n0x4f24f9"]
    BB20["Block 20\n0x4f24fb\n0x4f24fe"]
    BB21["Block 21\n0x4f2500\n0x4f2500"]
    BB22["Block 22\n0x4f250a\n0x4f2538"]
    BB23["Block 23\n0x4f24a8\n0x4f24a8"]
    BB24["Block 24\n0x4f24a1\n0x4f24a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"fallthrough"| BB24
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"fallthrough"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f23fa | 0x4f23fd | 0 | 2 |
| 1 | 0x4f23ff | 0x4f2402 | 1 | 2 |
| 2 | 0x4f2404 | 0x4f2407 | 1 | 2 |
| 3 | 0x4f2409 | 0x4f241f | 3 | 2 |
| 4 | 0x4f2421 | 0x4f2427 | 1 | 1 |
| 5 | 0x4f242a | 0x4f243c | 3 | 2 |
| 6 | 0x4f243e | 0x4f2445 | 1 | 1 |
| 7 | 0x4f244b | 0x4f2475 | 2 | 2 |
| 8 | 0x4f2477 | 0x4f2490 | 1 | 2 |
| 9 | 0x4f24b4 | 0x4f24b4 | 1 | 1 |
| 10 | 0x4f2492 | 0x4f249f | 1 | 1 |
| 11 | 0x4f24a1 | 0x4f24a1 | 2 | 2 |
| 12 | 0x4f24a3 | 0x4f24a5 | 1 | 1 |
| 13 | 0x4f24a8 | 0x4f24a8 | 2 | 2 |
| 14 | 0x4f24aa | 0x4f24b2 | 1 | 1 |
| 15 | 0x4f24b7 | 0x4f24bf | 2 | 2 |
| 16 | 0x4f24c1 | 0x4f24d8 | 2 | 2 |
| 17 | 0x4f24da | 0x4f24e8 | 2 | 1 |
| 18 | 0x4f24eb | 0x4f24f4 | 2 | 2 |
| 19 | 0x4f24f6 | 0x4f24f9 | 1 | 2 |
| 20 | 0x4f24fb | 0x4f24fe | 1 | 2 |
| 21 | 0x4f2500 | 0x4f2500 | 1 | 1 |
| 22 | 0x4f250a | 0x4f2538 | 4 | 0 |
| 23 | 0x4f24a8 | 0x4f24a8 | 1 | 1 |
| 24 | 0x4f24a1 | 0x4f24a1 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `piVar3` | local | 1 |
| `piVar9` | local | 3 |
| `puVar7` | local | 6 |
| `puVar8` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 9 |
| `uVar6` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eeaa0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4f1e20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000019b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000015b, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d7a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f23fa["FUN_004f23fa"]
    FUN_00406039_caller["FUN_00406039"]
    FUN_00406039_caller --> FUN_004f23fa
    FUN_004eeaa0_callee["FUN_004eeaa0"]
    FUN_004f23fa -->|"call"| FUN_004eeaa0_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
    FUN_004f1e20_callee["FUN_004f1e20"]
    FUN_004f23fa -->|"call"| FUN_004f1e20_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
    FUN_004d7a70_callee["FUN_004d7a70"]
    FUN_004f23fa -->|"call"| FUN_004d7a70_callee
    None_callee[""]
    FUN_004f23fa --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406039` | `—` | `0x406039` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004eeaa0` | `—` | `0x4eeaa0` | `0x4f2418` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2427` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2442` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2470` | Yes | No |  |
| `FUN_004f1e20` | `—` | `0x4f1e20` | `0x4f2483` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f24e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2515` | Yes | No |  |
| `FUN_004d7a70` | `—` | `0x4d7a70` | `0x4f251b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2530` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40603f` | FUN_00406039 | — | UNCONDITIONAL_CALL | Yes | Yes |
