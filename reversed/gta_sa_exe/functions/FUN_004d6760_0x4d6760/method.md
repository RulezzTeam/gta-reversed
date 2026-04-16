# Function: `FUN_004d6760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6760` |
| **Signature** | `undefined FUN_004d6760(void)` |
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
    BB0["Block 0\n0x4d6760\n0x4d6765"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6760 | 0x4d6765 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401929, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6760["FUN_004d6760"]
    FUN_004d15ea_caller["FUN_004d15ea"]
    FUN_004d15ea_caller --> FUN_004d6760
    FUN_00401929_callee["FUN_00401929"]
    FUN_004d6760 -->|"call"| FUN_00401929_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d15ea` | `—` | `0x4d15ea` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401929` | `—` | `0x401929` | `0x4d6765` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d15ef` | FUN_004d15ea | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46ea8c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x470bd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
