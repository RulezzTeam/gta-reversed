# Function: `FUN_007d2be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2be0` |
| **Signature** | `undefined FUN_007d2be0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2be0\n0x7d2be9"]
    BB1["Block 1\n0x7d2bf1\n0x7d2bff"]
    BB2["Block 2\n0x7d2beb\n0x7d2bef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2be0 | 0x7d2be9 | 0 | 2 |
| 1 | 0x7d2bf1 | 0x7d2bff | 1 | 0 |
| 2 | 0x7d2beb | 0x7d2bef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2be0["FUN_007d2be0"]
    FUN_007db100_caller["FUN_007db100"]
    FUN_007db100_caller --> FUN_007d2be0
    FUN_007daac0_caller["FUN_007daac0"]
    FUN_007daac0_caller --> FUN_007d2be0
    FUN_007dc9b0_caller["FUN_007dc9b0"]
    FUN_007dc9b0_caller --> FUN_007d2be0
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007d2be0
    FUN_007dc760_caller["FUN_007dc760"]
    FUN_007dc760_caller --> FUN_007d2be0
    FUN_007daf10_caller["FUN_007daf10"]
    FUN_007daf10_caller --> FUN_007d2be0
    FUN_007db910_caller["FUN_007db910"]
    FUN_007db910_caller --> FUN_007d2be0
    FUN_007dd500_caller["FUN_007dd500"]
    FUN_007dd500_caller --> FUN_007d2be0
    FUN_007dab30_caller["FUN_007dab30"]
    FUN_007dab30_caller --> FUN_007d2be0
    FUN_007dbcb0_caller["FUN_007dbcb0"]
    FUN_007dbcb0_caller --> FUN_007d2be0
    FUN_007dd130_caller["FUN_007dd130"]
    FUN_007dd130_caller --> FUN_007d2be0
    FUN_007dbb40_caller["FUN_007dbb40"]
    FUN_007dbb40_caller --> FUN_007d2be0
    FUN_007da940_caller["FUN_007da940"]
    FUN_007da940_caller --> FUN_007d2be0
    FUN_007db290_caller["FUN_007db290"]
    FUN_007db290_caller --> FUN_007d2be0
    FUN_007db190_caller["FUN_007db190"]
    FUN_007db190_caller --> FUN_007d2be0
    FUN_007daa50_caller["FUN_007daa50"]
    FUN_007daa50_caller --> FUN_007d2be0
    FUN_007dc4f0_caller["FUN_007dc4f0"]
    FUN_007dc4f0_caller --> FUN_007d2be0
    None_callee[""]
    FUN_007d2be0 --->|"indirect"| None_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d2be0 -->|"call"| FUN_007d34f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db100` | `—` | `0x7db100` |
| `FUN_007daac0` | `—` | `0x7daac0` |
| `FUN_007dc9b0` | `—` | `0x7dc9b0` |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007dc760` | `—` | `0x7dc760` |
| `FUN_007daf10` | `—` | `0x7daf10` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007dd500` | `—` | `0x7dd500` |
| `FUN_007dab30` | `—` | `0x7dab30` |
| `FUN_007dbcb0` | `—` | `0x7dbcb0` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007dbb40` | `—` | `0x7dbb40` |
| `FUN_007da940` | `—` | `0x7da940` |
| `FUN_007db290` | `—` | `0x7db290` |
| `FUN_007db190` | `—` | `0x7db190` |
| `FUN_007daa50` | `—` | `0x7daa50` |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |
| `FUN_007db040` | `—` | `0x7db040` |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007dd3a0` | `—` | `0x7dd3a0` |
| `FUN_007db810` | `—` | `0x7db810` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007dd020` | `—` | `0x7dd020` |
| `FUN_007db350` | `—` | `0x7db350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7d2bef` | Yes | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d2bf7` | No | No |  |

## Reference Graph

**Incoming:** 129 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7da972` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da97f` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da9ad` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7da9e2` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dab06` | FUN_007daac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad5e` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad6b` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad98` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dadcd` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daf93` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dafa0` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daff0` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db02c` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db120` | FUN_007db100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db12d` | FUN_007db100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db172` | FUN_007db100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db20b` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db218` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db245` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db27a` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db38c` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db399` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db3c6` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db3fb` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4a9` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4b6` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4f6` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db53f` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db837` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db878` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db8eb` | FUN_007db810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db98a` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db997` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9ce` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db9ea` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbab5` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbb01` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc1c` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc29` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc5b` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc90` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc15f` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc16c` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc199` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc1ce` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc537` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc544` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc576` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc597` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5ef` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc5fc` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc629` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc64a` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6be` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6cb` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6f8` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc72d` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7c4` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7d1` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7fe` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc81f` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc888` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc895` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc8c2` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc8f7` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc930` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc93d` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc96a` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc99f` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca03` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca10` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca5f` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca9a` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dccc5` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dccd2` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd05` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd28` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcd5d` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce37` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce44` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce75` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce9a` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dced7` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf3e` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf4b` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf82` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcfb2` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7daa72` | FUN_007daa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0a5` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0b2` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0df` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd114` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd217` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd224` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd25e` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2cd` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2ec` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd330` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd382` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd418` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd425` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd455` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd483` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd4b0` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd4e5` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd585` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd592` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5bf` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5f4` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd924` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd931` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd95f` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd994` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda35` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda42` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda70` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ddaa5` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de986` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de993` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9c1` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de9f6` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db072` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db07f` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db0b1` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db0e6` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2d4` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2e1` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db30e` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db343` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
