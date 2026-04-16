# Function: `FUN_00420a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420a60` |
| **Signature** | `undefined FUN_00420a60(void)` |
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
    BB0["Block 0\n0x420a60\n0x420a72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420a60 | 0x420a72 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401492, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00420a60["FUN_00420a60"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00420a60
    FUN_00424210_caller["FUN_00424210"]
    FUN_00424210_caller --> FUN_00420a60
    FUN_00401492_callee["FUN_00401492"]
    FUN_00420a60 -->|"call"| FUN_00401492_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00424210` | `—` | `0x424210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401492` | `—` | `0x401492` | `0x420a72` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x430cd2` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430d4a` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430dd4` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430ebb` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x430f20` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4243ca` | FUN_00424210 | — | UNCONDITIONAL_CALL | Yes | Yes |
