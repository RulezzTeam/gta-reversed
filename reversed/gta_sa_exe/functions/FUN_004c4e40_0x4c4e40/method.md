# Function: `FUN_004c4e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4e40` |
| **Signature** | `undefined FUN_004c4e40(void)` |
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
    BB0["Block 0\n0x4c4e40\n0x4c4e50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4e40 | 0x4c4e50 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c4b10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4e40["FUN_004c4e40"]
    FUN_004c7630_caller["FUN_004c7630"]
    FUN_004c7630_caller --> FUN_004c4e40
    FUN_004c98f0_caller["FUN_004c98f0"]
    FUN_004c98f0_caller --> FUN_004c4e40
    FUN_004c4b10_callee["FUN_004c4b10"]
    FUN_004c4e40 -->|"call"| FUN_004c4b10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c7630` | `—` | `0x4c7630` |
| `FUN_004c98f0` | `—` | `0x4c98f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4b10` | `—` | `0x4c4b10` | `0x4c4e43` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7633` | FUN_004c7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c98f3` | FUN_004c98f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x85bd48` | — | — | DATA | No | Yes |
| `0x85bdd8` | — | — | DATA | No | Yes |
