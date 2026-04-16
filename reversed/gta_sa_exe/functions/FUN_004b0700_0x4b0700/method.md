# Function: `FUN_004b0700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b0700` |
| **Signature** | `undefined FUN_004b0700(void)` |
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
    BB0["Block 0\n0x4b0700\n0x4b0702"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b0700 | 0x4b0702 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401be0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b0700["FUN_004b0700"]
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_004b0700
    FUN_0060e537_caller["FUN_0060e537"]
    FUN_0060e537_caller --> FUN_004b0700
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_004b0700
    FUN_004b7630_caller["FUN_004b7630"]
    FUN_004b7630_caller --> FUN_004b0700
    FUN_00401be0_callee["FUN_00401be0"]
    FUN_004b0700 -->|"call"| FUN_00401be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_004b7630` | `—` | `0x4b7630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401be0` | `—` | `0x401be0` | `0x4b0702` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b766a` | FUN_004b7630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b9c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686be8` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b9b3` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b9ff` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e9ba` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ea01` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
