# Function: `FUN_004f23d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f23d0` |
| **Signature** | `undefined FUN_004f23d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4f23d0\n0x4f23dd"]
    BB1["Block 1\n0x4f23e3\n0x4f23e8"]
    BB2["Block 2\n0x4f253b\n0x4f2541"]
    BB3["Block 3\n0x4f23ee\n0x4f23f2"]
    BB4["Block 4\n0x4f2434\n0x4f243c"]
    BB5["Block 5\n0x4f243e\n0x4f2445"]
    BB6["Block 6\n0x4f244b\n0x4f2475"]
    BB7["Block 7\n0x4f2477\n0x4f2490"]
    BB8["Block 8\n0x4f24b4\n0x4f24b4"]
    BB9["Block 9\n0x4f2492\n0x4f249f"]
    BB10["Block 10\n0x4f24a1\n0x4f24a1"]
    BB11["Block 11\n0x4f24a3\n0x4f24a5"]
    BB12["Block 12\n0x4f24a8\n0x4f24a8"]
    BB13["Block 13\n0x4f24aa\n0x4f24b2"]
    BB14["Block 14\n0x4f24b7\n0x4f24bf"]
    BB15["Block 15\n0x4f24c1\n0x4f24d8"]
    BB16["Block 16\n0x4f24da\n0x4f24e8"]
    BB17["Block 17\n0x4f24eb\n0x4f24f4"]
    BB18["Block 18\n0x4f24f6\n0x4f24f9"]
    BB19["Block 19\n0x4f24fb\n0x4f24fe"]
    BB20["Block 20\n0x4f2500\n0x4f2500"]
    BB21["Block 21\n0x4f250a\n0x4f2538"]
    BB22["Block 22\n0x4f24a8\n0x4f24a8"]
    BB23["Block 23\n0x4f24a1\n0x4f24a1"]
    BB24["Block 24\n0x4f23f5\n0x4f23f5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB24
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB23
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB23
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB22
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f23d0 | 0x4f23dd | 0 | 2 |
| 1 | 0x4f23e3 | 0x4f23e8 | 1 | 2 |
| 2 | 0x4f253b | 0x4f2541 | 2 | 0 |
| 3 | 0x4f23ee | 0x4f23f2 | 1 | 2 |
| 4 | 0x4f2434 | 0x4f243c | 1 | 2 |
| 5 | 0x4f243e | 0x4f2445 | 1 | 1 |
| 6 | 0x4f244b | 0x4f2475 | 2 | 2 |
| 7 | 0x4f2477 | 0x4f2490 | 1 | 2 |
| 8 | 0x4f24b4 | 0x4f24b4 | 1 | 1 |
| 9 | 0x4f2492 | 0x4f249f | 1 | 1 |
| 10 | 0x4f24a1 | 0x4f24a1 | 2 | 2 |
| 11 | 0x4f24a3 | 0x4f24a5 | 1 | 1 |
| 12 | 0x4f24a8 | 0x4f24a8 | 2 | 2 |
| 13 | 0x4f24aa | 0x4f24b2 | 1 | 1 |
| 14 | 0x4f24b7 | 0x4f24bf | 2 | 2 |
| 15 | 0x4f24c1 | 0x4f24d8 | 2 | 2 |
| 16 | 0x4f24da | 0x4f24e8 | 2 | 1 |
| 17 | 0x4f24eb | 0x4f24f4 | 2 | 2 |
| 18 | 0x4f24f6 | 0x4f24f9 | 1 | 2 |
| 19 | 0x4f24fb | 0x4f24fe | 1 | 2 |
| 20 | 0x4f2500 | 0x4f2500 | 1 | 1 |
| 21 | 0x4f250a | 0x4f2538 | 4 | 0 |
| 22 | 0x4f24a8 | 0x4f24a8 | 1 | 1 |
| 23 | 0x4f24a1 | 0x4f24a1 | 1 | 1 |
| 24 | 0x4f23f5 | 0x4f23f5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 11 |
| `param_2` | param | 11 |
| `param_3` | param | 11 |
| `puVar5` | local | 6 |
| `puVar6` | local | 3 |
| `uVar1` | local | 2 |
| `uVar3` | local | 7 |
| `uVar4` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406039, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4f1e20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000164, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000128, 4) |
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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f23d0["FUN_004f23d0"]
    FUN_004f1290_caller["FUN_004f1290"]
    FUN_004f1290_caller --> FUN_004f23d0
    FUN_00406039_callee["FUN_00406039"]
    FUN_004f23d0 -->|"call"| FUN_00406039_callee
    None_callee[""]
    FUN_004f23d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f23d0 --->|"indirect"| None_callee
    FUN_004f1e20_callee["FUN_004f1e20"]
    FUN_004f23d0 -->|"call"| FUN_004f1e20_callee
    None_callee[""]
    FUN_004f23d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004f23d0 --->|"indirect"| None_callee
    FUN_004d7a70_callee["FUN_004d7a70"]
    FUN_004f23d0 -->|"call"| FUN_004d7a70_callee
    None_callee[""]
    FUN_004f23d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f1290` | `—` | `0x4f1290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406039` | `—` | `0x406039` | `0x4f23f5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2442` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2470` | Yes | No |  |
| `FUN_004f1e20` | `—` | `0x4f1e20` | `0x4f2483` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f24e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2515` | Yes | No |  |
| `FUN_004d7a70` | `—` | `0x4d7a70` | `0x4f251b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4f2530` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f1488` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f14b7` | FUN_004f1290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f279d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
