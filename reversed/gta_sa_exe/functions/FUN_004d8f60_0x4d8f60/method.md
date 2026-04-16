# Function: `FUN_004d8f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8f60` |
| **Signature** | `undefined FUN_004d8f60(void)` |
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
    BB0["Block 0\n0x4d8f60\n0x4d8f66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8f60 | 0x4d8f66 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f1530, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8f60["FUN_004d8f60"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004d8f60
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004d8f60
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004d8f60
    FUN_004dc0e0_caller["FUN_004dc0e0"]
    FUN_004dc0e0_caller --> FUN_004d8f60
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004d8f60
    FUN_00507759_caller["FUN_00507759"]
    FUN_00507759_caller --> FUN_004d8f60
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004d8f60
    FUN_00507220_caller["FUN_00507220"]
    FUN_00507220_caller --> FUN_004d8f60
    FUN_004f1530_callee["FUN_004f1530"]
    FUN_004d8f60 -->|"call"| FUN_004f1530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_004dc0e0` | `—` | `0x4dc0e0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507759` | `—` | `0x507759` |
| `FUN_00507a90` | `—` | `0x507a90` |
| `FUN_00507220` | `—` | `0x507220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1530` | `—` | `0x4f1530` | `0x4d8f66` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507245` | FUN_00507220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ad5` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b55` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5070b5` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebe53` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507791` | FUN_00507759 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc105` | FUN_004dc0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e8b` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f0b` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f9b` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508009` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
