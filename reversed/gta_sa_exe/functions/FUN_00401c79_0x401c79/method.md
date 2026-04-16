# Function: `FUN_00401c79`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401c79` |
| **Signature** | `undefined FUN_00401c79(void)` |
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
    BB0["Block 0\n0x401c79\n0x401c7e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401c79 | 0x401c7e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x721dcb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401c79["FUN_00401c79"]
    FUN_00721dc0_caller["FUN_00721dc0"]
    FUN_00721dc0_caller --> FUN_00401c79
    thunk_FUN_00721dd0_callee["thunk_FUN_00721dd0"]
    FUN_00401c79 -->|"call"| thunk_FUN_00721dd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00721dc0` | `—` | `0x721dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00721dd0` | `—` | `0x721dcb` | `0x401c7e` | No | Yes | FUN_00721dd0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x721dc6` | FUN_00721dc0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc7ca08` | — | FUN_00401c79 | — | DATA | Yes | Yes |
