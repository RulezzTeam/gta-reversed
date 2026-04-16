# Function: `FUN_007491c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7491c0` |
| **Signature** | `undefined FUN_007491c0(void)` |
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
    BB0["Block 0\n0x7491c0\n0x7491ca"]
    BB1["Block 1\n0x7491cc\n0x7491d7"]
    BB2["Block 2\n0x7491db\n0x7491ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7491c0 | 0x7491ca | 0 | 2 |
| 1 | 0x7491cc | 0x7491d7 | 1 | 1 |
| 2 | 0x7491db | 0x7491ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007491c0["FUN_007491c0"]
    FUN_00705c80_caller["FUN_00705c80"]
    FUN_00705c80_caller --> FUN_007491c0
    FUN_00705620_caller["FUN_00705620"]
    FUN_00705620_caller --> FUN_007491c0
    FUN_00732480_caller["FUN_00732480"]
    FUN_00732480_caller --> FUN_007491c0
    FUN_007323c0_caller["FUN_007323c0"]
    FUN_007323c0_caller --> FUN_007491c0
    FUN_00805710_callee["FUN_00805710"]
    FUN_007491c0 -->|"call"| FUN_00805710_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705c80` | `—` | `0x705c80` |
| `FUN_00705620` | `—` | `0x705620` |
| `FUN_00732480` | `—` | `0x732480` |
| `FUN_007323c0` | `—` | `0x7323c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805710` | `—` | `0x805710` | `0x7491df` | No | No |  |

## Reference Graph

**Incoming:** 36 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705ce3` | FUN_00705c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7328b3` | FUN_007328a0 | — | DATA | No | Yes |
| `0x7328a8` | FUN_007328a0 | — | DATA | No | Yes |
| `0x7328b8` | FUN_007328a0 | — | DATA | No | Yes |
| `0x749ccd` | FUN_00749c50 | — | DATA | No | Yes |
| `0x749cd2` | FUN_00749c50 | — | DATA | No | Yes |
| `0x4c919a` | FUN_004c8e60 | — | DATA | No | Yes |
| `0x705cda` | FUN_00705c80 | — | DATA | No | Yes |
| `0x705cf2` | FUN_00705c80 | — | DATA | No | Yes |
| `0x705cdf` | FUN_00705c80 | — | DATA | No | Yes |
| `0x705cd1` | FUN_00705c80 | — | DATA | No | Yes |
| `0x749cac` | FUN_00749c50 | — | DATA | No | Yes |
| `0x705641` | FUN_00705620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7323c6` | FUN_007323c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73409c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705630` | FUN_00705620 | — | DATA | No | Yes |
| `0x705652` | FUN_00705620 | — | DATA | No | Yes |
| `0x705639` | FUN_00705620 | — | DATA | No | Yes |
| `0x705625` | FUN_00705620 | — | DATA | No | Yes |
| `0x732839` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732b35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733217` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7324d3` | FUN_00732480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733406` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334d6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733527` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733586` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733598` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73414d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73421d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734360` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73448c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734515` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733614` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7336d7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
