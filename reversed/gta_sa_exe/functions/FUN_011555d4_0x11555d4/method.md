# Function: `FUN_011555d4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11555d4` |
| **Signature** | `undefined FUN_011555d4(void)` |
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
    BB0["Block 0\n0x11555d4\n0x11555e2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11555d4 | 0x11555e2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UNRECOVERED_JUMPTABLE` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166ac4, 8) |
| call_arg | callee: (unique, 0x10000012, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011555d4["FUN_011555d4"]
    FUN_01154381_caller["FUN_01154381"]
    FUN_01154381_caller --> FUN_011555d4
    FUN_01166ac4_callee["FUN_01166ac4"]
    FUN_011555d4 -->|"call"| FUN_01166ac4_callee
    None_callee[""]
    FUN_011555d4 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01154381` | `—` | `0x1154381` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166ac4` | `—` | `0x1166ac4` | `0x11555da` | No | No |  |
| `(unique, 0x10000012, 4)` | `—` | `(unique, 0x10000012, 4)` | `0x11555e2` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1155437` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11554c5` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1155562` | FUN_01154381 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x141c75a` | — | FUN_011555d4 | — | READ | Yes | Yes |
