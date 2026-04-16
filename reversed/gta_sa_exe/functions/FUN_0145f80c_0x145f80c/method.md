# Function: `FUN_0145f80c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145f80c` |
| **Signature** | `undefined FUN_0145f80c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x145f80c\n0x145f81e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145f80c | 0x145f81e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145b07c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145f80c["FUN_0145f80c"]
    FUN_0145f5dc_caller["FUN_0145f5dc"]
    FUN_0145f5dc_caller --> FUN_0145f80c
    FUN_0145b07c_callee["FUN_0145b07c"]
    FUN_0145f80c -->|"call"| FUN_0145b07c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145f5dc` | `—` | `0x145f5dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145b07c` | `—` | `0x145b07c` | `0x145f816` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f627` | FUN_0145f5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145f667` | FUN_0145f5dc | — | UNCONDITIONAL_CALL | Yes | Yes |
