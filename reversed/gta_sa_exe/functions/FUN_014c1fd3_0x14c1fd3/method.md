# Function: `FUN_014c1fd3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1fd3` |
| **Signature** | `undefined FUN_014c1fd3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1fd3\n0x14c1fdb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1fd3 | 0x14c1fdb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1e17, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1fd3["FUN_014c1fd3"]
    FUN_014c1f69_caller["FUN_014c1f69"]
    FUN_014c1f69_caller --> FUN_014c1fd3
    FUN_014c1e17_callee["FUN_014c1e17"]
    FUN_014c1fd3 -->|"call"| FUN_014c1e17_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1f69` | `—` | `0x14c1f69` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1e17` | `—` | `0x14c1e17` | `0x14c1fd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1fc8` | FUN_014c1f69 | — | UNCONDITIONAL_CALL | Yes | Yes |
