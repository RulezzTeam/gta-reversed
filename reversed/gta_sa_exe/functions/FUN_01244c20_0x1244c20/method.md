# Function: `FUN_01244c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244c20` |
| **Signature** | `undefined FUN_01244c20(void)` |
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
    BB0["Block 0\n0x1244c20\n0x1244c39"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244c20 | 0x1244c39 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f420, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01244c20["FUN_01244c20"]
    FUN_00cc1e60_caller["FUN_00cc1e60"]
    FUN_00cc1e60_caller --> FUN_01244c20
    FUN_00cc0b10_caller["FUN_00cc0b10"]
    FUN_00cc0b10_caller --> FUN_01244c20
    FUN_012447c0_caller["FUN_012447c0"]
    FUN_012447c0_caller --> FUN_01244c20
    FUN_00cc1630_caller["FUN_00cc1630"]
    FUN_00cc1630_caller --> FUN_01244c20
    FUN_00cc1f80_caller["FUN_00cc1f80"]
    FUN_00cc1f80_caller --> FUN_01244c20
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01244c20
    FUN_01243f60_caller["FUN_01243f60"]
    FUN_01243f60_caller --> FUN_01244c20
    FUN_00cc2660_caller["FUN_00cc2660"]
    FUN_00cc2660_caller --> FUN_01244c20
    FUN_00cc0750_caller["FUN_00cc0750"]
    FUN_00cc0750_caller --> FUN_01244c20
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01244c20
    FUN_01243da0_caller["FUN_01243da0"]
    FUN_01243da0_caller --> FUN_01244c20
    FUN_00cc2b90_caller["FUN_00cc2b90"]
    FUN_00cc2b90_caller --> FUN_01244c20
    FUN_01243e10_caller["FUN_01243e10"]
    FUN_01243e10_caller --> FUN_01244c20
    FUN_00cc20b0_caller["FUN_00cc20b0"]
    FUN_00cc20b0_caller --> FUN_01244c20
    FUN_00cc1ef0_caller["FUN_00cc1ef0"]
    FUN_00cc1ef0_caller --> FUN_01244c20
    FUN_01245450_caller["FUN_01245450"]
    FUN_01245450_caller --> FUN_01244c20
    FUN_01245f10_caller["FUN_01245f10"]
    FUN_01245f10_caller --> FUN_01244c20
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_01244c20 -->|"call"| FUN_0113f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1e60` | `—` | `0xcc1e60` |
| `FUN_00cc0b10` | `—` | `0xcc0b10` |
| `FUN_012447c0` | `—` | `0x12447c0` |
| `FUN_00cc1630` | `—` | `0xcc1630` |
| `FUN_00cc1f80` | `—` | `0xcc1f80` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_01243f60` | `—` | `0x1243f60` |
| `FUN_00cc2660` | `—` | `0xcc2660` |
| `FUN_00cc0750` | `—` | `0xcc0750` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_01243da0` | `—` | `0x1243da0` |
| `FUN_00cc2b90` | `—` | `0xcc2b90` |
| `FUN_01243e10` | `—` | `0x1243e10` |
| `FUN_00cc20b0` | `—` | `0xcc20b0` |
| `FUN_00cc1ef0` | `—` | `0xcc1ef0` |
| `FUN_01245450` | `—` | `0x1245450` |
| `FUN_01245f10` | `—` | `0x1245f10` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245760` | `—` | `0x1245760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f420` | `—` | `0x113f420` | `0x1244c2e` | No | No |  |

## Reference Graph

**Incoming:** 40 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1efc` | FUN_00cc1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1770` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc177f` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc192e` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc193d` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1a0f` | FUN_00cc1630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1e6a` | FUN_00cc1e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc1e7d` | FUN_00cc1e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2014` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2023` | FUN_00cc1f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2144` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2153` | FUN_00cc20b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc266c` | FUN_00cc2660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc075c` | FUN_00cc0750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0bb0` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc0f33` | FUN_00cc0b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc2bba` | FUN_00cc2b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242b8c` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244860` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244be3` | FUN_012447c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ea4` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243eb3` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243ff4` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244003` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243dca` | FUN_01243da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244de0` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244def` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f9e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244fad` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124507f` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124545a` | FUN_01245450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124546d` | FUN_01245450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12439cc` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458a0` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12458af` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a5e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245a6d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245b3f` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245f1a` | FUN_01245f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245f2d` | FUN_01245f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
