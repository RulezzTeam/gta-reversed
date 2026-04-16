# Function: `FUN_007debd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7debd0` |
| **Signature** | `undefined FUN_007debd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7debd0\n0x7debd8"]
    BB1["Block 1\n0x7debda\n0x7debe0"]
    BB2["Block 2\n0x7dec2d\n0x7dec31"]
    BB3["Block 3\n0x7debe2\n0x7debeb"]
    BB4["Block 4\n0x7dec0c\n0x7dec18"]
    BB5["Block 5\n0x7dec1a\n0x7dec2c"]
    BB6["Block 6\n0x7debed\n0x7debf7"]
    BB7["Block 7\n0x7debf9\n0x7dec04"]
    BB8["Block 8\n0x7dec07\n0x7dec0b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7debd0 | 0x7debd8 | 0 | 2 |
| 1 | 0x7debda | 0x7debe0 | 1 | 2 |
| 2 | 0x7dec2d | 0x7dec31 | 2 | 0 |
| 3 | 0x7debe2 | 0x7debeb | 1 | 2 |
| 4 | 0x7dec0c | 0x7dec18 | 1 | 2 |
| 5 | 0x7dec1a | 0x7dec2c | 1 | 0 |
| 6 | 0x7debed | 0x7debf7 | 1 | 2 |
| 7 | 0x7debf9 | 0x7dec04 | 1 | 1 |
| 8 | 0x7dec07 | 0x7dec0b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pvVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | typedef size_t uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007debd0["FUN_007debd0"]
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007debd0
    FUN_007db570_caller["FUN_007db570"]
    FUN_007db570_caller --> FUN_007debd0
    FUN_007d2410_caller["FUN_007d2410"]
    FUN_007d2410_caller --> FUN_007debd0
    FUN_007e1c90_caller["FUN_007e1c90"]
    FUN_007e1c90_caller --> FUN_007debd0
    FUN_007d0df0_caller["FUN_007d0df0"]
    FUN_007d0df0_caller --> FUN_007debd0
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007debd0
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007debd0
    FUN_007d1f60_caller["FUN_007d1f60"]
    FUN_007d1f60_caller --> FUN_007debd0
    FUN_007d2330_caller["FUN_007d2330"]
    FUN_007d2330_caller --> FUN_007debd0
    FUN_007dd130_caller["FUN_007dd130"]
    FUN_007dd130_caller --> FUN_007debd0
    FUN_007dd610_caller["FUN_007dd610"]
    FUN_007dd610_caller --> FUN_007debd0
    FUN_007d2da0_caller["FUN_007d2da0"]
    FUN_007d2da0_caller --> FUN_007debd0
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007debd0
    FUN_007d26e0_caller["FUN_007d26e0"]
    FUN_007d26e0_caller --> FUN_007debd0
    FUN_007e7530_caller["FUN_007e7530"]
    FUN_007e7530_caller --> FUN_007debd0
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007debd0
    FUN_007da080_caller["FUN_007da080"]
    FUN_007da080_caller --> FUN_007debd0
    None_callee[""]
    FUN_007debd0 --->|"indirect"| None_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007debd0 -->|"call"| FUN_007d34f0_callee
    _malloc_callee["_malloc"]
    FUN_007debd0 -->|"call"| _malloc_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007debd0 -->|"call"| FUN_007d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007db570` | `—` | `0x7db570` |
| `FUN_007d2410` | `—` | `0x7d2410` |
| `FUN_007e1c90` | `—` | `0x7e1c90` |
| `FUN_007d0df0` | `—` | `0x7d0df0` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007d1f60` | `—` | `0x7d1f60` |
| `FUN_007d2330` | `—` | `0x7d2330` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007dd610` | `—` | `0x7dd610` |
| `FUN_007d2da0` | `—` | `0x7d2da0` |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007d26e0` | `—` | `0x7d26e0` |
| `FUN_007e7530` | `—` | `0x7e7530` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007da080` | `—` | `0x7da080` |
| `FUN_007d2630` | `—` | `0x7d2630` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007dcab0` | `—` | `0x7dcab0` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007d2830` | `—` | `0x7d2830` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007d1cc0` | `—` | `0x7d1cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7debee` | Yes | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7debff` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x7dec0c` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7dec20` | No | No |  |

## Reference Graph

**Incoming:** 69 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d04d4` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e5d` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e90` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e9d` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0fa6` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0fb4` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2668` | FUN_007d2630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2db1` | FUN_007d2da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db654` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db67b` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db68e` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db72c` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db753` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db766` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcaf1` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd199` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd639` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd65d` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd67e` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd6b4` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd6d7` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd6fb` | FUN_007dd610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d37f4` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d19` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2371` | FUN_007d2330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2393` | FUN_007d2330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1d2b` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1d7f` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1e5b` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ee4` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e41cd` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43f4` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2700` | FUN_007d26e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d277b` | FUN_007d26e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d279c` | FUN_007d26e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1d07` | FUN_007d1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5549` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e595e` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1f8f` | FUN_007d1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1feb` | FUN_007d1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2019` | FUN_007d1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2054` | FUN_007d1f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a39` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6204` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6328` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2457` | FUN_007d2410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d249e` | FUN_007d2410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2533` | FUN_007d2410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e63a4` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e650e` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6642` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d286b` | FUN_007d2830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d28ed` | FUN_007d2830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e774e` | FUN_007e7530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7762` | FUN_007e7530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da0fc` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da1a0` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da227` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da3bd` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da3eb` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da545` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da633` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da657` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da753` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da77d` | FUN_007da080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0c97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0cec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d41` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
