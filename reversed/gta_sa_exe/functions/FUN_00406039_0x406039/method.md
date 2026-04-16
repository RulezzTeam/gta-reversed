# Function: `FUN_00406039`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406039` |
| **Signature** | `undefined FUN_00406039(void)` |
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
    BB0["Block 0\n0x406039\n0x40603f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406039 | 0x40603f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f23fa, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406039["FUN_00406039"]
    FUN_004f23d0_caller["FUN_004f23d0"]
    FUN_004f23d0_caller --> FUN_00406039
    FUN_004f23fa_callee["FUN_004f23fa"]
    FUN_00406039 -->|"call"| FUN_004f23fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f23d0` | `—` | `0x4f23d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f23fa` | `—` | `0x4f23fa` | `0x40603f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f23f5` | FUN_004f23d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
