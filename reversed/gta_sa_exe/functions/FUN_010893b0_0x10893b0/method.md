# Function: `FUN_010893b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10893b0` |
| **Signature** | `undefined FUN_010893b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x10893b0\n0x10893c4"]
    BB1["Block 1\n0x10893c6\n0x10893d3"]
    BB2["Block 2\n0x10893d6\n0x10893f3"]
    BB3["Block 3\n0x10895f3\n0x10895f7"]
    BB4["Block 4\n0x10895f9\n0x108960b"]
    BB5["Block 5\n0x108960e\n0x1089612"]
    BB6["Block 6\n0x10893f9\n0x1089413"]
    BB7["Block 7\n0x1089445\n0x1089455"]
    BB8["Block 8\n0x1089491\n0x1089495"]
    BB9["Block 9\n0x108949b\n0x10894ad"]
    BB10["Block 10\n0x10894af\n0x10894b3"]
    BB11["Block 11\n0x10894b5\n0x10894c7"]
    BB12["Block 12\n0x10894ca\n0x1089617"]
    BB13["Block 13\n0x10894e9\n0x10894eb"]
    BB14["Block 14\n0x10894f1\n0x1089501"]
    BB15["Block 15\n0x1089503\n0x1089507"]
    BB16["Block 16\n0x1089509\n0x1089515"]
    BB17["Block 17\n0x1089517\n0x1089526"]
    BB18["Block 18\n0x1089528\n0x108952c"]
    BB19["Block 19\n0x108952e\n0x1089540"]
    BB20["Block 20\n0x1089543\n0x1089617"]
    BB21["Block 21\n0x1089562\n0x108956e"]
    BB22["Block 22\n0x10895a7\n0x10895f1"]
    BB23["Block 23\n0x1089570\n0x1089574"]
    BB24["Block 24\n0x1089576\n0x1089588"]
    BB25["Block 25\n0x108958b\n0x10895a5"]
    BB26["Block 26\n0x1089457\n0x108945b"]
    BB27["Block 27\n0x108945d\n0x108946f"]
    BB28["Block 28\n0x1089472\n0x108948c"]
    BB29["Block 29\n0x1089415\n0x1089419"]
    BB30["Block 30\n0x108941b\n0x108942d"]
    BB31["Block 31\n0x1089430\n0x1089440"]
    BB32["Block 32\n0x1089614\n0x1089617"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB32
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB29
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB26
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB14
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10893b0 | 0x10893c4 | 0 | 2 |
| 1 | 0x10893c6 | 0x10893d3 | 1 | 1 |
| 2 | 0x10893d6 | 0x10893f3 | 2 | 2 |
| 3 | 0x10895f3 | 0x10895f7 | 1 | 2 |
| 4 | 0x10895f9 | 0x108960b | 1 | 1 |
| 5 | 0x108960e | 0x1089612 | 2 | 1 |
| 6 | 0x10893f9 | 0x1089413 | 1 | 2 |
| 7 | 0x1089445 | 0x1089455 | 1 | 2 |
| 8 | 0x1089491 | 0x1089495 | 1 | 2 |
| 9 | 0x108949b | 0x10894ad | 1 | 2 |
| 10 | 0x10894af | 0x10894b3 | 1 | 2 |
| 11 | 0x10894b5 | 0x10894c7 | 1 | 1 |
| 12 | 0x10894ca | 0x1089617 | 2 | 0 |
| 13 | 0x10894e9 | 0x10894eb | 1 | 1 |
| 14 | 0x10894f1 | 0x1089501 | 2 | 2 |
| 15 | 0x1089503 | 0x1089507 | 1 | 2 |
| 16 | 0x1089509 | 0x1089515 | 1 | 1 |
| 17 | 0x1089517 | 0x1089526 | 2 | 2 |
| 18 | 0x1089528 | 0x108952c | 1 | 2 |
| 19 | 0x108952e | 0x1089540 | 1 | 1 |
| 20 | 0x1089543 | 0x1089617 | 2 | 0 |
| 21 | 0x1089562 | 0x108956e | 2 | 2 |
| 22 | 0x10895a7 | 0x10895f1 | 1 | 1 |
| 23 | 0x1089570 | 0x1089574 | 1 | 2 |
| 24 | 0x1089576 | 0x1089588 | 1 | 1 |
| 25 | 0x108958b | 0x10895a5 | 2 | 1 |
| 26 | 0x1089457 | 0x108945b | 1 | 2 |
| 27 | 0x108945d | 0x108946f | 1 | 1 |
| 28 | 0x1089472 | 0x108948c | 2 | 1 |
| 29 | 0x1089415 | 0x1089419 | 1 | 2 |
| 30 | 0x108941b | 0x108942d | 1 | 1 |
| 31 | 0x1089430 | 0x1089440 | 2 | 1 |
| 32 | 0x1089614 | 0x1089617 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_28` | local | 12 |
| `iStack_8` | local | 36 |
| `iStack_c` | local | 37 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 39 |
| `uVar1` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x155797e, 4) |
| call_arg | callee: (ram, 0x1557986, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557976, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x155797a, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| call_arg | callee: (ram, 0x155767e, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x1557992, 4) |
| call_arg | callee: (ram, 0x155798e, 4) |
| global_write | addr: (stack, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_010893b0["FUN_010893b0"]
    FUN_01088730_caller["FUN_01088730"]
    FUN_01088730_caller --> FUN_010893b0
    FUN_01089030_caller["FUN_01089030"]
    FUN_01089030_caller --> FUN_010893b0
    _memset_callee["_memset"]
    FUN_010893b0 -->|"call"| _memset_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_010893b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088730` | `—` | `0x1088730` |
| `FUN_01089030` | `—` | `0x1089030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x10893ce` | No | No |  |
| `(ram, 0x155797e, 4)` | `—` | `(ram, 0x155797e, 4)` | `0x10893df` | Yes | No |  |
| `(ram, 0x1557986, 4)` | `—` | `(ram, 0x1557986, 4)` | `0x1089406` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1089424` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x1089438` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x108944d` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1089466` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108947a` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x1089484` | Yes | No |  |
| `(ram, 0x1557976, 4)` | `—` | `(ram, 0x1557976, 4)` | `0x10894a5` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x10894be` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10894d2` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10894dc` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x10894eb` | Yes | No |  |
| `(ram, 0x155797a, 4)` | `—` | `(ram, 0x155797a, 4)` | `0x10894f9` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x108950b` | Yes | No |  |
| `(ram, 0x155767e, 4)` | `—` | `(ram, 0x155767e, 4)` | `0x108951c` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1089537` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108954b` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x1089555` | Yes | No |  |
| `(ram, 0x155798e, 4)` | `—` | `(ram, 0x155798e, 4)` | `0x1089566` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x108957f` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x1089593` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x108959d` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10895ab` | Yes | No |  |
| `(ram, 0x1557992, 4)` | `—` | `(ram, 0x1557992, 4)` | `0x10895b5` | Yes | No |  |
| `FUN_01089920` | `—` | `0x1089920` | `0x10895bf` | No | No |  |
| `FUN_010899d0` | `—` | `0x10899d0` | `0x10895d7` | No | No |  |
| `(ram, 0x15576b2, 4)` | `—` | `(ram, 0x15576b2, 4)` | `0x10895e6` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1089602` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088782` | FUN_01088730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089052` | FUN_01089030 | — | UNCONDITIONAL_CALL | Yes | Yes |
