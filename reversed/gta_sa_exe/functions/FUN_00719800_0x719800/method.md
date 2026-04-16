# Function: `FUN_00719800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x719800` |
| **Signature** | `undefined FUN_00719800(void)` |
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
    BB0["Block 0\n0x719800\n0x71982e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x719800 | 0x71982e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70cfb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00719800["FUN_00719800"]
    FUN_0057c290_caller["FUN_0057c290"]
    FUN_0057c290_caller --> FUN_00719800
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_00719800
    FUN_00579348_caller["FUN_00579348"]
    FUN_00579348_caller --> FUN_00719800
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00719800
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_00719800
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_00719800
    thunk_FUN_0040a196_callee["thunk_FUN_0040a196"]
    FUN_00719800 -->|"call"| thunk_FUN_0040a196_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057c290` | `—` | `0x57c290` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_00579348` | `—` | `0x579348` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053e920` | `—` | `0x53e920` |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040a196` | `—` | `0x70cfb0` | `0x71982e` | No | Yes | FUN_0040a196 |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5793ad` | FUN_00579348 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e972` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfb3` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c2b0` | FUN_0057c290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bad5` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb27` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bb72` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57bc5e` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e786` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
