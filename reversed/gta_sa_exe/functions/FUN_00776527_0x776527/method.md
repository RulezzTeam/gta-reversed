# Function: `FUN_00776527`

| Property | Value |
| -------- | ----- |
| **Address** | `0x776527` |
| **Signature** | `undefined FUN_00776527(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x776527\n0x77653d"]
    BB1["Block 1\n0x77653f\n0x776542"]
    BB2["Block 2\n0x776552\n0x776562"]
    BB3["Block 3\n0x776549\n0x77654d"]
    BB4["Block 4\n0x776564\n0x776572"]
    BB5["Block 5\n0x776574\n0x776578"]
    BB6["Block 6\n0x77657a\n0x77657a"]
    BB7["Block 7\n0x77657e\n0x776584"]
    BB8["Block 8\n0x77654f\n0x776551"]
    BB9["Block 9\n0x776586\n0x77658b"]
    BB10["Block 10\n0x77658d\n0x776590"]
    BB11["Block 11\n0x776592\n0x776595"]
    BB12["Block 12\n0x776597\n0x7765c3"]
    BB13["Block 13\n0x7765ec\n0x7765f8"]
    BB14["Block 14\n0x7765c5\n0x7765c9"]
    BB15["Block 15\n0x7765cb\n0x7765e8"]
    BB16["Block 16\n0x7765ec\n0x7765f0"]
    BB17["Block 17\n0x7765ea\n0x7765f0"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB2
    BB8 -->|"fallthrough"| BB2
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x776527 | 0x77653d | 0 | 2 |
| 1 | 0x77653f | 0x776542 | 1 | 1 |
| 2 | 0x776552 | 0x776562 | 3 | 2 |
| 3 | 0x776549 | 0x77654d | 1 | 2 |
| 4 | 0x776564 | 0x776572 | 2 | 2 |
| 5 | 0x776574 | 0x776578 | 1 | 2 |
| 6 | 0x77657a | 0x77657a | 2 | 1 |
| 7 | 0x77657e | 0x776584 | 2 | 2 |
| 8 | 0x77654f | 0x776551 | 1 | 1 |
| 9 | 0x776586 | 0x77658b | 2 | 2 |
| 10 | 0x77658d | 0x776590 | 1 | 2 |
| 11 | 0x776592 | 0x776595 | 1 | 2 |
| 12 | 0x776597 | 0x7765c3 | 2 | 2 |
| 13 | 0x7765ec | 0x7765f8 | 1 | 0 |
| 14 | 0x7765c5 | 0x7765c9 | 1 | 2 |
| 15 | 0x7765cb | 0x7765e8 | 2 | 2 |
| 16 | 0x7765ec | 0x7765f0 | 1 | 0 |
| 17 | 0x7765ea | 0x7765f0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar4` | local | 4 |
| `uStack_8` | local | 3 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | uint |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| call_arg | callee: (ram, 0x7850ce, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7764ad, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00776527["FUN_00776527"]
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00776527
    FUN_0077c8d2_caller["FUN_0077c8d2"]
    FUN_0077c8d2_caller --> FUN_00776527
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00776527 -->|"call"| FUN_007850ce_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_00776527 -->|"call"| FUN_007850b8_callee
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_00776527 -->|"call"| FUN_007850ce_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00776527 -->|"call"| FUN_00784f26_callee
    FUN_007764ad_callee["FUN_007764ad"]
    FUN_00776527 -->|"call"| FUN_007764ad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_0077c8d2` | `—` | `0x77c8d2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x776555` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x776569` | No | No |  |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x7765a2` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7765b9` | No | No |  |
| `FUN_007764ad` | `—` | `0x7764ad` | `0x7765e1` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77d816` | FUN_0077c8d2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7796fe` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779745` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779792` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797d3` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77b414` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
