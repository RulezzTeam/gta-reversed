# Function: `FUN_00404cdc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404cdc` |
| **Signature** | `undefined FUN_00404cdc(void)` |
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
    BB0["Block 0\n0x404cdc\n0x404cee"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404cdc | 0x404cee | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x6d7c97, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404cdc["FUN_00404cdc"]
    FUN_006d7c90_caller["FUN_006d7c90"]
    FUN_006d7c90_caller --> FUN_00404cdc
    None_callee[""]
    FUN_00404cdc -->|"call"| None_callee
    None_callee[""]
    FUN_00404cdc -->|"call"| None_callee
    FUN_006d7c97_callee["FUN_006d7c97"]
    FUN_00404cdc -->|"call"| FUN_006d7c97_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d7c90` | `—` | `0x6d7c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x404ceb` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x404ceb` | No | No |  |
| `FUN_006d7c97` | `—` | `0x6d7c97` | `0x404cee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d7c92` | FUN_006d7c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
