# Function: `FUN_0145fffc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fffc` |
| **Signature** | `undefined FUN_0145fffc(void)` |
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
    BB0["Block 0\n0x145fffc\n0x146000e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fffc | 0x146000e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14604bc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fffc["FUN_0145fffc"]
    FUN_0147229c_caller["FUN_0147229c"]
    FUN_0147229c_caller --> FUN_0145fffc
    FUN_014723ec_caller["FUN_014723ec"]
    FUN_014723ec_caller --> FUN_0145fffc
    FUN_0146004c_caller["FUN_0146004c"]
    FUN_0146004c_caller --> FUN_0145fffc
    FUN_0145fd6c_caller["FUN_0145fd6c"]
    FUN_0145fd6c_caller --> FUN_0145fffc
    max_size_callee["max_size"]
    FUN_0145fffc -->|"call"| max_size_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0147229c` | `—` | `0x147229c` |
| `FUN_014723ec` | `—` | `0x14723ec` |
| `FUN_0146004c` | `—` | `0x146004c` |
| `FUN_0145fd6c` | `—` | `0x145fd6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `max_size` | `—` | `0x14604bc` | `0x1460006` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14722ce` | FUN_0147229c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1472447` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147247c` | FUN_014723ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14600a2` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14600d7` | FUN_0146004c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145fd9e` | FUN_0145fd6c | — | UNCONDITIONAL_CALL | Yes | Yes |
