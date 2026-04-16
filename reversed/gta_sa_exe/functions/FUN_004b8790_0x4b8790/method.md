# Function: `FUN_004b8790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8790` |
| **Signature** | `undefined FUN_004b8790(void)` |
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
    BB0["Block 0\n0x4b8790\n0x4b87aa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8790 | 0x4b87aa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6346f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8790["FUN_004b8790"]
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_004b8790
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_004b8790
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_004b8790
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_004b8790
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004b8790 -->|"call"| FUN_006346f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4b8795` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bb878` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2aa4` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a8c` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bfa77` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
