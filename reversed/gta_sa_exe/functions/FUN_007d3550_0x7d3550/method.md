# Function: `FUN_007d3550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3550` |
| **Signature** | `undefined FUN_007d3550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3550\n0x7d3570"]
    BB1["Block 1\n0x7d3572\n0x7d357a"]
    BB2["Block 2\n0x7d357d\n0x7d3580"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3550 | 0x7d3570 | 0 | 2 |
| 1 | 0x7d3572 | 0x7d357a | 1 | 1 |
| 2 | 0x7d357d | 0x7d3580 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d3590, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x825ff8, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3550["FUN_007d3550"]
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007d3550
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007d3550
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d3550
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007d3550
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007d3550
    FUN_007e2b20_caller["FUN_007e2b20"]
    FUN_007e2b20_caller --> FUN_007d3550
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007d3550
    FUN_007e48e0_caller["FUN_007e48e0"]
    FUN_007e48e0_caller --> FUN_007d3550
    FUN_007e2770_caller["FUN_007e2770"]
    FUN_007e2770_caller --> FUN_007d3550
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007d3550
    FUN_007e1aa0_caller["FUN_007e1aa0"]
    FUN_007e1aa0_caller --> FUN_007d3550
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007d3550
    FUN_007e61d0_caller["FUN_007e61d0"]
    FUN_007e61d0_caller --> FUN_007d3550
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007d3550
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007d3550
    FUN_007e4f60_caller["FUN_007e4f60"]
    FUN_007e4f60_caller --> FUN_007d3550
    FUN_007e38a0_caller["FUN_007e38a0"]
    FUN_007e38a0_caller --> FUN_007d3550
    FUN_007d3590_callee["FUN_007d3590"]
    FUN_007d3550 -->|"call"| FUN_007d3590_callee
    None_callee[""]
    FUN_007d3550 --->|"indirect"| None_callee
    _longjmp_callee["_longjmp"]
    FUN_007d3550 -->|"call"| _longjmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3590` | `—` | `0x7d3590` | `0x7d3563` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d3578` | Yes | No |  |
| `_longjmp` | `—` | `0x825ff8` | `0x7d3580` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e1bc7` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2085` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e24dc` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2586` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2756` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2a54` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e4a` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3881` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ba2` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3fb1` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4070` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4342` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4358` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e478c` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4b17` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4f25` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e51a1` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5482` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e57a6` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5835` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5cbd` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5d7c` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6166` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e62ef` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e648f` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e65ea` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6616` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e66a3` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e67f9` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e738a` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
