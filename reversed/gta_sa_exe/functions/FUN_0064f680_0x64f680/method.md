# Function: `FUN_0064f680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64f680` |
| **Signature** | `undefined FUN_0064f680(void)` |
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
    BB0["Block 0\n0x64f680\n0x64f688"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64f680 | 0x64f688 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a1fd, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064f680["FUN_0064f680"]
    FUN_0064c190_caller["FUN_0064c190"]
    FUN_0064c190_caller --> FUN_0064f680
    FUN_0064bde0_caller["FUN_0064bde0"]
    FUN_0064bde0_caller --> FUN_0064f680
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_0064f680
    FUN_004aff60_caller["FUN_004aff60"]
    FUN_004aff60_caller --> FUN_0064f680
    FUN_0064cce0_caller["FUN_0064cce0"]
    FUN_0064cce0_caller --> FUN_0064f680
    FUN_0040a1fd_callee["FUN_0040a1fd"]
    FUN_0064f680 -->|"call"| FUN_0040a1fd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064c190` | `—` | `0x64c190` |
| `FUN_0064bde0` | `—` | `0x64bde0` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_004aff60` | `—` | `0x4aff60` |
| `FUN_0064cce0` | `—` | `0x64cce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a1fd` | `—` | `0x40a1fd` | `0x64f688` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4afff0` | FUN_004aff60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x647d6e` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64bdea` | FUN_0064bde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dee6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c19a` | FUN_0064c190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ccea` | FUN_0064cce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
