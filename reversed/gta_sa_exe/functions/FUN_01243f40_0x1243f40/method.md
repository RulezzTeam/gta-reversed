# Function: `FUN_01243f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243f40` |
| **Signature** | `undefined FUN_01243f40(void)` |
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
    BB0["Block 0\n0x1243f40\n0x1243f59"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243f40 | 0x1243f59 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01243f40["FUN_01243f40"]
    FUN_00cc2b90_caller["FUN_00cc2b90"]
    FUN_00cc2b90_caller --> FUN_01243f40
    FUN_00cc1e60_caller["FUN_00cc1e60"]
    FUN_00cc1e60_caller --> FUN_01243f40
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_01243f40
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01243f40
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_01243f40
    FUN_01245450_caller["FUN_01245450"]
    FUN_01245450_caller --> FUN_01243f40
    FUN_01245f10_caller["FUN_01245f10"]
    FUN_01245f10_caller --> FUN_01243f40
    FUN_01243da0_caller["FUN_01243da0"]
    FUN_01243da0_caller --> FUN_01243f40
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_01243f40
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_01243f40
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_01243f40 -->|"call"| FUN_0113f660_callee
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
| `FUN_01245f10` | `—` | `0x1245f10` |
| `FUN_01243da0` | `—` | `0x1243da0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f660` | `—` | `0x113f660` | `0x1243f4e` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc180b` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1844` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1ea7` | FUN_00cc1e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0bca` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c21` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0c30` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2bda` | FUN_00cc2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124487a` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448d1` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12448e0` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243dea` | FUN_01243da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e7b` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244eb4` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245497` | FUN_01245450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124593b` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245974` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245f57` | FUN_01245f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
