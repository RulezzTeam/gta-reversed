# Function: `FUN_00588880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588880` |
| **Signature** | `undefined FUN_00588880(void)` |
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
    BB0["Block 0\n0x588880\n0x588885"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588880 | 0x588885 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588880["FUN_00588880"]
    FUN_005ba850_caller["FUN_005ba850"]
    FUN_005ba850_caller --> FUN_00588880
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_00588880
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_00588880
    FUN_00401a64_callee["FUN_00401a64"]
    FUN_00588880 -->|"call"| FUN_00401a64_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba850` | `—` | `0x5ba850` |
| `FUN_0053c900` | `—` | `0x53c900` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a64` | `—` | `0x401a64` | `0x588885` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd51` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca84` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba8af` | FUN_005ba850 | — | UNCONDITIONAL_CALL | Yes | Yes |
