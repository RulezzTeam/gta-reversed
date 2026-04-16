# Function: `FUN_0066b890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66b890` |
| **Signature** | `undefined FUN_0066b890(void)` |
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
    BB0["Block 0\n0x66b890\n0x66b892"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66b890 | 0x66b892 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40823f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066b890["FUN_0066b890"]
    FUN_00683120_caller["FUN_00683120"]
    FUN_00683120_caller --> FUN_0066b890
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0066b890
    FUN_0065dff0_caller["FUN_0065dff0"]
    FUN_0065dff0_caller --> FUN_0066b890
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> FUN_0066b890
    FUN_0046f1e0_caller["FUN_0046f1e0"]
    FUN_0046f1e0_caller --> FUN_0066b890
    FUN_00660420_caller["FUN_00660420"]
    FUN_00660420_caller --> FUN_0066b890
    FUN_0066d250_caller["FUN_0066d250"]
    FUN_0066d250_caller --> FUN_0066b890
    FUN_00682630_caller["FUN_00682630"]
    FUN_00682630_caller --> FUN_0066b890
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_0066b890
    FUN_00496270_caller["FUN_00496270"]
    FUN_00496270_caller --> FUN_0066b890
    FUN_00629080_caller["FUN_00629080"]
    FUN_00629080_caller --> FUN_0066b890
    FUN_006618d0_caller["FUN_006618d0"]
    FUN_006618d0_caller --> FUN_0066b890
    FUN_00673076_caller["FUN_00673076"]
    FUN_00673076_caller --> FUN_0066b890
    FUN_00682440_caller["FUN_00682440"]
    FUN_00682440_caller --> FUN_0066b890
    FUN_00665276_caller["FUN_00665276"]
    FUN_00665276_caller --> FUN_0066b890
    FUN_00684380_caller["FUN_00684380"]
    FUN_00684380_caller --> FUN_0066b890
    FUN_006408d0_caller["FUN_006408d0"]
    FUN_006408d0_caller --> FUN_0066b890
    FUN_0040823f_callee["FUN_0040823f"]
    FUN_0066b890 -->|"call"| FUN_0040823f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00683120` | `—` | `0x683120` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0065dff0` | `—` | `0x65dff0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_0046f1e0` | `—` | `0x46f1e0` |
| `FUN_00660420` | `—` | `0x660420` |
| `FUN_0066d250` | `—` | `0x66d250` |
| `FUN_00682630` | `—` | `0x682630` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_00496270` | `—` | `0x496270` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_006618d0` | `—` | `0x6618d0` |
| `FUN_00673076` | `—` | `0x673076` |
| `FUN_00682440` | `—` | `0x682440` |
| `FUN_00665276` | `—` | `0x665276` |
| `FUN_00684380` | `—` | `0x684380` |
| `FUN_006408d0` | `—` | `0x6408d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040823f` | `—` | `0x40823f` | `0x66b892` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bcb0d` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f300` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46f53f` | FUN_0046f1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496390` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4965cf` | FUN_00496270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629280` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640a32` | FUN_006408d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e0aa` | FUN_0065dff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6604dd` | FUN_00660420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661924` | FUN_006618d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665390` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6655cf` | FUN_00665276 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6664ee` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d298` | FUN_0066d250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67318e` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6733b7` | FUN_00673076 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6824bc` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x682530` | FUN_00682440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6826ac` | FUN_00682630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683195` | FUN_00683120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6843f6` | FUN_00684380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626b6c` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62e80f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62eaea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661514` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6660d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66c9bd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492a87` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
