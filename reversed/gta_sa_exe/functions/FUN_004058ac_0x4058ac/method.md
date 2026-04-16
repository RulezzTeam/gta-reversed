# Function: `FUN_004058ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4058ac` |
| **Signature** | `undefined FUN_004058ac(void)` |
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
    BB0["Block 0\n0x4058ac\n0x4058b2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4058ac | 0x4058b2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x652900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004058ac["FUN_004058ac"]
    FUN_006528f0_caller["FUN_006528f0"]
    FUN_006528f0_caller --> FUN_004058ac
    FUN_00652900_callee["FUN_00652900"]
    FUN_004058ac -->|"call"| FUN_00652900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006528f0` | `—` | `0x6528f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00652900` | `—` | `0x652900` | `0x4058b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6528fb` | FUN_006528f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
