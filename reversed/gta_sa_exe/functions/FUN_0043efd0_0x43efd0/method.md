# Function: `FUN_0043efd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43efd0` |
| **Signature** | `undefined FUN_0043efd0(void)` |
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
    BB0["Block 0\n0x43efd0\n0x43efd5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43efd0 | 0x43efd5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401569, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043efd0["FUN_0043efd0"]
    FUN_015631c0_caller["FUN_015631c0"]
    FUN_015631c0_caller --> FUN_0043efd0
    FUN_0043fa00_caller["FUN_0043fa00"]
    FUN_0043fa00_caller --> FUN_0043efd0
    FUN_00401569_callee["FUN_00401569"]
    FUN_0043efd0 -->|"call"| FUN_00401569_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_015631c0` | `—` | `0x15631c0` |
| `FUN_0043fa00` | `—` | `0x43fa00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401569` | `—` | `0x401569` | `0x43efd5` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43fcc2` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1563207` | FUN_015631c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43f05a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fea9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
