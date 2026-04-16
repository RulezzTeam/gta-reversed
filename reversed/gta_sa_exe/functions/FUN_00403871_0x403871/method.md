# Function: `FUN_00403871`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403871` |
| **Signature** | `undefined FUN_00403871(void)` |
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
    BB0["Block 0\n0x403871\n0x403877"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403871 | 0x403877 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a4ec9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403871["FUN_00403871"]
    FUN_006a4ec0_caller["FUN_006a4ec0"]
    FUN_006a4ec0_caller --> FUN_00403871
    FUN_006a4ec9_callee["FUN_006a4ec9"]
    FUN_00403871 -->|"call"| FUN_006a4ec9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a4ec0` | `—` | `0x6a4ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006a4ec9` | `—` | `0x6a4ec9` | `0x403877` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4ec4` | FUN_006a4ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
