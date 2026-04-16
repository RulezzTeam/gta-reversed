# Function: `FUN_00403773`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403773` |
| **Signature** | `undefined FUN_00403773(void)` |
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
    BB0["Block 0\n0x403773\n0x403779"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403773 | 0x403779 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e3fba, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403773["FUN_00403773"]
    FUN_004e3fb0_caller["FUN_004e3fb0"]
    FUN_004e3fb0_caller --> FUN_00403773
    FUN_004e3fba_callee["FUN_004e3fba"]
    FUN_00403773 -->|"call"| FUN_004e3fba_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e3fb0` | `—` | `0x4e3fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e3fba` | `—` | `0x4e3fba` | `0x403779` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e3fb5` | FUN_004e3fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
