# Function: `FUN_00401908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401908` |
| **Signature** | `undefined FUN_00401908(void)` |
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
    BB0["Block 0\n0x401908\n0x40190e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401908 | 0x40190e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4696, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401908["FUN_00401908"]
    thunk_FUN_00401908_caller["thunk_FUN_00401908"]
    thunk_FUN_00401908_caller --> FUN_00401908
    FUN_004f4696_callee["FUN_004f4696"]
    FUN_00401908 -->|"call"| FUN_004f4696_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00401908` | `—` | `0x4f4690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4696` | `—` | `0x4f4696` | `0x40190e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4691` | thunk_FUN_00401908 | — | UNCONDITIONAL_CALL | Yes | Yes |
