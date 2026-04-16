# Function: `FUN_00506f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506f40` |
| **Signature** | `undefined FUN_00506f40(void)` |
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
    BB0["Block 0\n0x506f40\n0x506f46"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506f40 | 0x506f46 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4dfaa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506f40["FUN_00506f40"]
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_00506f40
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_00506f40
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_00506f40
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_00506f40
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_00506f40
    FUN_0073df00_caller["FUN_0073df00"]
    FUN_0073df00_caller --> FUN_00506f40
    FUN_004dfaa0_callee["FUN_004dfaa0"]
    FUN_00506f40 -->|"call"| FUN_004dfaa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |
| `FUN_004df210` | `—` | `0x4df210` |
| `FUN_0073df00` | `—` | `0x73df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dfaa0` | `—` | `0x4dfaa0` | `0x506f46` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4df81b` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edc6e` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4edc92` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7387a0` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae9a5` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7788` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e20c` | FUN_0073df00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d4b1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5043` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
