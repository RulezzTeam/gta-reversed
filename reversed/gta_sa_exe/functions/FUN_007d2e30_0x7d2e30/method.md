# Function: `FUN_007d2e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2e30` |
| **Signature** | `undefined FUN_007d2e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e30\n0x7d2e3f"]
    BB1["Block 1\n0x7d2e4f\n0x7d2e52"]
    BB2["Block 2\n0x7d2e73\n0x7d2e74"]
    BB3["Block 3\n0x7d2e41\n0x7d2e4b"]
    BB4["Block 4\n0x7d2e4d\n0x7d2e4e"]
    BB5["Block 5\n0x7d2e54\n0x7d2e74"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2e30 | 0x7d2e3f | 0 | 2 |
| 1 | 0x7d2e4f | 0x7d2e52 | 1 | 2 |
| 2 | 0x7d2e73 | 0x7d2e74 | 1 | 0 |
| 3 | 0x7d2e41 | 0x7d2e4b | 1 | 2 |
| 4 | 0x7d2e4d | 0x7d2e4e | 1 | 0 |
| 5 | 0x7d2e54 | 0x7d2e74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7e10a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2e30["FUN_007d2e30"]
    FUN_007db100_caller["FUN_007db100"]
    FUN_007db100_caller --> FUN_007d2e30
    FUN_007dc9b0_caller["FUN_007dc9b0"]
    FUN_007dc9b0_caller --> FUN_007d2e30
    FUN_007e5a10_caller["FUN_007e5a10"]
    FUN_007e5a10_caller --> FUN_007d2e30
    FUN_007e4500_caller["FUN_007e4500"]
    FUN_007e4500_caller --> FUN_007d2e30
    FUN_007e2ee0_caller["FUN_007e2ee0"]
    FUN_007e2ee0_caller --> FUN_007d2e30
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007d2e30
    FUN_007dc760_caller["FUN_007dc760"]
    FUN_007dc760_caller --> FUN_007d2e30
    FUN_007e1f70_caller["FUN_007e1f70"]
    FUN_007e1f70_caller --> FUN_007d2e30
    FUN_007daf10_caller["FUN_007daf10"]
    FUN_007daf10_caller --> FUN_007d2e30
    FUN_007e6560_caller["FUN_007e6560"]
    FUN_007e6560_caller --> FUN_007d2e30
    FUN_007db910_caller["FUN_007db910"]
    FUN_007db910_caller --> FUN_007d2e30
    FUN_007dd500_caller["FUN_007dd500"]
    FUN_007dd500_caller --> FUN_007d2e30
    FUN_007e1aa0_caller["FUN_007e1aa0"]
    FUN_007e1aa0_caller --> FUN_007d2e30
    FUN_007e3cf0_caller["FUN_007e3cf0"]
    FUN_007e3cf0_caller --> FUN_007d2e30
    FUN_007e5240_caller["FUN_007e5240"]
    FUN_007e5240_caller --> FUN_007d2e30
    FUN_007dab30_caller["FUN_007dab30"]
    FUN_007dab30_caller --> FUN_007d2e30
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007d2e30
    FUN_007e10a0_callee["FUN_007e10a0"]
    FUN_007d2e30 -->|"call"| FUN_007e10a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db100` | `—` | `0x7db100` |
