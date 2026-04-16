# Function: `FUN_00401ba5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401ba5` |
| **Signature** | `undefined FUN_00401ba5(void)` |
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
    BB0["Block 0\n0x401ba5\n0x401baa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401ba5 | 0x401baa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45af48, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401ba5["FUN_00401ba5"]
    FUN_0045af40_caller["FUN_0045af40"]
    FUN_0045af40_caller --> FUN_00401ba5
    FUN_0045af48_callee["FUN_0045af48"]
    FUN_00401ba5 -->|"call"| FUN_0045af48_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045af40` | `—` | `0x45af40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0045af48` | `—` | `0x45af48` | `0x401baa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45af43` | FUN_0045af40 | — | UNCONDITIONAL_CALL | Yes | Yes |
