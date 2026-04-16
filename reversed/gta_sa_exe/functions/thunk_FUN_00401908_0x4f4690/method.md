# Function: `thunk_FUN_00401908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4690` |
| **Signature** | `undefined thunk_FUN_00401908(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401908` @ `0x401908` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4691\n0x4f4691"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4691 | 0x4f4691 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401908, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401908["thunk_FUN_00401908"]
    lpStartAddress_004f4a20_caller["lpStartAddress_004f4a20"]
    lpStartAddress_004f4a20_caller --> thunk_FUN_00401908
    FUN_00401908_callee["FUN_00401908"]
    thunk_FUN_00401908 -->|"call"| FUN_00401908_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpStartAddress_004f4a20` | `—` | `0x4f4a20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401908` | `—` | `0x401908` | `0x4f4691` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f4ad0` | lpStartAddress_004f4a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
