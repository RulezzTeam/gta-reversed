# Function: `FUN_0040a4a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a4a3` |
| **Signature** | `undefined FUN_0040a4a3(void)` |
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
    BB0["Block 0\n0x40a4a3\n0x40a4a8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a4a3 | 0x40a4a8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x592307, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a4a3["FUN_0040a4a3"]
    FUN_005922c0_caller["FUN_005922c0"]
    FUN_005922c0_caller --> FUN_0040a4a3
    FUN_00592307_callee["FUN_00592307"]
    FUN_0040a4a3 -->|"call"| FUN_00592307_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005922c0` | `—` | `0x5922c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00592307` | `—` | `0x592307` | `0x40a4a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x592302` | FUN_005922c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
