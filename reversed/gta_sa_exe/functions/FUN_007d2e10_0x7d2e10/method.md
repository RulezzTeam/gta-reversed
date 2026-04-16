# Function: `FUN_007d2e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2e10` |
| **Signature** | `undefined FUN_007d2e10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2e10\n0x7d2e28"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2e10 | 0x7d2e28 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e10a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2e10["FUN_007d2e10"]
    FUN_007db100_caller["FUN_007db100"]
    FUN_007db100_caller --> FUN_007d2e10
    FUN_007dc9b0_caller["FUN_007dc9b0"]
    FUN_007dc9b0_caller --> FUN_007d2e10
    FUN_007de900_caller["FUN_007de900"]
    FUN_007de900_caller --> FUN_007d2e10
    FUN_007dc760_caller["FUN_007dc760"]
    FUN_007dc760_caller --> FUN_007d2e10
    FUN_007daf10_caller["FUN_007daf10"]
    FUN_007daf10_caller --> FUN_007d2e10
    FUN_007db910_caller["FUN_007db910"]
    FUN_007db910_caller --> FUN_007d2e10
    FUN_007dd500_caller["FUN_007dd500"]
    FUN_007dd500_caller --> FUN_007d2e10
    FUN_007dab30_caller["FUN_007dab30"]
    FUN_007dab30_caller --> FUN_007d2e10
    FUN_007e71a0_caller["FUN_007e71a0"]
    FUN_007e71a0_caller --> FUN_007d2e10
    FUN_007dbcb0_caller["FUN_007dbcb0"]
    FUN_007dbcb0_caller --> FUN_007d2e10
    FUN_007dd130_caller["FUN_007dd130"]
    FUN_007dd130_caller --> FUN_007d2e10
    FUN_007dbb40_caller["FUN_007dbb40"]
    FUN_007dbb40_caller --> FUN_007d2e10
    FUN_007da940_caller["FUN_007da940"]
    FUN_007da940_caller --> FUN_007d2e10
    FUN_007db290_caller["FUN_007db290"]
    FUN_007db290_caller --> FUN_007d2e10
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007d2e10
    FUN_007db190_caller["FUN_007db190"]
    FUN_007db190_caller --> FUN_007d2e10
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007d2e10
    FUN_007e10a0_callee["FUN_007e10a0"]
    FUN_007d2e10 -->|"call"| FUN_007e10a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007db100` | `—` | `0x7db100` |
| `FUN_007dc9b0` | `—` | `0x7dc9b0` |
| `FUN_007de900` | `—` | `0x7de900` |
| `FUN_007dc760` | `—` | `0x7dc760` |
| `FUN_007daf10` | `—` | `0x7daf10` |
| `FUN_007db910` | `—` | `0x7db910` |
| `FUN_007dd500` | `—` | `0x7dd500` |
| `FUN_007dab30` | `—` | `0x7dab30` |
| `FUN_007e71a0` | `—` | `0x7e71a0` |
| `FUN_007dbcb0` | `—` | `0x7dbcb0` |
| `FUN_007dd130` | `—` | `0x7dd130` |
| `FUN_007dbb40` | `—` | `0x7dbb40` |
| `FUN_007da940` | `—` | `0x7da940` |
| `FUN_007db290` | `—` | `0x7db290` |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007db190` | `—` | `0x7db190` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |
| `FUN_007dc4f0` | `—` | `0x7dc4f0` |
| `FUN_007d3e90` | `—` | `0x7d3e90` |
| `FUN_007dcd90` | `—` | `0x7dcd90` |
| `FUN_007db040` | `—` | `0x7db040` |
| `FUN_007db410` | `—` | `0x7db410` |
| `FUN_007dd7b0` | `—` | `0x7dd7b0` |
| `FUN_007dd3a0` | `—` | `0x7dd3a0` |
| `FUN_007dcc50` | `—` | `0x7dcc50` |
| `FUN_007dd020` | `—` | `0x7dd020` |
| `FUN_007db350` | `—` | `0x7db350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007e10a0` | `—` | `0x7e10a0` | `0x7d2e16` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7da985` | FUN_007da940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dad71` | FUN_007dab30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dafa6` | FUN_007daf10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db133` | FUN_007db100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db21e` | FUN_007db190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db39f` | FUN_007db350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db4bc` | FUN_007db410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db99d` | FUN_007db910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dbc2f` | FUN_007dbb40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc172` | FUN_007dbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc54a` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc602` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc6d1` | FUN_007dc4f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc7d7` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc89b` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dc943` | FUN_007dc760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dca16` | FUN_007dc9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dccd8` | FUN_007dcc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dce4a` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dcf51` | FUN_007dcd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd0b8` | FUN_007dd020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd22a` | FUN_007dd130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd42b` | FUN_007dd3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd598` | FUN_007dd500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd937` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dda48` | FUN_007dd7b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7de999` | FUN_007de900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db085` | FUN_007db040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3b56` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4081` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4417` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e73dc` | FUN_007e71a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db2e7` | FUN_007db290 | — | UNCONDITIONAL_CALL | Yes | Yes |
