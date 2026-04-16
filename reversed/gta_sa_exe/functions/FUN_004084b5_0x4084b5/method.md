# Function: `FUN_004084b5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4084b5` |
| **Signature** | `undefined FUN_004084b5(void)` |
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
    BB0["Block 0\n0x4084b5\n0x4084c5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4084b5 | 0x4084c5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbdb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004084b5["FUN_004084b5"]
    FUN_0040bbb0_caller["FUN_0040bbb0"]
    FUN_0040bbb0_caller --> FUN_004084b5
    FUN_0040bbdb_callee["FUN_0040bbdb"]
    FUN_004084b5 -->|"call"| FUN_0040bbdb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040bbb0` | `—` | `0x40bbb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040bbdb` | `—` | `0x40bbdb` | `0x4084c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40bbd6` | FUN_0040bbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
