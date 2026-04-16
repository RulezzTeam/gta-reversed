# Function: `FUN_007b207b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b207b` |
| **Signature** | `undefined FUN_007b207b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x7b207b\n0x7b20c1"]
    BB1["Block 1\n0x7b20c7\n0x7b20eb"]
    BB2["Block 2\n0x7b20f1\n0x7b2101"]
    BB3["Block 3\n0x7b2107\n0x7b2121"]
    BB4["Block 4\n0x7b2129\n0x7b212f"]
    BB5["Block 5\n0x7b2131\n0x7b2139"]
    BB6["Block 6\n0x7b213c\n0x7b2153"]
    BB7["Block 7\n0x7b2155\n0x7b215e"]
    BB8["Block 8\n0x7b2160\n0x7b2169"]
    BB9["Block 9\n0x7b216b\n0x7b2174"]
    BB10["Block 10\n0x7b2176\n0x7b2185"]
    BB11["Block 11\n0x7b2187\n0x7b2193"]
    BB12["Block 12\n0x7b2195\n0x7b2198"]
    BB13["Block 13\n0x7b219e\n0x7b21a8"]
    BB14["Block 14\n0x7b21b5\n0x7b21b5"]
    BB15["Block 15\n0x7b21aa\n0x7b21b3"]
    BB16["Block 16\n0x7b21b7\n0x7b21b9"]
    BB17["Block 17\n0x7b232c\n0x7b2336"]
    BB18["Block 18\n0x7b21bf\n0x7b21d8"]
    BB19["Block 19\n0x7b232c\n0x7b2330"]
    BB20["Block 20\n0x7b21de\n0x7b21eb"]
    BB21["Block 21\n0x7b232c\n0x7b2330"]
    BB22["Block 22\n0x7b21f1\n0x7b21fe"]
    BB23["Block 23\n0x7b2201\n0x7b2201"]
    BB24["Block 24\n0x7b2201\n0x7b2201"]
    BB25["Block 25\n0x7b2203\n0x7b220b"]
    BB26["Block 26\n0x7b220e\n0x7b220e"]
    BB27["Block 27\n0x7b220e\n0x7b220e"]
    BB28["Block 28\n0x7b2210\n0x7b221f"]
    BB29["Block 29\n0x7b2222\n0x7b2222"]
    BB30["Block 30\n0x7b2222\n0x7b2222"]
    BB31["Block 31\n0x7b2224\n0x7b2229"]
    BB32["Block 32\n0x7b222c\n0x7b222c"]
    BB33["Block 33\n0x7b222c\n0x7b222c"]
    BB34["Block 34\n0x7b222e\n0x7b223d"]
    BB35["Block 35\n0x7b2240\n0x7b2240"]
    BB36["Block 36\n0x7b2240\n0x7b2240"]
    BB37["Block 37\n0x7b2242\n0x7b2247"]
    BB38["Block 38\n0x7b224a\n0x7b224a"]
    BB39["Block 39\n0x7b224a\n0x7b224a"]
    BB40["Block 40\n0x7b224c\n0x7b225f"]
    BB41["Block 41\n0x7b2261\n0x7b2261"]
    BB42["Block 42\n0x7b2261\n0x7b2261"]
    BB43["Block 43\n0x7b2263\n0x7b226c"]
    BB44["Block 44\n0x7b226f\n0x7b226f"]
    BB45["Block 45\n0x7b226f\n0x7b226f"]
    BB46["Block 46\n0x7b2271\n0x7b228e"]
    BB47["Block 47\n0x7b2290\n0x7b2296"]
    BB48["Block 48\n0x7b2298\n0x7b229a"]
    BB49["Block 49\n0x7b229c\n0x7b22a2"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB30
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB33
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB39
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB42
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b207b | 0x7b20c1 | 0 | 2 |
| 1 | 0x7b20c7 | 0x7b20eb | 1 | 2 |
| 2 | 0x7b20f1 | 0x7b2101 | 1 | 2 |
| 3 | 0x7b2107 | 0x7b2121 | 1 | 1 |
| 4 | 0x7b2129 | 0x7b212f | 2 | 2 |
| 5 | 0x7b2131 | 0x7b2139 | 1 | 1 |
| 6 | 0x7b213c | 0x7b2153 | 2 | 2 |
| 7 | 0x7b2155 | 0x7b215e | 1 | 2 |
| 8 | 0x7b2160 | 0x7b2169 | 1 | 2 |
| 9 | 0x7b216b | 0x7b2174 | 1 | 2 |
| 10 | 0x7b2176 | 0x7b2185 | 1 | 2 |
| 11 | 0x7b2187 | 0x7b2193 | 1 | 2 |
| 12 | 0x7b2195 | 0x7b2198 | 7 | 2 |
| 13 | 0x7b219e | 0x7b21a8 | 1 | 2 |
| 14 | 0x7b21b5 | 0x7b21b5 | 1 | 1 |
| 15 | 0x7b21aa | 0x7b21b3 | 1 | 1 |
| 16 | 0x7b21b7 | 0x7b21b9 | 2 | 2 |
| 17 | 0x7b232c | 0x7b2336 | 1 | 0 |
| 18 | 0x7b21bf | 0x7b21d8 | 1 | 2 |
| 19 | 0x7b232c | 0x7b2330 | 1 | 0 |
| 20 | 0x7b21de | 0x7b21eb | 1 | 2 |
| 21 | 0x7b232c | 0x7b2330 | 1 | 0 |
| 22 | 0x7b21f1 | 0x7b21fe | 1 | 1 |
| 23 | 0x7b2201 | 0x7b2201 | 2 | 2 |
| 24 | 0x7b2201 | 0x7b2201 | 1 | 1 |
| 25 | 0x7b2203 | 0x7b220b | 1 | 1 |
| 26 | 0x7b220e | 0x7b220e | 2 | 2 |
| 27 | 0x7b220e | 0x7b220e | 1 | 1 |
| 28 | 0x7b2210 | 0x7b221f | 1 | 1 |
| 29 | 0x7b2222 | 0x7b2222 | 2 | 2 |
| 30 | 0x7b2222 | 0x7b2222 | 1 | 1 |
| 31 | 0x7b2224 | 0x7b2229 | 1 | 1 |
| 32 | 0x7b222c | 0x7b222c | 2 | 2 |
| 33 | 0x7b222c | 0x7b222c | 1 | 1 |
| 34 | 0x7b222e | 0x7b223d | 1 | 1 |
| 35 | 0x7b2240 | 0x7b2240 | 2 | 2 |
| 36 | 0x7b2240 | 0x7b2240 | 1 | 1 |
| 37 | 0x7b2242 | 0x7b2247 | 1 | 1 |
| 38 | 0x7b224a | 0x7b224a | 2 | 2 |
| 39 | 0x7b224a | 0x7b224a | 1 | 1 |
| 40 | 0x7b224c | 0x7b225f | 1 | 1 |
| 41 | 0x7b2261 | 0x7b2261 | 2 | 2 |
| 42 | 0x7b2261 | 0x7b2261 | 1 | 1 |
| 43 | 0x7b2263 | 0x7b226c | 1 | 1 |
| 44 | 0x7b226f | 0x7b226f | 2 | 2 |
| 45 | 0x7b226f | 0x7b226f | 1 | 1 |
| 46 | 0x7b2271 | 0x7b228e | 1 | 2 |
| 47 | 0x7b2290 | 0x7b2296 | 1 | 2 |
| 48 | 0x7b2298 | 0x7b229a | 2 | 2 |
| 49 | 0x7b229c | 0x7b22a2 | 1 | 2 |
| 50 | 0x7b22a4 | 0x7b22aa | 2 | 2 |
| 51 | 0x7b22b1 | 0x7b22b8 | 3 | 2 |
| 52 | 0x7b22ba | 0x7b22ba | 1 | 1 |
| 53 | 0x7b22c1 | 0x7b22cd | 3 | 2 |
| 54 | 0x7b22cf | 0x7b22d2 | 1 | 2 |
| 55 | 0x7b22ff | 0x7b2303 | 2 | 1 |
| 56 | 0x7b22d4 | 0x7b22eb | 1 | 2 |
| 57 | 0x7b2338 | 0x7b233f | 1 | 2 |
| 58 | 0x7b2341 | 0x7b2345 | 1 | 2 |
| 59 | 0x7b2347 | 0x7b234c | 1 | 2 |
| 60 | 0x7b234e | 0x7b2350 | 1 | 2 |
| 61 | 0x7b2386 | 0x7b2394 | 3 | 2 |
| 62 | 0x7b2396 | 0x7b2398 | 1 | 1 |
| 63 | 0x7b232c | 0x7b23a5 | 2 | 0 |
| 64 | 0x7b2329 | 0x7b2384 | 2 | 0 |
| 65 | 0x7b22ed | 0x7b22fd | 1 | 1 |
| 66 | 0x7b230e | 0x7b2323 | 3 | 2 |
| 67 | 0x7b2329 | 0x7b2330 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_20` | local | 14 |
| `iStack_28` | local | 15 |
| `iStack_2c` | local | 15 |
| `iStack_3c` | local | 13 |
| `iVar3` | local | 6 |
| `iVar6` | local | 8 |
| `iVar7` | local | 1 |
| `iVar9` | local | 12 |
| `in_ECX` | local | 6 |
| `piStack_10` | local | 13 |
| `piStack_8` | local | 18 |
| `piVar1` | local | 2 |
| `piVar2` | local | 1 |
| `piVar4` | local | 4 |
| `piVar8` | local | 4 |
| `puStack_14` | local | 16 |
| `puStack_24` | local | 15 |
| `puVar11` | local | 24 |
| `puVar12` | local | 4 |
| `puVar13` | local | 24 |
| `pvVar5` | local | 1 |
| `uStack_18` | local | 18 |
| `uStack_1c` | local | 16 |
| `uStack_30` | local | 15 |
| `uStack_34` | local | 15 |
| `uStack_38` | local | 16 |
| `uStack_c` | local | 16 |
| `uVar10` | local | 18 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x7aeeca, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000033c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000035c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000380, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003a8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| global_write | addr: (stack, 0xffffffffffffffec, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007b207b["FUN_007b207b"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007b207b
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b207b -->|"call"| FUN_007aeeca_callee
    FUN_007aeeca_callee["FUN_007aeeca"]
    FUN_007b207b -->|"call"| FUN_007aeeca_callee
    operator_new_callee["operator_new"]
    FUN_007b207b -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_007b207b -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_007b207b -->|"call"| FUN_00785202_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_007b207b -->|"call"| FUN_007854e4_callee
    None_callee[""]
    FUN_007b207b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007b207b --->|"indirect"| None_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b207b -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b207b -->|"call"| FUN_00784bd1_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007b207b -->|"call"| FUN_00789a10_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_007b207b -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b20b7` | No | No |  |
| `FUN_007aeeca` | `—` | `0x7aeeca` | `0x7b20df` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7b21a0` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x7b21ac` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x7b21d1` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x7b21e4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b22c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b22e6` | Yes | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b2303` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b2356` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7b236c` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x7b2398` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5cc4` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a8b13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