| `FUN_007dc9b0` | `—` | `0x7dc9b0` |
| `FUN_007e5a10` | `—` | `0x7e5a10` |
| `FUN_007e4500` | `—` | `0x7e4500` |
| `FUN_007e2ee0` | `—` | `0x7e2ee0` |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007dc760` | `—` | `0x7dc760` |
| `FUN_007e1f70` | `—` | `0x7e1f70` |
| `FUN_007daf10` | `—` | `0x7daf10` |
| `FUN_007e6560` | `—` | `0x7e6560` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007dd500` | `—` | `0x7dd500` |
| `FUN_007e1aa0` | `—` | `0x7e1aa0` |
| `FUN_007e3cf0` | `—` | `0x7e3cf0` |
| `FUN_007e5240` | `—` | `0x7e5240` |
| `FUN_007dab30` | `—` | `0x7dab30` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007dbcb0` | `—` | `0x7dbcb0` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007dbb40` | `—` | `0x7dbb40` |
| `FUN_007da940` | `—` | `0x7da940` |
| `FUN_007e4c40` | `—` | `0x7e4c40` |
| `FUN_007db290` | `—` | `0x7db290` |
| `FUN_007e21f0` | `—` | `0x7e21f0` |
| `FUN_007db190` | `—` | `0x7db190` |
| `FUN_007daa50` | `—` | `0x7daa50` |
| `FUN_007e6370` | `—` | `0x7e6370` |
| `FUN_007e2b20` | `—` | `0x7e2b20` |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` |
| `FUN_007e48e0` | `—` | `0x7e48e0` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |
| `FUN_007db040` | `—` | `0x7db040` |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007e2770` | `—` | `0x7e2770` |
| `FUN_007e61d0` | `—` | `0x7e61d0` |
| `FUN_007dd3a0` | `—` | `0x7dd3a0` |
| `FUN_007e1a70` | `—` | `0x7e1a70` |
| `FUN_007db810` | `—` | `0x7db810` |
| `FUN_007e41a0` | `—` | `0x7e41a0` |
| `FUN_007e4f60` | `—` | `0x7e4f60` |
| `FUN_007e38a0` | `—` | `0x7e38a0` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007dd020` | `—` | `0x7dd020` |
| `FUN_007db350` | `—` | `0x7db350` |
| `FUN_007e5520` | `—` | `0x7e5520` |
| `FUN_007e5e90` | `—` | `0x7e5e90` |
| `FUN_007e2600` | `—` | `0x7e2600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e10a0` | `—` | `0x7e10a0` | `0x7d2e65` | No | No |  |

## Reference Graph

**Incoming:** 187 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7da98e` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da9a5` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad7e` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad8b` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dafb3` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dafe3` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db140` | FUN_007db100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db22b` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db238` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db3ac` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db3b9` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4c9` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4ee` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db82f` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db86c` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db8e3` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9aa` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9c6` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9e1` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbaa9` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc3c` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc4f` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc17f` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc18c` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc557` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc56e` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc60f` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc61c` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6de` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6eb` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7e4` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7f1` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc8a8` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc8b5` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc950` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc95d` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca23` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca52` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcce5` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dccfd` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd20` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce57` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce6d` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce8d` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf5e` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf76` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daa6a` | FUN_007daa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0c5` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0d2` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd237` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd252` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2c0` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2e4` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd328` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd438` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd445` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd477` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd4a4` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5a5` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5b2` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd944` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd957` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda55` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda68` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9a6` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9b9` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db092` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db0a9` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1a8a` | FUN_007e1a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ad4` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1afc` | FUN_007e1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1fc6` | FUN_007e1f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2254` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e227b` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e236d` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2394` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e245f` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2486` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2526` | FUN_007e21f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2668` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2690` | FUN_007e2600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e285c` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2883` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27d8` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e27ff` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e295a` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2981` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2a08` | FUN_007e2770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2bae` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2bd5` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2cc8` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2cef` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2da9` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2dd0` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2dfe` | FUN_007e2b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3003` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e302a` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f48` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2f6f` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e30e6` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e310d` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3177` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e31cb` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3246` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e329a` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3315` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3369` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e33e4` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3438` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e36a3` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e36ca` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3757` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e377e` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e380b` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3832` | FUN_007e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e398c` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e39b3` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3908` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e392f` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3aa8` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3acf` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3b56` | FUN_007e38a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d9f` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3dc6` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3d2b` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3eb7` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3ede` | FUN_007e3cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e41df` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4276` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e429d` | FUN_007e41a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e45a7` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e460e` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4669` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e46b0` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e470f` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4736` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e47b4` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4854` | FUN_007e4500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e495b` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e49ba` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a1e` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a76` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4a9d` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4acb` | FUN_007e48e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4d4c` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4d73` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4cec` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e1d` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4cc5` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4e84` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4eb6` | FUN_007e4c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e504c` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5073` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4fc8` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4fef` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5129` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5155` | FUN_007e4f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e532c` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5353` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52a8` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e52cf` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e540a` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5436` | FUN_007e5240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55d1` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e55f8` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e555f` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e56d5` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e56fc` | FUN_007e5520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5abf` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5ae6` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5a4b` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5bc3` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5bea` | FUN_007e5a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5f03` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5f2a` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5faa` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e5fd1` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e60c4` | FUN_007e5e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6216` | FUN_007e61d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e63b6` | FUN_007e6370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e665c` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e6703` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e672b` | FUN_007e6560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73ee` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e744a` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2f4` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db301` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
