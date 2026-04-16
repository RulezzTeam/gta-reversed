# Function: `FUN_00e3d3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d3a0` |
| **Signature** | `undefined FUN_00e3d3a0(void)` |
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
    BB0["Block 0\n0xe3d3a0\n0xe3d3af"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d3a0 | 0xe3d3af | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d3a0["FUN_00e3d3a0"]
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_00e3d3a0
    FUN_0113f1d0_caller["FUN_0113f1d0"]
    FUN_0113f1d0_caller --> FUN_00e3d3a0
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_00e3d3a0
    FUN_012435a0_caller["FUN_012435a0"]
    FUN_012435a0_caller --> FUN_00e3d3a0
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_00e3d3a0
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_00e3d3a0
    FUN_012a75d0_caller["FUN_012a75d0"]
    FUN_012a75d0_caller --> FUN_00e3d3a0
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_00e3d3a0
    FUN_00cc0960_caller["FUN_00cc0960"]
    FUN_00cc0960_caller --> FUN_00e3d3a0
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_00e3d3a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_0113f1d0` | `—` | `0x113f1d0` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_012435a0` | `—` | `0x12435a0` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_012a75d0` | `—` | `0x12a75d0` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_00cc0960` | `—` | `0xcc0960` |
| `FUN_01245760` | `—` | `0x1245760` |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0998` | FUN_00cc0960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1652` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1698` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1713` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0890` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a75da` | FUN_012a75d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f1dc` | FUN_0113f1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242cc0` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12435ac` | FUN_012435a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244cc2` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d08` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d83` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243b05` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245782` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12457c8` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245843` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
