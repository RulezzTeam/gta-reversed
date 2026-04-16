# Function: `FUN_012431c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12431c0` |
| **Signature** | `undefined FUN_012431c0(void)` |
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
    BB0["Block 0\n0x12431c0\n0x12431d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12431c0 | 0x12431d2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3cc60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012431c0["FUN_012431c0"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_012431c0
    FUN_01020520_caller["FUN_01020520"]
    FUN_01020520_caller --> FUN_012431c0
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_012431c0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_012431c0
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_012431c0
    FUN_0113efb0_caller["FUN_0113efb0"]
    FUN_0113efb0_caller --> FUN_012431c0
    FUN_01241d50_caller["FUN_01241d50"]
    FUN_01241d50_caller --> FUN_012431c0
    FUN_012422d0_caller["FUN_012422d0"]
    FUN_012422d0_caller --> FUN_012431c0
    FUN_01242770_caller["FUN_01242770"]
    FUN_01242770_caller --> FUN_012431c0
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_012431c0
    FUN_00e3bf80_caller["FUN_00e3bf80"]
    FUN_00e3bf80_caller --> FUN_012431c0
    FUN_012428e0_caller["FUN_012428e0"]
    FUN_012428e0_caller --> FUN_012431c0
    FUN_01231ca0_caller["FUN_01231ca0"]
    FUN_01231ca0_caller --> FUN_012431c0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_012431c0
    FUN_0113da70_caller["FUN_0113da70"]
    FUN_0113da70_caller --> FUN_012431c0
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_012431c0
    FUN_00e3c410_caller["FUN_00e3c410"]
    FUN_00e3c410_caller --> FUN_012431c0
    FUN_00e3cc60_callee["FUN_00e3cc60"]
    FUN_012431c0 -->|"call"| FUN_00e3cc60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01020520` | `—` | `0x1020520` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_0113efb0` | `—` | `0x113efb0` |
| `FUN_01241d50` | `—` | `0x1241d50` |
| `FUN_012422d0` | `—` | `0x12422d0` |
| `FUN_01242770` | `—` | `0x1242770` |
| `FUN_0113e780` | `—` | `0x113e780` |
| `FUN_00e3bf80` | `—` | `0xe3bf80` |
| `FUN_012428e0` | `—` | `0x12428e0` |
| `FUN_01231ca0` | `—` | `0x1231ca0` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_0113da70` | `—` | `0x113da70` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_00e3c410` | `—` | `0xe3c410` |
| `FUN_012a0470` | `—` | `0x12a0470` |
| `FUN_00e3bcb0` | `—` | `0xe3bcb0` |
| `FUN_01243070` | `—` | `0x1243070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3cc60` | `—` | `0xe3cc60` | `0x12431ca` | No | No |  |

## Reference Graph

**Incoming:** 72 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bd00` | FUN_00e3bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bfd0` | FUN_00e3bf80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c460` | FUN_00e3c410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10205a9` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10205bc` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10205e9` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1020763` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1020776` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10207a3` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x101645f` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x101647e` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024312` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102439d` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10243b2` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10243cc` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024963` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024980` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102499f` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10249ac` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dae9` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db03` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db36` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113db87` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dba1` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dbd7` | FUN_0113da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e7c7` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e7d8` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e80a` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e830` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e893` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e8a4` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e8d3` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e927` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e956` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e967` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e996` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9ea` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e9f5` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eb55` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ebb0` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ebbc` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed82` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ed99` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113edb3` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113edec` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee12` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee22` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee2c` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ee7b` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eeab` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eebf` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eed7` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113eef9` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef1f` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ef4f` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f012` | FUN_0113efb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241da9` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241e1d` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1241e58` | FUN_01241d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12430c0` | FUN_01243070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242108` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1231cd4` | FUN_01231ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12422e0` | FUN_012422d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242800` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124280c` | FUN_01242770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124291f` | FUN_012428e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124292f` | FUN_012428e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124257c` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a04dd` | FUN_012a0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a0519` | FUN_012a0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a0691` | FUN_012a0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a06cd` | FUN_012a0470 | — | UNCONDITIONAL_CALL | Yes | Yes |
