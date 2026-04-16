# Function: `FUN_012446f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12446f0` |
| **Signature** | `undefined FUN_012446f0(void)` |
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
    BB0["Block 0\n0x12446f0\n0x12446fa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12446f0 | 0x12446fa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012446f0["FUN_012446f0"]
    FUN_012454b0_caller["FUN_012454b0"]
    FUN_012454b0_caller --> FUN_012446f0
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_012446f0
    FUN_01246080_caller["FUN_01246080"]
    FUN_01246080_caller --> FUN_012446f0
    FUN_01243f60_caller["FUN_01243f60"]
    FUN_01243f60_caller --> FUN_012446f0
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_012446f0
    FUN_01243da0_caller["FUN_01243da0"]
    FUN_01243da0_caller --> FUN_012446f0
    FUN_012461a0_caller["FUN_012461a0"]
    FUN_012461a0_caller --> FUN_012446f0
    FUN_01243e10_caller["FUN_01243e10"]
    FUN_01243e10_caller --> FUN_012446f0
    FUN_01246000_caller["FUN_01246000"]
    FUN_01246000_caller --> FUN_012446f0
    FUN_012460c0_caller["FUN_012460c0"]
    FUN_012460c0_caller --> FUN_012446f0
    FUN_01246100_caller["FUN_01246100"]
    FUN_01246100_caller --> FUN_012446f0
    FUN_01244ca0_caller["FUN_01244ca0"]
    FUN_01244ca0_caller --> FUN_012446f0
    FUN_01245660_caller["FUN_01245660"]
    FUN_01245660_caller --> FUN_012446f0
    FUN_01245760_caller["FUN_01245760"]
    FUN_01245760_caller --> FUN_012446f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_01246080` | `—` | `0x1246080` |
| `FUN_01243f60` | `—` | `0x1243f60` |
| `FUN_012439c0` | `—` | `0x12439c0` |
| `FUN_01243da0` | `—` | `0x1243da0` |
| `FUN_012461a0` | `—` | `0x12461a0` |
| `FUN_01243e10` | `—` | `0x1243e10` |
| `FUN_01246000` | `—` | `0x1246000` |
| `FUN_012460c0` | `—` | `0x12460c0` |
| `FUN_01246100` | `—` | `0x1246100` |
| `FUN_01244ca0` | `—` | `0x1244ca0` |
| `FUN_01245660` | `—` | `0x1245660` |
| `FUN_01245760` | `—` | `0x1245760` |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242ba7` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243e58` | FUN_01243e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243fa8` | FUN_01243f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12461af` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12461e9` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124622f` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246261` | FUN_012461a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1246092` | FUN_01246080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243dbc` | FUN_01243da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12455f2` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244cc8` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d2d` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244d5e` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244dbd` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e45` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244e8b` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1244f30` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245121` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12452b8` | FUN_01244ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124566f` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245694` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12456da` | FUN_01245660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124601b` | FUN_01246000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12460d2` | FUN_012460c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12439e7` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245788` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12457ed` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124581e` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124587d` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245905` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124594b` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12459f0` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245be1` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1245d78` | FUN_01245760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124611b` | FUN_01246100 | — | UNCONDITIONAL_CALL | Yes | Yes |
