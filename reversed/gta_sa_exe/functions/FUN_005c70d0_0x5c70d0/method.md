# Function: `FUN_005c70d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c70d0` |
| **Signature** | `undefined FUN_005c70d0(void)` |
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
    BB0["Block 0\n0x5c70d0\n0x5c7121"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c70d0 | 0x5c7121 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c7010, 8) |
| call_arg | callee: (ram, 0x5c7010, 8) |
| call_arg | callee: (ram, 0x5c7010, 8) |
| call_arg | callee: (ram, 0x5c7010, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c70d0["FUN_005c70d0"]
    FUN_005c7590_caller["FUN_005c7590"]
    FUN_005c7590_caller --> FUN_005c70d0
    FUN_005c7010_callee["FUN_005c7010"]
    FUN_005c70d0 -->|"call"| FUN_005c7010_callee
    FUN_005c7010_callee["FUN_005c7010"]
    FUN_005c70d0 -->|"call"| FUN_005c7010_callee
    FUN_005c7010_callee["FUN_005c7010"]
    FUN_005c70d0 -->|"call"| FUN_005c7010_callee
    FUN_005c7010_callee["FUN_005c7010"]
    FUN_005c70d0 -->|"call"| FUN_005c7010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c7590` | `—` | `0x5c7590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c7010` | `—` | `0x5c7010` | `0x5c70df` | No | No |  |
| `FUN_005c7010` | `—` | `0x5c7010` | `0x5c70f2` | No | No |  |
| `FUN_005c7010` | `—` | `0x5c7010` | `0x5c7105` | No | No |  |
| `FUN_005c7010` | `—` | `0x5c7010` | `0x5c7118` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c75fb` | FUN_005c7590 | — | UNCONDITIONAL_CALL | Yes | Yes |
