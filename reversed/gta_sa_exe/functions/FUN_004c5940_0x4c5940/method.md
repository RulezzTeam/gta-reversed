# Function: `FUN_004c5940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5940` |
| **Signature** | `undefined FUN_004c5940(void)` |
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
    BB0["Block 0\n0x4c5940\n0x4c594c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5940 | 0x4c594c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x4014ed, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5940["FUN_004c5940"]
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_004c5940
    FUN_005b65a0_caller["FUN_005b65a0"]
    FUN_005b65a0_caller --> FUN_004c5940
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> FUN_004c5940
    FUN_004ce3b0_caller["FUN_004ce3b0"]
    FUN_004ce3b0_caller --> FUN_004c5940
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_004c5940
    FUN_005c0280_caller["FUN_005c0280"]
    FUN_005c0280_caller --> FUN_004c5940
    FUN_005bcfe0_caller["FUN_005bcfe0"]
    FUN_005bcfe0_caller --> FUN_004c5940
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_004c5940
    FUN_005b6890_caller["FUN_005b6890"]
    FUN_005b6890_caller --> FUN_004c5940
    FUN_005a2eb0_caller["FUN_005a2eb0"]
    FUN_005a2eb0_caller --> FUN_004c5940
    FUN_01561a10_caller["FUN_01561a10"]
    FUN_01561a10_caller --> FUN_004c5940
    FUN_005afad0_caller["FUN_005afad0"]
    FUN_005afad0_caller --> FUN_004c5940
    FUN_005bd1a0_caller["FUN_005bd1a0"]
    FUN_005bd1a0_caller --> FUN_004c5940
    FUN_004c59f0_caller["FUN_004c59f0"]
    FUN_004c59f0_caller --> FUN_004c5940
    FUN_01562660_caller["FUN_01562660"]
    FUN_01562660_caller --> FUN_004c5940
    FUN_0049b6a0_caller["FUN_0049b6a0"]
    FUN_0049b6a0_caller --> FUN_004c5940
    FUN_005b3a30_caller["FUN_005b3a30"]
    FUN_005b3a30_caller --> FUN_004c5940
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004c5940 -->|"call"| FUN_0053cf30_callee
    FUN_004014ed_callee["FUN_004014ed"]
    FUN_004c5940 -->|"call"| FUN_004014ed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_005b65a0` | `—` | `0x5b65a0` |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_005c0280` | `—` | `0x5c0280` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_005b5000` | `—` | `0x5b5000` |
| `FUN_005b6890` | `—` | `0x5b6890` |
| `FUN_005a2eb0` | `—` | `0x5a2eb0` |
| `FUN_01561a10` | `—` | `0x1561a10` |
| `FUN_005afad0` | `—` | `0x5afad0` |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `FUN_004c59f0` | `—` | `0x4c59f0` |
| `FUN_01562660` | `—` | `0x1562660` |
| `FUN_0049b6a0` | `—` | `0x49b6a0` |
| `FUN_005b3a30` | `—` | `0x5b3a30` |
| `FUN_005b5360` | `—` | `0x5b5360` |
| `FUN_00724e40` | `—` | `0x724e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4c5946` | No | No |  |
| `FUN_004014ed` | `—` | `0x4014ed` | `0x4c594c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156268a` | FUN_01562660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a2ecd` | FUN_005a2eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b50d2` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c041c` | FUN_005c0280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd2b2` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd0ee` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f29` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f7f` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fd5` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3a73` | FUN_005b3a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4f00` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b5571` | FUN_005b5360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c5a03` | FUN_004c59f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b624e` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b66e6` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6742` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b676a` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b67a9` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b67d4` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b681c` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b683f` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6b1b` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6ca5` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49b78b` | FUN_0049b6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1561a67` | FUN_01561a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce4ec` | FUN_004ce3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b395e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5afb09` | FUN_005afad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72281e` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |
