# Function: `FUN_00782878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x782878` |
| **Signature** | `undefined FUN_00782878(void)` |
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
    BB0["Block 0\n0x782878\n0x78287e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x782878 | 0x78287e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00782878["FUN_00782878"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_00782878
    FUN_00776904_caller["FUN_00776904"]
    FUN_00776904_caller --> FUN_00782878
    FUN_00793eb2_caller["FUN_00793eb2"]
    FUN_00793eb2_caller --> FUN_00782878
    FUN_00793cee_caller["FUN_00793cee"]
    FUN_00793cee_caller --> FUN_00782878
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00782878 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |
| `FUN_00776904` | `—` | `0x776904` |
| `FUN_00793eb2` | `—` | `0x793eb2` |
| `FUN_00793cee` | `—` | `0x793cee` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x78287e` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x793dee` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793df6` | FUN_00793cee | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793fa7` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793faf` | FUN_00793eb2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79387e` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793886` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7938c2` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7938ca` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x779766` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797e1` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7797f7` | FUN_00776904 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7939cb` | FUN_00793567 | — | DATA | No | Yes |
| `0x793b34` | FUN_00793567 | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x87aef0` | — | FUN_00782878 | — | DATA | Yes | Yes |
