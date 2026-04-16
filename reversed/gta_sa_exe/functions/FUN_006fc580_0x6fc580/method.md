# Function: `FUN_006fc580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fc580` |
| **Signature** | `undefined FUN_006fc580(void)` |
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
    BB0["Block 0\n0x6fc580\n0x6fc590"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fc580 | 0x6fc590 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6fc180, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fc580["FUN_006fc580"]
    FUN_006e0a50_caller["FUN_006e0a50"]
    FUN_006e0a50_caller --> FUN_006fc580
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006fc580
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006fc580
    FUN_00455e20_caller["FUN_00455e20"]
    FUN_00455e20_caller --> FUN_006fc580
    FUN_007174f0_caller["FUN_007174f0"]
    FUN_007174f0_caller --> FUN_006fc580
    FUN_004560e0_caller["FUN_004560e0"]
    FUN_004560e0_caller --> FUN_006fc580
    FUN_00455720_caller["FUN_00455720"]
    FUN_00455720_caller --> FUN_006fc580
    FUN_006e1a60_caller["FUN_006e1a60"]
    FUN_006e1a60_caller --> FUN_006fc580
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> FUN_006fc580
    FUN_006e1793_caller["FUN_006e1793"]
    FUN_006e1793_caller --> FUN_006fc580
    FUN_006c58e0_caller["FUN_006c58e0"]
    FUN_006c58e0_caller --> FUN_006fc580
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> FUN_006fc580
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_006fc580
    FUN_006fc180_callee["FUN_006fc180"]
    FUN_006fc580 -->|"call"| FUN_006fc180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006e0a50` | `—` | `0x6e0a50` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_00455e20` | `—` | `0x455e20` |
| `FUN_007174f0` | `—` | `0x7174f0` |
| `FUN_004560e0` | `—` | `0x4560e0` |
| `FUN_00455720` | `—` | `0x455720` |
| `FUN_006e1a60` | `—` | `0x6e1a60` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_006e1793` | `—` | `0x6e1793` |
| `FUN_006c58e0` | `—` | `0x6c58e0` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006fc180` | `—` | `0x6fc180` | `0x6fc590` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45584e` | FUN_00455720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x455f59` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x456219` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49dd4c` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b7e0` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b893` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b99c` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53baa5` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd4dd` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd531` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e219f` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2297` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e253e` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e2633` | FUN_006e1a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0d01` | FUN_006e0a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0df7` | FUN_006e0a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e1a2d` | FUN_006e1793 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abb35` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abc69` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bfb4` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f18e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5b1f` | FUN_006c58e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7175c3` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7176ba` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7177b1` | FUN_007174f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aba60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
