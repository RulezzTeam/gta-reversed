# Function: `FUN_0065dc70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dc70` |
| **Signature** | `undefined FUN_0065dc70(void)` |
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
    BB0["Block 0\n0x65dc70\n0x65dc72"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dc70 | 0x65dc72 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4011d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065dc70["FUN_0065dc70"]
    FUN_0065dd70_caller["FUN_0065dd70"]
    FUN_0065dd70_caller --> FUN_0065dc70
    FUN_004011d8_callee["FUN_004011d8"]
    FUN_0065dc70 -->|"call"| FUN_004011d8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065dd70` | `—` | `0x65dd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004011d8` | `—` | `0x4011d8` | `0x65dc72` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ddaf` | FUN_0065dd70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662846` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663224` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
