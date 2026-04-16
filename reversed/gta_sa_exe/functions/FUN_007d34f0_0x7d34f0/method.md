# Function: `FUN_007d34f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d34f0` |
| **Signature** | `undefined FUN_007d34f0(void)` |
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
    BB0["Block 0\n0x7d34f0\n0x7d34fa"]
    BB1["Block 1\n0x7d34fc\n0x7d3504"]
    BB2["Block 2\n0x7d3507\n0x7d350a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d34f0 | 0x7d34fa | 0 | 2 |
| 1 | 0x7d34fc | 0x7d3504 | 1 | 1 |
| 2 | 0x7d3507 | 0x7d350a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x825ff8, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d34f0["FUN_007d34f0"]
    FUN_007d6ff0_caller["FUN_007d6ff0"]
    FUN_007d6ff0_caller --> FUN_007d34f0
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007d34f0
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007d34f0
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d34f0
    FUN_007db570_caller["FUN_007db570"]
    FUN_007db570_caller --> FUN_007d34f0
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007d34f0
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007d34f0
    FUN_007d0960_caller["FUN_007d0960"]
    FUN_007d0960_caller --> FUN_007d34f0
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007d34f0
    FUN_007daf10_caller["FUN_007daf10"]
    FUN_007daf10_caller --> FUN_007d34f0
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007d34f0
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007d34f0
    FUN_007dab30_caller["FUN_007dab30"]
    FUN_007dab30_caller --> FUN_007d34f0
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007d34f0
    FUN_007debd0_caller["FUN_007debd0"]
    FUN_007debd0_caller --> FUN_007d34f0
    FUN_007e4c40_caller["FUN_007e4c40"]
    FUN_007e4c40_caller --> FUN_007d34f0
    FUN_007d03b0_caller["FUN_007d03b0"]
    FUN_007d03b0_caller --> FUN_007d34f0
    None_callee[""]
    FUN_007d34f0 --->|"indirect"| None_callee
    _longjmp_callee["_longjmp"]
    FUN_007d34f0 -->|"call"| _longjmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007d0250` | `—` | `0x7d0250` |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007db570` | `—` | `0x7db570` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007d0960` | `—` | `0x7d0960` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |
| `FUN_007daf10` | `—` | `0x7daf10` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007dab30` | `—` | `0x7dab30` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007debd0` | `—` | `0x7debd0` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |
| `FUN_007d03b0` | `—` | `0x7d03b0` |
| `FUN_007da850` | `—` | `0x7da850` |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007d36d0` | `—` | `0x7d36d0` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007d2c70` | `—` | `0x7d2c70` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007d1d60` | `—` | `0x7d1d60` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |
| `FUN_007d2be0` | `—` | `0x7d2be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d3502` | Yes | No |  |
| `_longjmp` | `—` | `0x825ff8` | `0x7d350a` | No | No |  |

## Reference Graph

**Incoming:** 74 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cffdf` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0264` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0491` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d04bc` | FUN_007d03b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1d92` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1db0` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1ddb` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e08` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e3e` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e5b` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e79` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e97` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2bf7` | FUN_007d2be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dac15` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daf3f` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db60f` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db7cf` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db7e2` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd9d2` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd9e5` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de93d` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d099f` | FUN_007d0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7debff` | FUN_007debd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dec20` | FUN_007debd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d37b1` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d37dc` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d384f` | FUN_007d36d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b20` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3bfb` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3dd5` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e03` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d401b` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d40a3` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4118` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4151` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4481` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d44d5` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7005` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d7102` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d72a1` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da867` | FUN_007da850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f87` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f9c` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2313` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e24ef` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e261a` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2790` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2b50` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f00` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e38c0` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d08` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e41bc` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e452a` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48fc` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4c69` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4f80` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5260` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5538` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a28` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5eaf` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e61e7` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6387` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7408` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7488` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e74a4` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e74d2` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e750c` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dab82` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dabd5` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dabfa` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf997` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfdf7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3a5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c85` | FUN_007d2c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
