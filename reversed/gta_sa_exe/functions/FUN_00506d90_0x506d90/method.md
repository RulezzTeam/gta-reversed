# Function: `FUN_00506d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506d90` |
| **Signature** | `undefined FUN_00506d90(void)` |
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
    BB0["Block 0\n0x506d90\n0x506d96"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506d90 | 0x506d96 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dd470, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506d90["FUN_00506d90"]
    FUN_004e1cc0_caller["FUN_004e1cc0"]
    FUN_004e1cc0_caller --> FUN_00506d90
    FUN_00503690_caller["FUN_00503690"]
    FUN_00503690_caller --> FUN_00506d90
    FUN_004e2790_caller["FUN_004e2790"]
    FUN_004e2790_caller --> FUN_00506d90
    FUN_005046f0_caller["FUN_005046f0"]
    FUN_005046f0_caller --> FUN_00506d90
    FUN_00503450_caller["FUN_00503450"]
    FUN_00503450_caller --> FUN_00506d90
    FUN_00504470_caller["FUN_00504470"]
    FUN_00504470_caller --> FUN_00506d90
    FUN_00504610_caller["FUN_00504610"]
    FUN_00504610_caller --> FUN_00506d90
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_00506d90
    FUN_004df060_caller["FUN_004df060"]
    FUN_004df060_caller --> FUN_00506d90
    FUN_00503500_caller["FUN_00503500"]
    FUN_00503500_caller --> FUN_00506d90
    FUN_0050b6d0_caller["FUN_0050b6d0"]
    FUN_0050b6d0_caller --> FUN_00506d90
    FUN_00503cf0_caller["FUN_00503cf0"]
    FUN_00503cf0_caller --> FUN_00506d90
    FUN_00503b20_caller["FUN_00503b20"]
    FUN_00503b20_caller --> FUN_00506d90
    FUN_004da190_caller["FUN_004da190"]
    FUN_004da190_caller --> FUN_00506d90
    FUN_005047c0_caller["FUN_005047c0"]
    FUN_005047c0_caller --> FUN_00506d90
    FUN_00504960_caller["FUN_00504960"]
    FUN_00504960_caller --> FUN_00506d90
    FUN_004e1a40_caller["FUN_004e1a40"]
    FUN_004e1a40_caller --> FUN_00506d90
    FUN_004dd470_callee["FUN_004dd470"]
    FUN_00506d90 -->|"call"| FUN_004dd470_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e1cc0` | `—` | `0x4e1cc0` |
| `FUN_00503690` | `—` | `0x503690` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_005046f0` | `—` | `0x5046f0` |
| `FUN_00503450` | `—` | `0x503450` |
| `FUN_00504470` | `—` | `0x504470` |
| `FUN_00504610` | `—` | `0x504610` |
| `FUN_004dae40` | `—` | `0x4dae40` |
| `FUN_004df060` | `—` | `0x4df060` |
| `FUN_00503500` | `—` | `0x503500` |
| `FUN_0050b6d0` | `—` | `0x50b6d0` |
| `FUN_00503cf0` | `—` | `0x503cf0` |
| `FUN_00503b20` | `—` | `0x503b20` |
| `FUN_004da190` | `—` | `0x4da190` |
| `FUN_005047c0` | `—` | `0x5047c0` |
| `FUN_00504960` | `—` | `0x504960` |
| `FUN_004e1a40` | `—` | `0x4e1a40` |
| `FUN_004e2350` | `—` | `0x4e2350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dd470` | `—` | `0x4dd470` | `0x506d96` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50b800` | FUN_0050b6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503460` | FUN_00503450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503b4a` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503c2e` | FUN_00503b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5036c5` | FUN_00503690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daee0` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da1ae` | FUN_004da190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df0c8` | FUN_004df060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1a95` | FUN_004e1a40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1d22` | FUN_004e1cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2373` | FUN_004e2350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e27cc` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x503d3b` | FUN_00503cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504490` | FUN_00504470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50462f` | FUN_00504610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50470f` | FUN_005046f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x504848` | FUN_005047c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50356d` | FUN_00503500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5049b1` | FUN_00504960 | — | UNCONDITIONAL_CALL | Yes | Yes |
