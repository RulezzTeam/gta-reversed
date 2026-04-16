# Function: `FUN_014aa61c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa61c` |
| **Signature** | `undefined FUN_014aa61c(void)` |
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
    BB0["Block 0\n0x14aa61c\n0x14aa62e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa61c | 0x14aa62e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa8dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa61c["FUN_014aa61c"]
    FUN_014a9e4c_caller["FUN_014a9e4c"]
    FUN_014a9e4c_caller --> FUN_014aa61c
    FUN_014aa4ec_caller["FUN_014aa4ec"]
    FUN_014aa4ec_caller --> FUN_014aa61c
    FUN_014aa8dc_callee["FUN_014aa8dc"]
    FUN_014aa61c -->|"call"| FUN_014aa8dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9e4c` | `—` | `0x14a9e4c` |
| `FUN_014aa4ec` | `—` | `0x14aa4ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa8dc` | `—` | `0x14aa8dc` | `0x14aa626` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14aa512` | FUN_014aa4ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9e9d` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9eb2` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9ec3` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9edb` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a9eee` | FUN_014a9e4c | — | UNCONDITIONAL_CALL | Yes | Yes |
