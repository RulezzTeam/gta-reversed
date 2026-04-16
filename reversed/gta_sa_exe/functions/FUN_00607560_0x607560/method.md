# Function: `FUN_00607560`

| Property | Value |
| -------- | ----- |
| **Address** | `0x607560` |
| **Signature** | `undefined FUN_00607560(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x607560\n0x607580"]
    BB1["Block 1\n0x607585\n0x607589"]
    BB2["Block 2\n0x60768a\n0x607691"]
    BB3["Block 3\n0x60758f\n0x607596"]
    BB4["Block 4\n0x6075a2\n0x6075a5"]
    BB5["Block 5\n0x6075a7\n0x6075ae"]
    BB6["Block 6\n0x607598\n0x60759a"]
    BB7["Block 7\n0x6075b0\n0x6075d8"]
    BB8["Block 8\n0x6075da\n0x6075e1"]
    BB9["Block 9\n0x6075e7\n0x6075f7"]
    BB10["Block 10\n0x607601\n0x607610"]
    BB11["Block 11\n0x607612\n0x607615"]
    BB12["Block 12\n0x607617\n0x607626"]
    BB13["Block 13\n0x607628\n0x607637"]
    BB14["Block 14\n0x607694\n0x60769a"]
    BB15["Block 15\n0x607639\n0x60763d"]
    BB16["Block 16\n0x60763f\n0x607652"]
    BB17["Block 17\n0x607654\n0x607668"]
    BB18["Block 18\n0x60766a\n0x60766a"]
    BB19["Block 19\n0x60766f\n0x607681"]
    BB20["Block 20\n0x60769d\n0x6076a3"]
    BB21["Block 21\n0x607683\n0x607684"]
    BB22["Block 22\n0x60768a\n0x607691"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB22
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x607560 | 0x607580 | 0 | 1 |
| 1 | 0x607585 | 0x607589 | 2 | 2 |
| 2 | 0x60768a | 0x607691 | 1 | 0 |
| 3 | 0x60758f | 0x607596 | 1 | 2 |
| 4 | 0x6075a2 | 0x6075a5 | 1 | 2 |
| 5 | 0x6075a7 | 0x6075ae | 1 | 2 |
| 6 | 0x607598 | 0x60759a | 1 | 2 |
| 7 | 0x6075b0 | 0x6075d8 | 3 | 2 |
| 8 | 0x6075da | 0x6075e1 | 1 | 2 |
| 9 | 0x6075e7 | 0x6075f7 | 1 | 2 |
| 10 | 0x607601 | 0x607610 | 3 | 2 |
| 11 | 0x607612 | 0x607615 | 1 | 2 |
| 12 | 0x607617 | 0x607626 | 1 | 2 |
| 13 | 0x607628 | 0x607637 | 2 | 2 |
| 14 | 0x607694 | 0x60769a | 1 | 0 |
| 15 | 0x607639 | 0x60763d | 1 | 2 |
| 16 | 0x60763f | 0x607652 | 1 | 2 |
| 17 | 0x607654 | 0x607668 | 1 | 2 |
| 18 | 0x60766a | 0x60766a | 2 | 1 |
| 19 | 0x60766f | 0x607681 | 2 | 2 |
| 20 | 0x60769d | 0x6076a3 | 1 | 0 |
| 21 | 0x607683 | 0x607684 | 7 | 2 |
| 22 | 0x60768a | 0x607691 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `fVar1` | local | 1 |
| `fVar7` | local | 1 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_4 | int |
| parameter | param_5 | int * |
| parameter | param_6 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x605550, 8) |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| call_arg | callee: (ram, 0x441c10, 8) |
| call_arg | callee: (ram, 0x603af0, 8) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x606ba0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000ec, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00607560["FUN_00607560"]
    FUN_00607a90_caller["FUN_00607a90"]
    FUN_00607a90_caller --> FUN_00607560
    FUN_00605550_callee["FUN_00605550"]
    FUN_00607560 -->|"call"| FUN_00605550_callee
    FUN_00608970_callee["FUN_00608970"]
    FUN_00607560 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00607560 -->|"call"| FUN_00608830_callee
    FUN_00441c10_callee["FUN_00441c10"]
    FUN_00607560 -->|"call"| FUN_00441c10_callee
    FUN_00603af0_callee["FUN_00603af0"]
    FUN_00607560 -->|"call"| FUN_00603af0_callee
    FUN_00606ba0_callee["FUN_00606ba0"]
    FUN_00607560 -->|"call"| FUN_00606ba0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607a90` | `—` | `0x607a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00605550` | `—` | `0x605550` | `0x607577` | No | No |  |
| `FUN_00608970` | `—` | `0x608970` | `0x6075bb` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x6075c9` | No | No |  |
| `FUN_00441c10` | `—` | `0x441c10` | `0x6075da` | No | No |  |
| `FUN_00603af0` | `—` | `0x603af0` | `0x6075ed` | No | No |  |
| `FUN_00606ba0` | `—` | `0x606ba0` | `0x607648` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607cdb` | FUN_00607a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
