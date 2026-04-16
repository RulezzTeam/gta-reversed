# Function: `FUN_0061a8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61a8b0` |
| **Signature** | `undefined FUN_0061a8b0(void)` |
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
    BB0["Block 0\n0x61a8b0\n0x61a8f7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61a8b0 | 0x61a8f7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061a8b0["FUN_0061a8b0"]
    FUN_0065ffe0_caller["FUN_0065ffe0"]
    FUN_0065ffe0_caller --> FUN_0061a8b0
    FUN_00683120_caller["FUN_00683120"]
    FUN_00683120_caller --> FUN_0061a8b0
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> FUN_0061a8b0
    FUN_00649310_caller["FUN_00649310"]
    FUN_00649310_caller --> FUN_0061a8b0
    FUN_006749f0_caller["FUN_006749f0"]
    FUN_006749f0_caller --> FUN_0061a8b0
    FUN_006317e0_caller["FUN_006317e0"]
    FUN_006317e0_caller --> FUN_0061a8b0
    FUN_0065be80_caller["FUN_0065be80"]
    FUN_0065be80_caller --> FUN_0061a8b0
    FUN_006617a0_caller["FUN_006617a0"]
    FUN_006617a0_caller --> FUN_0061a8b0
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_0061a8b0
    FUN_00676880_caller["FUN_00676880"]
    FUN_00676880_caller --> FUN_0061a8b0
    FUN_00696f90_caller["FUN_00696f90"]
    FUN_00696f90_caller --> FUN_0061a8b0
    FUN_00631b60_caller["FUN_00631b60"]
    FUN_00631b60_caller --> FUN_0061a8b0
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> FUN_0061a8b0
    FUN_00682440_caller["FUN_00682440"]
    FUN_00682440_caller --> FUN_0061a8b0
    FUN_00675740_caller["FUN_00675740"]
    FUN_00675740_caller --> FUN_0061a8b0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_0061a8b0 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ffe0` | `—` | `0x65ffe0` |
| `FUN_00683120` | `—` | `0x683120` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00649310` | `—` | `0x649310` |
| `FUN_006749f0` | `—` | `0x6749f0` |
| `FUN_006317e0` | `—` | `0x6317e0` |
| `FUN_0065be80` | `—` | `0x65be80` |
| `FUN_006617a0` | `—` | `0x6617a0` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_00676880` | `—` | `0x676880` |
| `FUN_00696f90` | `—` | `0x696f90` |
| `FUN_00631b60` | `—` | `0x631b60` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_00682440` | `—` | `0x682440` |
| `FUN_00675740` | `—` | `0x675740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x61a8b3` | No | No |  |

## Reference Graph

**Incoming:** 42 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63189d` | FUN_006317e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631c1f` | FUN_00631b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649361` | FUN_00649310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64939c` | FUN_00649310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b53a` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bf28` | FUN_0065be80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6601cd` | FUN_0065ffe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66180b` | FUN_006617a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66184a` | FUN_006617a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674b98` | FUN_006749f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67578b` | FUN_00675740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676b80` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676c53` | FUN_00676880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6824ff` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68256f` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6826f6` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682733` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682777` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6827ad` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6827ea` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682820` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682856` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6831db` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68320a` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69704a` | FUN_00696f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49829b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4982ca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bb21` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6353b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660823` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660c8b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662985` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66336b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663d30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663d7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663dc6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663e37` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c178` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674375` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682f13` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682f5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682fa9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
