# Function: `FUN_00536dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536dc0` |
| **Signature** | `undefined FUN_00536dc0(void)` |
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
    BB0["Block 0\n0x536dc0\n0x536dc6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536dc0 | 0x536dc6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x536d10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00536dc0["FUN_00536dc0"]
    FUN_00542560_caller["FUN_00542560"]
    FUN_00542560_caller --> FUN_00536dc0
    FUN_00536d10_callee["FUN_00536d10"]
    FUN_00536dc0 -->|"call"| FUN_00536d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00542560` | `—` | `0x542560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00536d10` | `—` | `0x536d10` | `0x536dc6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542709` | FUN_00542560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x544b78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7448c` | — | FUN_00536dc0 | — | READ | Yes | Yes |
