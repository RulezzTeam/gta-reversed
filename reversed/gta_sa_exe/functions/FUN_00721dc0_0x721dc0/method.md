# Function: `FUN_00721dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x721dc0` |
| **Signature** | `undefined FUN_00721dc0(void)` |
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
    BB0["Block 0\n0x721dc0\n0x721dc6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x721dc0 | 0x721dc6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401c79, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00721dc0["FUN_00721dc0"]
    FUN_006ca63e_caller["FUN_006ca63e"]
    FUN_006ca63e_caller --> FUN_00721dc0
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_00721dc0
    FUN_00401c79_callee["FUN_00401c79"]
    FUN_00721dc0 -->|"call"| FUN_00401c79_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401c79` | `—` | `0x401c79` | `0x721dc6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536622` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53677e` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca863` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca92f` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
