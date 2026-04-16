# Function: `FUN_00823b37`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823b37` |
| **Signature** | `undefined FUN_00823b37(void)` |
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
    BB0["Block 0\n0x823b37\n0x823b3f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823b37 | 0x823b3f | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82ad12, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00823b37["FUN_00823b37"]
    FUN_00821d18_caller["FUN_00821d18"]
    FUN_00821d18_caller --> FUN_00823b37
    FUN_0082ad12_callee["FUN_0082ad12"]
    FUN_00823b37 -->|"call"| FUN_0082ad12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00821d18` | `—` | `0x821d18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082ad12` | `—` | `0x82ad12` | `0x823b39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821d18` | FUN_00821d18 | — | UNCONDITIONAL_CALL | Yes | Yes |
