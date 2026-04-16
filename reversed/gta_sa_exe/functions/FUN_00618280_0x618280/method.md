# Function: `FUN_00618280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x618280` |
| **Signature** | `undefined FUN_00618280(void)` |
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
    BB0["Block 0\n0x618280\n0x61829f"]
    BB1["Block 1\n0x6182a1\n0x6182a8"]
    BB2["Block 2\n0x6182ad\n0x6182ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x618280 | 0x61829f | 0 | 2 |
| 1 | 0x6182a1 | 0x6182a8 | 1 | 1 |
| 2 | 0x6182ad | 0x6182ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x6339b0, 8) |
| call_arg | callee: (ram, 0x633c40, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00618280["FUN_00618280"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_00618280
    FUN_0043b0f0_caller["FUN_0043b0f0"]
    FUN_0043b0f0_caller --> FUN_00618280
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> FUN_00618280
    FUN_0066a2c0_caller["FUN_0066a2c0"]
    FUN_0066a2c0_caller --> FUN_00618280
    FUN_00667eb0_caller["FUN_00667eb0"]
    FUN_00667eb0_caller --> FUN_00618280
    FUN_00667cb1_caller["FUN_00667cb1"]
    FUN_00667cb1_caller --> FUN_00618280
    FUN_0065b660_caller["FUN_0065b660"]
    FUN_0065b660_caller --> FUN_00618280
    FUN_0063c670_caller["FUN_0063c670"]
    FUN_0063c670_caller --> FUN_00618280
    FUN_0066a230_caller["FUN_0066a230"]
    FUN_0066a230_caller --> FUN_00618280
    FUN_006346c0_caller["FUN_006346c0"]
    FUN_006346c0_caller --> FUN_00618280
    FUN_00668060_caller["FUN_00668060"]
    FUN_00668060_caller --> FUN_00618280
    FUN_006840d0_caller["FUN_006840d0"]
    FUN_006840d0_caller --> FUN_00618280
    FUN_00618970_caller["FUN_00618970"]
    FUN_00618970_caller --> FUN_00618280
    FUN_0061dfa0_caller["FUN_0061dfa0"]
    FUN_0061dfa0_caller --> FUN_00618280
    FUN_0063c640_caller["FUN_0063c640"]
    FUN_0063c640_caller --> FUN_00618280
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_00618280
    FUN_01566f50_caller["FUN_01566f50"]
    FUN_01566f50_caller --> FUN_00618280
    FUN_00681810_callee["FUN_00681810"]
    FUN_00618280 -->|"call"| FUN_00681810_callee
    FUN_006339b0_callee["FUN_006339b0"]
    FUN_00618280 -->|"call"| FUN_006339b0_callee
    FUN_00633c40_callee["FUN_00633c40"]
    FUN_00618280 -->|"call"| FUN_00633c40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_0043b0f0` | `—` | `0x43b0f0` |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_0066a2c0` | `—` | `0x66a2c0` |
| `FUN_00667eb0` | `—` | `0x667eb0` |
| `FUN_00667cb1` | `—` | `0x667cb1` |
| `FUN_0065b660` | `—` | `0x65b660` |
| `FUN_0063c670` | `—` | `0x63c670` |
| `FUN_0066a230` | `—` | `0x66a230` |
| `FUN_006346c0` | `—` | `0x6346c0` |
| `FUN_00668060` | `—` | `0x668060` |
| `FUN_006840d0` | `—` | `0x6840d0` |
| `FUN_00618970` | `—` | `0x618970` |
| `FUN_0061dfa0` | `—` | `0x61dfa0` |
| `FUN_0063c640` | `—` | `0x63c640` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_01566f50` | `—` | `0x1566f50` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_0066ad10` | `—` | `0x66ad10` |
| `FUN_006188b0` | `—` | `0x6188b0` |
| `FUN_0066ade0` | `—` | `0x66ade0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x61828f` | No | No |  |
| `FUN_006339b0` | `—` | `0x6339b0` | `0x618298` | No | No |  |
| `FUN_00633c40` | `—` | `0x633c40` | `0x6182a8` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x618ad0` | FUN_00618970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6188fc` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e01a` | FUN_0061dfa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b9b` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644e02` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b6a2` | FUN_0065b660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c3ae` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a306` | FUN_0066a2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ae37` | FUN_0066ade0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad35` | FUN_0066ad10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684183` | FUN_006840d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x687288` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63122c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6346df` | FUN_006346c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x637d18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c725` | FUN_0063c670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660864` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6626be` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6630a0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667cc5` | FUN_00667cb1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667da0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667ed8` | FUN_00667eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6680fc` | FUN_00668060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a29f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66ad95` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d761` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66db3b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6721f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66a255` | FUN_0066a230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67259b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6746b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675d89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6772ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49419a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43ba69` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43babc` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43baea` | FUN_0043b0f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566f95` | FUN_01566f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156706b` | FUN_01566f50 | — | DATA | No | Yes |
| `0x63c65f` | FUN_0063c640 | — | UNCONDITIONAL_CALL | Yes | Yes |
