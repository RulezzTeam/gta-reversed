# Function: `FUN_008084a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8084a0` |
| **Signature** | `undefined FUN_008084a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x8084a0\n0x8084ae"]
    BB1["Block 1\n0x8084b0\n0x8084b7"]
    BB2["Block 2\n0x8084e7\n0x8084fb"]
    BB3["Block 3\n0x808501\n0x80850b"]
    BB4["Block 4\n0x808513\n0x808516"]
    BB5["Block 5\n0x808518\n0x80851b"]
    BB6["Block 6\n0x80851d\n0x80851f"]
    BB7["Block 7\n0x808521\n0x808547"]
    BB8["Block 8\n0x808549\n0x808550"]
    BB9["Block 9\n0x808552\n0x808568"]
    BB10["Block 10\n0x80856a\n0x80857c"]
    BB11["Block 11\n0x80857f\n0x80858e"]
    BB12["Block 12\n0x808593\n0x80859c"]
    BB13["Block 13\n0x80859c\n0x80859c"]
    BB14["Block 14\n0x80859e\n0x8085a1"]
    BB15["Block 15\n0x80865d\n0x808689"]
    BB16["Block 16\n0x8085a7\n0x8085ac"]
    BB17["Block 17\n0x8085ae\n0x8085c1"]
    BB18["Block 18\n0x8085c3\n0x8085c5"]
    BB19["Block 19\n0x8085cb\n0x8085e9"]
    BB20["Block 20\n0x8085ef\n0x808610"]
    BB21["Block 21\n0x808612\n0x808612"]
    BB22["Block 22\n0x808617\n0x808620"]
    BB23["Block 23\n0x808622\n0x808622"]
    BB24["Block 24\n0x808627\n0x808630"]
    BB25["Block 25\n0x808632\n0x808632"]
    BB26["Block 26\n0x808637\n0x80864b"]
    BB27["Block 27\n0x80868a\n0x8086a2"]
    BB28["Block 28\n0x80864d\n0x80865c"]
    BB29["Block 29\n0x8084b9\n0x8084d9"]
    BB30["Block 30\n0x8084dc\n0x8084e6"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB13
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8084a0 | 0x8084ae | 0 | 2 |
| 1 | 0x8084b0 | 0x8084b7 | 1 | 2 |
| 2 | 0x8084e7 | 0x8084fb | 1 | 2 |
| 3 | 0x808501 | 0x80850b | 1 | 2 |
| 4 | 0x808513 | 0x808516 | 2 | 2 |
| 5 | 0x808518 | 0x80851b | 1 | 2 |
| 6 | 0x80851d | 0x80851f | 3 | 2 |
| 7 | 0x808521 | 0x808547 | 1 | 2 |
| 8 | 0x808549 | 0x808550 | 1 | 2 |
| 9 | 0x808552 | 0x808568 | 2 | 2 |
| 10 | 0x80856a | 0x80857c | 2 | 1 |
| 11 | 0x80857f | 0x80858e | 2 | 1 |
| 12 | 0x808593 | 0x80859c | 3 | 1 |
| 13 | 0x80859c | 0x80859c | 2 | 2 |
| 14 | 0x80859e | 0x8085a1 | 1 | 2 |
| 15 | 0x80865d | 0x808689 | 1 | 0 |
| 16 | 0x8085a7 | 0x8085ac | 1 | 1 |
| 17 | 0x8085ae | 0x8085c1 | 1 | 2 |
| 18 | 0x8085c3 | 0x8085c5 | 1 | 2 |
| 19 | 0x8085cb | 0x8085e9 | 2 | 2 |
| 20 | 0x8085ef | 0x808610 | 1 | 2 |
| 21 | 0x808612 | 0x808612 | 1 | 1 |
| 22 | 0x808617 | 0x808620 | 2 | 2 |
| 23 | 0x808622 | 0x808622 | 1 | 1 |
| 24 | 0x808627 | 0x808630 | 2 | 2 |
| 25 | 0x808632 | 0x808632 | 1 | 1 |
| 26 | 0x808637 | 0x80864b | 2 | 2 |
| 27 | 0x80868a | 0x8086a2 | 1 | 0 |
| 28 | 0x80864d | 0x80865c | 1 | 0 |
| 29 | 0x8084b9 | 0x8084d9 | 1 | 1 |
| 30 | 0x8084dc | 0x8084e6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `piVar3` | local | 4 |
| `uStack_4` | local | 4 |
| `uStack_8` | local | 6 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 * |
| parameter | param_6 | undefined1 * |
| parameter | param_3 | int |
| parameter | param_4 | undefined1 * |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2b90, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_008084a0["FUN_008084a0"]
    FUN_007f2bb0_caller["FUN_007f2bb0"]
    FUN_007f2bb0_caller --> FUN_008084a0
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_008084a0
    FUN_00761c90_caller["FUN_00761c90"]
    FUN_00761c90_caller --> FUN_008084a0
    FUN_007ee450_caller["FUN_007ee450"]
    FUN_007ee450_caller --> FUN_008084a0
    FUN_007f3bb0_caller["FUN_007f3bb0"]
    FUN_007f3bb0_caller --> FUN_008084a0
    FUN_0074bda0_caller["FUN_0074bda0"]
    FUN_0074bda0_caller --> FUN_008084a0
    FUN_0074fcd0_caller["FUN_0074fcd0"]
    FUN_0074fcd0_caller --> FUN_008084a0
    FUN_007fb0b0_caller["FUN_007fb0b0"]
    FUN_007fb0b0_caller --> FUN_008084a0
    FUN_0074cd70_caller["FUN_0074cd70"]
    FUN_0074cd70_caller --> FUN_008084a0
    FUN_0074dbf0_caller["FUN_0074dbf0"]
    FUN_0074dbf0_caller --> FUN_008084a0
    FUN_0074bdd0_caller["FUN_0074bdd0"]
    FUN_0074bdd0_caller --> FUN_008084a0
    FUN_007f1260_caller["FUN_007f1260"]
    FUN_007f1260_caller --> FUN_008084a0
    FUN_007f3c10_caller["FUN_007f3c10"]
    FUN_007f3c10_caller --> FUN_008084a0
    FUN_00751d60_caller["FUN_00751d60"]
    FUN_00751d60_caller --> FUN_008084a0
    FUN_007f2b90_callee["FUN_007f2b90"]
    FUN_008084a0 -->|"call"| FUN_007f2b90_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008084a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008084a0 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_008084a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008084a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008084a0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008084a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008084a0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f2bb0` | `—` | `0x7f2bb0` |
