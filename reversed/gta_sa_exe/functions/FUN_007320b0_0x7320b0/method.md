# Function: `FUN_007320b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7320b0` |
| **Signature** | `undefined FUN_007320b0(void)` |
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
    BB0["Block 0\n0x7320b0\n0x7320b5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7320b0 | 0x7320b5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402161, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007320b0["FUN_007320b0"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_007320b0
    FUN_00572ec0_caller["FUN_00572ec0"]
    FUN_00572ec0_caller --> FUN_007320b0
    FUN_005900b0_caller["FUN_005900b0"]
    FUN_005900b0_caller --> FUN_007320b0
    FUN_005730a0_caller["FUN_005730a0"]
    FUN_005730a0_caller --> FUN_007320b0
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_007320b0
    FUN_005dd910_caller["FUN_005dd910"]
    FUN_005dd910_caller --> FUN_007320b0
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007320b0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_007320b0
    FUN_005c2420_caller["FUN_005c2420"]
    FUN_005c2420_caller --> FUN_007320b0
    FUN_00402161_callee["FUN_00402161"]
    FUN_007320b0 -->|"call"| FUN_00402161_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_00572ec0` | `—` | `0x572ec0` |
| `FUN_005900b0` | `—` | `0x5900b0` |
| `FUN_005730a0` | `—` | `0x5730a0` |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_005dd910` | `—` | `0x5dd910` |
| `FUN_005ba690` | `—` | `0x5ba690` |
| `FUN_005bf840` | `—` | `0x5bf840` |
| `FUN_005c2420` | `—` | `0x5c2420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402161` | `—` | `0x402161` | `0x7320b5` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573142` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573201` | FUN_005730a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900d2` | FUN_005900b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f5e` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf8b7` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c248f` | FUN_005c2420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dd95f` | FUN_005dd910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572f1e` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x572fb5` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x573040` | FUN_00572ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba865` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48418a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba6a4` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba7d4` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
