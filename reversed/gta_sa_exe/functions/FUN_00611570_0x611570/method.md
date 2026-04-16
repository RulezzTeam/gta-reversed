# Function: `FUN_00611570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611570` |
| **Signature** | `undefined FUN_00611570(void)` |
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
    BB0["Block 0\n0x611570\n0x61157b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611570 | 0x61157b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407005, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611570["FUN_00611570"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_00611570
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> FUN_00611570
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00611570
    FUN_005e8627_caller["FUN_005e8627"]
    FUN_005e8627_caller --> FUN_00611570
    FUN_00407005_callee["FUN_00407005"]
    FUN_00611570 -->|"call"| FUN_00407005_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_00613a00` | `—` | `0x613a00` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_005e8627` | `—` | `0x5e8627` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407005` | `—` | `0x407005` | `0x61157b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e874c` | FUN_005e8627 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e8556` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613bba` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613bcc` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e949b` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
