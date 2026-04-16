# Function: `FUN_004d9c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9c80` |
| **Signature** | `undefined FUN_004d9c80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9c80\n0x4d9c90"]
    BB1["Block 1\n0x4d9c92\n0x4d9cae"]
    BB2["Block 2\n0x4d9cb4\n0x4d9cb7"]
    BB3["Block 3\n0x4d9cb0\n0x4d9cb3"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9c80 | 0x4d9c90 | 0 | 2 |
| 1 | 0x4d9c92 | 0x4d9cae | 1 | 2 |
| 2 | 0x4d9cb4 | 0x4d9cb7 | 1 | 0 |
| 3 | 0x4d9cb0 | 0x4d9cb3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d9c80["FUN_004d9c80"]
    FUN_004fd8f0_caller["FUN_004fd8f0"]
    FUN_004fd8f0_caller --> FUN_004d9c80
    FUN_004db7c0_caller["FUN_004db7c0"]
    FUN_004db7c0_caller --> FUN_004d9c80
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004d9c80
    FUN_004eac30_caller["FUN_004eac30"]
    FUN_004eac30_caller --> FUN_004d9c80
    FUN_004dcbe7_caller["FUN_004dcbe7"]
    FUN_004dcbe7_caller --> FUN_004d9c80
    FUN_004fd290_caller["FUN_004fd290"]
    FUN_004fd290_caller --> FUN_004d9c80
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004d9c80
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004d9c80
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_004d9c80
    FUN_00501650_caller["FUN_00501650"]
    FUN_00501650_caller --> FUN_004d9c80
    FUN_004ea2d0_caller["FUN_004ea2d0"]
    FUN_004ea2d0_caller --> FUN_004d9c80
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_004d9c80
    FUN_004eb180_caller["FUN_004eb180"]
    FUN_004eb180_caller --> FUN_004d9c80
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004d9c80
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004d9c80
    _rand_callee["_rand"]
    FUN_004d9c80 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fd8f0` | `—` | `0x4fd8f0` |
| `FUN_004db7c0` | `—` | `0x4db7c0` |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004eac30` | `—` | `0x4eac30` |
| `FUN_004dcbe7` | `—` | `0x4dcbe7` |
| `FUN_004fd290` | `—` | `0x4fd290` |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004ea930` | `—` | `0x4ea930` |
| `FUN_00503500` | `—` | `0x503500` |
| `FUN_00501650` | `—` | `0x501650` |
| `FUN_004ea2d0` | `—` | `0x4ea2d0` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_004eb180` | `—` | `0x4eb180` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x4d9c92` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb065` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb0bd` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb0ce` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb0ef` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb1b8` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb205` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb232` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb25a` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb26b` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2e6` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2fb` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb35e` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaab3` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eab59` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eab6a` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eab98` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea3c2` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea47c` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea4a9` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea4c6` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea4fb` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea522` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea549` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ddc15` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eae85` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6608` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dcdef` | FUN_004dcbe7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4db8d3` | FUN_004db7c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5042d3` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5035a0` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd70b` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd74a` | FUN_004fd290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fdde7` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde26` | FUN_004fd8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5057d3` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505951` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501849` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501887` | FUN_00501650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e6147` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x506642` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
