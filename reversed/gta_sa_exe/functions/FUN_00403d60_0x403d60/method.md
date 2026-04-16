# Function: `FUN_00403d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403d60` |
| **Signature** | `undefined FUN_00403d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x403d60\n0x403d65"]
    BB1["Block 1\n0x403d8d\n0x403d8d"]
    BB2["Block 2\n0x403d67\n0x403d7b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403d60 | 0x403d65 | 0 | 2 |
| 1 | 0x403d8d | 0x403d8d | 1 | 0 |
| 2 | 0x403d67 | 0x403d7b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4020da, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403d60["FUN_00403d60"]
    FUN_00624b50_caller["FUN_00624b50"]
    FUN_00624b50_caller --> FUN_00403d60
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> FUN_00403d60
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00403d60
    FUN_006133f0_caller["FUN_006133f0"]
    FUN_006133f0_caller --> FUN_00403d60
    FUN_004b2ee0_caller["FUN_004b2ee0"]
    FUN_004b2ee0_caller --> FUN_00403d60
    FUN_006f55d0_caller["FUN_006f55d0"]
    FUN_006f55d0_caller --> FUN_00403d60
    FUN_0071cf50_caller["FUN_0071cf50"]
    FUN_0071cf50_caller --> FUN_00403d60
    FUN_0058a330_caller["FUN_0058a330"]
    FUN_0058a330_caller --> FUN_00403d60
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_00403d60
    FUN_005f397b_caller["FUN_005f397b"]
    FUN_005f397b_caller --> FUN_00403d60
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_00403d60
    FUN_004020da_callee["FUN_004020da"]
    FUN_00403d60 -->|"call"| FUN_004020da_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624b50` | `—` | `0x624b50` |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_006133f0` | `—` | `0x6133f0` |
| `FUN_004b2ee0` | `—` | `0x4b2ee0` |
| `FUN_006f55d0` | `—` | `0x6f55d0` |
| `FUN_0071cf50` | `—` | `0x71cf50` |
| `FUN_0058a330` | `—` | `0x58a330` |
| `FUN_00435830` | `—` | `0x435830` |
| `FUN_005f397b` | `—` | `0x5f397b` |
| `FUN_00424210` | `—` | `0x424210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004020da` | `—` | `0x4020da` | `0x403d7b` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f56c5` | FUN_006f55d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b920` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0c88` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0c9e` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2fd2` | FUN_004b2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d159` | FUN_0071cf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6134bb` | FUN_006133f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624ce7` | FUN_00624b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6578cd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3a13` | FUN_005f397b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdfda` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435c9c` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435caf` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4244d7` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a41d` | FUN_0058a330 | — | UNCONDITIONAL_CALL | Yes | Yes |
