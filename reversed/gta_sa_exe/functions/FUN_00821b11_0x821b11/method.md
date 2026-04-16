# Function: `FUN_00821b11`

| Property | Value |
| -------- | ----- |
| **Address** | `0x821b11` |
| **Signature** | `undefined FUN_00821b11(void)` |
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
    BB0["Block 0\n0x821b11\n0x821b1d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x821b11 | 0x821b1d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00821b11["FUN_00821b11"]
    FUN_0042de80_caller["FUN_0042de80"]
    FUN_0042de80_caller --> FUN_00821b11
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_00821b11
    FUN_005db0ce_caller["FUN_005db0ce"]
    FUN_005db0ce_caller --> FUN_00821b11
    FUN_007037c0_caller["FUN_007037c0"]
    FUN_007037c0_caller --> FUN_00821b11
    FUN_00593bf0_caller["FUN_00593bf0"]
    FUN_00593bf0_caller --> FUN_00821b11
    FUN_005dad00_caller["FUN_005dad00"]
    FUN_005dad00_caller --> FUN_00821b11
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_00821b11
    FUN_0042b470_caller["FUN_0042b470"]
    FUN_0042b470_caller --> FUN_00821b11
    FUN_005a3850_caller["FUN_005a3850"]
    FUN_005a3850_caller --> FUN_00821b11
    FUN_00426ef0_caller["FUN_00426ef0"]
    FUN_00426ef0_caller --> FUN_00821b11
    __getptd_callee["__getptd"]
    FUN_00821b11 -->|"call"| __getptd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0042de80` | `—` | `0x42de80` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005db0ce` | `—` | `0x5db0ce` |
| `FUN_007037c0` | `—` | `0x7037c0` |
| `FUN_00593bf0` | `—` | `0x593bf0` |
| `FUN_005dad00` | `—` | `0x5dad00` |
| `FUN_00533790` | `—` | `0x533790` |
| `FUN_0042b470` | `—` | `0x42b470` |
| `FUN_005a3850` | `—` | `0x5a3850` |
| `FUN_00426ef0` | `—` | `0x426ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x821b11` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5339f0` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b488` | FUN_0042b470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59010a` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593cdb` | FUN_00593bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5db11b` | FUN_005db0ce | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dadcd` | FUN_005dad00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420ae0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42de9d` | FUN_0042de80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3c7d` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3dfb` | FUN_005a3850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426f2e` | FUN_00426ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7037f5` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70380f` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70384a` | FUN_007037c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | FUN_00821b11 | — | UNCONDITIONAL_CALL | No | Yes |
