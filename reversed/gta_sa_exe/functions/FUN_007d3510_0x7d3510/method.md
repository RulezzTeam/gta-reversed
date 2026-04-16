# Function: `FUN_007d3510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d3510` |
| **Signature** | `undefined FUN_007d3510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7d3510\n0x7d3519"]
    BB1["Block 1\n0x7d351b\n0x7d351b"]
    BB2["Block 2\n0x7d3520\n0x7d3524"]
    BB3["Block 3\n0x7d3526\n0x7d352a"]
    BB4["Block 4\n0x7d352c\n0x7d3536"]
    BB5["Block 5\n0x7d3538\n0x7d353e"]
    BB6["Block 6\n0x7d3541\n0x7d3542"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d3510 | 0x7d3519 | 0 | 2 |
| 1 | 0x7d351b | 0x7d351b | 1 | 1 |
| 2 | 0x7d3520 | 0x7d3524 | 2 | 2 |
| 3 | 0x7d3526 | 0x7d352a | 1 | 2 |
| 4 | 0x7d352c | 0x7d3536 | 3 | 2 |
| 5 | 0x7d3538 | 0x7d353e | 1 | 1 |
| 6 | 0x7d3541 | 0x7d3542 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d3510["FUN_007d3510"]
    FUN_007d0250_caller["FUN_007d0250"]
    FUN_007d0250_caller --> FUN_007d3510
    FUN_007dc9b0_caller["FUN_007dc9b0"]
    FUN_007dc9b0_caller --> FUN_007d3510
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d3510
    FUN_007db570_caller["FUN_007db570"]
    FUN_007db570_caller --> FUN_007d3510
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007d3510
    FUN_007dc760_caller["FUN_007dc760"]
    FUN_007dc760_caller --> FUN_007d3510
    FUN_007d2410_caller["FUN_007d2410"]
    FUN_007d2410_caller --> FUN_007d3510
    FUN_007daf10_caller["FUN_007daf10"]
    FUN_007daf10_caller --> FUN_007d3510
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007d3510
    FUN_007d5190_caller["FUN_007d5190"]
    FUN_007d5190_caller --> FUN_007d3510
    FUN_007dbb40_caller["FUN_007dbb40"]
    FUN_007dbb40_caller --> FUN_007d3510
    FUN_007e21f0_caller["FUN_007e21f0"]
    FUN_007e21f0_caller --> FUN_007d3510
    FUN_007e6370_caller["FUN_007e6370"]
    FUN_007e6370_caller --> FUN_007d3510
    FUN_007dc4f0_caller["FUN_007dc4f0"]
    FUN_007dc4f0_caller --> FUN_007d3510
    FUN_007db410_caller["FUN_007db410"]
    FUN_007db410_caller --> FUN_007d3510
    FUN_007dcab0_caller["FUN_007dcab0"]
    FUN_007dcab0_caller --> FUN_007d3510
    FUN_007e41a0_caller["FUN_007e41a0"]
    FUN_007e41a0_caller --> FUN_007d3510
    None_callee[""]
    FUN_007d3510 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d0250` | `—` | `0x7d0250` |
| `FUN_007dc9b0` | `—` | `0x7dc9b0` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007db570` | `—` | `0x7db570` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007dc760` | `—` | `0x7dc760` |
| `FUN_007d2410` | `—` | `0x7d2410` |
| `FUN_007daf10` | `—` | `0x7daf10` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007d5190` | `—` | `0x7d5190` |
| `FUN_007dbb40` | `—` | `0x7dbb40` |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dcab0` | `—` | `0x7dcab0` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007dd020` | `—` | `0x7dd020` |
| `FUN_007db350` | `—` | `0x7db350` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |
| `FUN_007d6ff0` | `—` | `0x7d6ff0` |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007da870` | `—` | `0x7da870` |
| `FUN_007d2c20` | `—` | `0x7d2c20` |
| `FUN_007d3e20` | `—` | `0x7d3e20` |
| `FUN_007e1c90` | `—` | `0x7e1c90` |
| `FUN_007d0df0` | `—` | `0x7d0df0` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007dd500` | `—` | `0x7dd500` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007dab30` | `—` | `0x7dab30` |
| `FUN_007d1c70` | `—` | `0x7d1c70` |
| `FUN_007d1be0` | `—` | `0x7d1be0` |
| `FUN_007dbcb0` | `—` | `0x7dbcb0` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |
| `FUN_007e6fc0` | `—` | `0x7e6fc0` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |
| `FUN_007cffa0` | `—` | `0x7cffa0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007d1d60` | `—` | `0x7d1d60` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007d1cc0` | `—` | `0x7d1cc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d353c` | Yes | No |  |

## Reference Graph

**Incoming:** 134 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d016d` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0294` | FUN_007d0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0e0d` | FUN_007d0df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1f0d` | FUN_007d1d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c51` | FUN_007d2c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2c5c` | FUN_007d2c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dac2b` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dac49` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dac6c` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daf56` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db365` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db44c` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db55e` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db5ba` | FUN_007db570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbb22` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbca2` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1e5` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1fb` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc211` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc227` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5ac` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc745` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc79d` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc9cd` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb20` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb50` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcb78` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcbd6` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcbf5` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcc0f` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcc37` | FUN_007dcab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd77` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfe1` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd001` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd038` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd14a` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd518` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d525c` | FUN_007d5190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d70eb` | FUN_007d6ff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da897` | FUN_007da870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da8a2` | FUN_007da870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2220` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2339` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2432` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e25c8` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e25e3` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2639` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e282b` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e28fd` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2929` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27ab` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2aa6` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ad4` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1c58` | FUN_007d1be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1cac` | FUN_007d1c70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2b7d` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2c75` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2c97` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2d7c` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2fd2` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3089` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e30b5` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f1b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e35be` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3653` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3671` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3725` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e37d9` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e395b` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3a53` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3a77` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e38db` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3bc7` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3bf7` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ccf` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d6e` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e5e` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3e86` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e40b2` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e40d3` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e411c` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4184` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1e37` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ed1` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1f46` | FUN_007e1c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4245` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e439a` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43d9` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e456f` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e45d6` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4558` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4638` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e468a` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e46e2` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4825` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e48bb` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4926` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4985` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e49e9` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a49` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4b58` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4d18` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4de5` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e4c` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4c98` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1ce7` | FUN_007d1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e501b` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e50f4` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4f9b` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52fb` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e53d5` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e527b` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55a0` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e56a4` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e590a` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e592c` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e59e1` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a8e` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5b92` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5dc1` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5e03` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5e74` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5f79` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ed6` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d25ca` | FUN_007d2410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e64cc` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e64e5` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e716d` | FUN_007e6fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0c1e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0ccb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d0d76` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d5674` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3e4a` | FUN_007d3e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
