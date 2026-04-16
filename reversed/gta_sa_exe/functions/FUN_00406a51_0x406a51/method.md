# Function: `FUN_00406a51`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406a51` |
| **Signature** | `undefined FUN_00406a51(void)` |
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
    BB0["Block 0\n0x406a51\n0x406a56"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406a51 | 0x406a56 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x459358, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00406a51["FUN_00406a51"]
    FUN_00459350_caller["FUN_00459350"]
    FUN_00459350_caller --> FUN_00406a51
    FUN_00459358_callee["FUN_00459358"]
    FUN_00406a51 -->|"call"| FUN_00459358_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00459350` | `—` | `0x459350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00459358` | `—` | `0x459358` | `0x406a56` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x459353` | FUN_00459350 | — | UNCONDITIONAL_CALL | Yes | Yes |
