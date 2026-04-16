# Function: `FUN_00734e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734e90` |
| **Signature** | `undefined FUN_00734e90(void)` |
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
    BB0["Block 0\n0x734e90\n0x734e95"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734e90 | 0x734e95 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734e90["FUN_00734e90"]
    FUN_00728375_caller["FUN_00728375"]
    FUN_00728375_caller --> FUN_00734e90
    FUN_00585700_caller["FUN_00585700"]
    FUN_00585700_caller --> FUN_00734e90
    FUN_005853d0_caller["FUN_005853d0"]
    FUN_005853d0_caller --> FUN_00734e90
    FUN_00727b65_caller["FUN_00727b65"]
    FUN_00727b65_caller --> FUN_00734e90
    FUN_00705a20_caller["FUN_00705a20"]
    FUN_00705a20_caller --> FUN_00734e90
    FUN_00727c10_caller["FUN_00727c10"]
    FUN_00727c10_caller --> FUN_00734e90
    FUN_00586520_caller["FUN_00586520"]
    FUN_00586520_caller --> FUN_00734e90
    FUN_00700ec0_caller["FUN_00700ec0"]
    FUN_00700ec0_caller --> FUN_00734e90
    FUN_007285b0_caller["FUN_007285b0"]
    FUN_007285b0_caller --> FUN_00734e90
    FUN_007282c0_caller["FUN_007282c0"]
    FUN_007282c0_caller --> FUN_00734e90
    FUN_007039c0_caller["FUN_007039c0"]
    FUN_007039c0_caller --> FUN_00734e90
    FUN_00705660_caller["FUN_00705660"]
    FUN_00705660_caller --> FUN_00734e90
    FUN_00586110_caller["FUN_00586110"]
    FUN_00586110_caller --> FUN_00734e90
    FUN_0070d000_caller["FUN_0070d000"]
    FUN_0070d000_caller --> FUN_00734e90
    FUN_007283b0_caller["FUN_007283b0"]
    FUN_007283b0_caller --> FUN_00734e90
    FUN_0070d490_caller["FUN_0070d490"]
    FUN_0070d490_caller --> FUN_00734e90
    FUN_00728520_caller["FUN_00728520"]
    FUN_00728520_caller --> FUN_00734e90
    None_callee[""]
    FUN_00734e90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00728375` | `—` | `0x728375` |
| `FUN_00585700` | `—` | `0x585700` |
| `FUN_005853d0` | `—` | `0x5853d0` |
| `FUN_00727b65` | `—` | `0x727b65` |
| `FUN_00705a20` | `—` | `0x705a20` |
| `FUN_00727c10` | `—` | `0x727c10` |
| `FUN_00586520` | `—` | `0x586520` |
| `FUN_00700ec0` | `—` | `0x700ec0` |
| `FUN_007285b0` | `—` | `0x7285b0` |
| `FUN_007282c0` | `—` | `0x7282c0` |
| `FUN_007039c0` | `—` | `0x7039c0` |
| `FUN_00705660` | `—` | `0x705660` |
| `FUN_00586110` | `—` | `0x586110` |
| `FUN_0070d000` | `—` | `0x70d000` |
| `FUN_007283b0` | `—` | `0x7283b0` |
| `FUN_0070d490` | `—` | `0x70d490` |
| `FUN_00728520` | `—` | `0x728520` |
| `FUN_0070d320` | `—` | `0x70d320` |
| `FUN_00702080` | `—` | `0x702080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x734e95` | Yes | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x727bb1` | FUN_00727b65 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727c43` | FUN_00727c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728396` | FUN_00728375 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58580e` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5858a4` | FUN_00585700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72858a` | FUN_00728520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728632` | FUN_007285b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70573e` | FUN_00705660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x705b21` | FUN_00705a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728410` | FUN_007283b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x700f82` | FUN_00700ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586638` | FUN_00586520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5856e3` | FUN_005853d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586500` | FUN_00586110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702740` | FUN_00702080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x702e88` | FUN_00702080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703c96` | FUN_007039c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d30e` | FUN_0070d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d817` | FUN_0070d490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728331` | FUN_007282c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70d478` | FUN_0070d320 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_00734e90 | — | READ | Yes | Yes |
