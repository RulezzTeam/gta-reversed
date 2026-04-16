# Function: `FUN_006541b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6541b0` |
| **Signature** | `undefined FUN_006541b0(void)` |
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
    BB0["Block 0\n0x6541b0\n0x6541b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6541b0 | 0x6541b2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4010a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006541b0["FUN_006541b0"]
    FUN_00655b00_caller["FUN_00655b00"]
    FUN_00655b00_caller --> FUN_006541b0
    FUN_004b96d0_caller["FUN_004b96d0"]
    FUN_004b96d0_caller --> FUN_006541b0
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_006541b0
    FUN_004010a8_callee["FUN_004010a8"]
    FUN_006541b0 -->|"call"| FUN_004010a8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655b00` | `—` | `0x655b00` |
| `FUN_004b96d0` | `—` | `0x4b96d0` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004010a8` | `—` | `0x4010a8` | `0x6541b2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd997` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b977f` | FUN_004b96d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655b5b` | FUN_00655b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
