# Function: `FUN_004067cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4067cc` |
| **Signature** | `undefined FUN_004067cc(void)` |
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
    BB0["Block 0\n0x4067cc\n0x4067d3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4067cc | 0x4067d3 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x576b00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004067cc["FUN_004067cc"]
    FUN_00576ae0_caller["FUN_00576ae0"]
    FUN_00576ae0_caller --> FUN_004067cc
    FUN_00576b00_callee["FUN_00576b00"]
    FUN_004067cc -->|"call"| FUN_00576b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00576ae0` | `—` | `0x576ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00576b00` | `—` | `0x576b00` | `0x4067d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x576afb` | FUN_00576ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
