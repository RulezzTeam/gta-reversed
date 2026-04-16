# Function: `FUN_005d8050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8050` |
| **Signature** | `undefined FUN_005d8050(void)` |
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
    BB0["Block 0\n0x5d8050\n0x5d805d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8050 | 0x5d805d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7f80, 8) |
| call_arg | callee: (ram, 0x5d6830, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d8050["FUN_005d8050"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_005d8050
    FUN_005d7f80_callee["FUN_005d7f80"]
    FUN_005d8050 -->|"call"| FUN_005d7f80_callee
    FUN_005d6830_callee["FUN_005d6830"]
    FUN_005d8050 -->|"call"| FUN_005d6830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d7f80` | `—` | `0x5d7f80` | `0x5d8050` | No | No |  |
| `FUN_005d6830` | `—` | `0x5d6830` | `0x5d8057` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c15e` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5d7f80` | FUN_005d7f80 | FUN_005d8050 | — | UNCONDITIONAL_CALL | No | Yes |
