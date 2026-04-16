# Function: `FUN_004039a7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4039a7` |
| **Signature** | `undefined FUN_004039a7(void)` |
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
    BB0["Block 0\n0x4039a7\n0x4039ad"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4039a7 | 0x4039ad | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f31af, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004039a7["FUN_004039a7"]
    FUN_006f31a0_caller["FUN_006f31a0"]
    FUN_006f31a0_caller --> FUN_004039a7
    FUN_006f31af_callee["FUN_006f31af"]
    FUN_004039a7 -->|"call"| FUN_006f31af_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f31a0` | `—` | `0x6f31a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f31af` | `—` | `0x6f31af` | `0x4039ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f31aa` | FUN_006f31a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