| `FUN_007f3170` | `—` | `0x7f3170` |
| `FUN_00761c90` | `—` | `0x761c90` |
| `FUN_007ee450` | `—` | `0x7ee450` |
| `FUN_007f3bb0` | `—` | `0x7f3bb0` |
| `FUN_0074bda0` | `—` | `0x74bda0` |
| `FUN_0074fcd0` | `—` | `0x74fcd0` |
| `FUN_007fb0b0` | `—` | `0x7fb0b0` |
| `FUN_0074cd70` | `—` | `0x74cd70` |
| `FUN_0074dbf0` | `—` | `0x74dbf0` |
| `FUN_0074bdd0` | `—` | `0x74bdd0` |
| `FUN_007f1260` | `—` | `0x7f1260` |
| `FUN_007f3c10` | `—` | `0x7f3c10` |
| `FUN_00751d60` | `—` | `0x751d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2b90` | `—` | `0x7f2b90` | `0x8084b0` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x8084c6` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x8084d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808533` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808576` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8085dc` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80866a` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x808678` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f323f` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f325e` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f327d` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f329f` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f32c0` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f32e1` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3305` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3329` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f334a` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f336e` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f338f` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f33b0` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3417` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3436` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb0ce` | FUN_007fb0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74cd8e` | FUN_0074cd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bdbe` | FUN_0074bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bdee` | FUN_0074bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dc0e` | FUN_0074dbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fcee` | FUN_0074fcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751d7e` | FUN_00751d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761cae` | FUN_00761c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ee46e` | FUN_007ee450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f127e` | FUN_007f1260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f2bcb` | FUN_007f2bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3bce` | FUN_007f3bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3c2e` | FUN_007f3c10 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6e4` | — | FUN_008084a0 | — | READ | Yes | Yes |
