# Function: `FUN_012434a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12434a0` |
| **Signature** | `undefined FUN_012434a0(void)` |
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
    BB0["Block 0\n0x12434a0\n0x12434b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12434a0 | 0x12434b9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012434a0["FUN_012434a0"]
    FUN_00cc2b90_caller["FUN_00cc2b90"]
    FUN_00cc2b90_caller --> FUN_012434a0
    FUN_00cc1e60_caller["FUN_00cc1e60"]
    FUN_00cc1e60_caller --> FUN_012434a0
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_012434a0
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_012434a0
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_012434a0
    FUN_01245450_caller["FUN_01245450"]
    FUN_01245450_caller --> FUN_012434a0
    FUN_01242b50_caller["FUN_01242b50"]
    FUN_01242b50_caller --> FUN_012434a0
    FUN_01245f10_caller["FUN_01245f10"]
    FUN_01245f10_caller --> FUN_012434a0
    FUN_01243da0_caller["FUN_01243da0"]
    FUN_01243da0_caller --> FUN_012434a0
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_012434a0
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_012434a0
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_012434a0 -->|"call"| FUN_0113f1c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc2b90` | `—` | `0xcc2b90` |
| `FUN_00cc1e60` | `—` | `0xcc1e60` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_01245450` | `—` | `0x1245450` |
| `FUN_01242b50` | `—` | `0x1242b50` |
| `FUN_01245f10` | `—` | `0x1245f10` |
| `FUN_01243da0` | `—` | `0x1243da0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x12434ae` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc17c5` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc17fe` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1e97` | FUN_00cc1e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242b5a` | FUN_01242b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0bbd` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0bf2` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c01` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2bca` | FUN_00cc2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124486d` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448a2` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448b1` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243dda` | FUN_01243da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e35` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e6e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245487` | FUN_01245450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458f5` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124592e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245f47` | FUN_01245f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
