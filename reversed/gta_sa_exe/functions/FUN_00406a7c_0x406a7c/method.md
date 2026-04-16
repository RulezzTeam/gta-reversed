# Function: `FUN_00406a7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406a7c` |
| **Signature** | `undefined FUN_00406a7c(void)` |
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
    BB0["Block 0\n0x406a7c\n0x406a81"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a7c | 0x406a81 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x607068, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406a7c["FUN_00406a7c"]
    FUN_00607050_caller["FUN_00607050"]
    FUN_00607050_caller --> FUN_00406a7c
    FUN_00607068_callee["FUN_00607068"]
    FUN_00406a7c -->|"call"| FUN_00607068_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607050` | `—` | `0x607050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00607068` | `—` | `0x607068` | `0x406a81` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x607063` | FUN_00607050 | — | UNCONDITIONAL_CALL | Yes | Yes |
