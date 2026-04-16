# Function: `thunk_FUN_0040801d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x51cc30` |
| **Signature** | `undefined thunk_FUN_0040801d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040801d` @ `0x40801d` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x51cc31\n0x51cc31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x51cc31 | 0x51cc31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40801d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040801d["thunk_FUN_0040801d"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> thunk_FUN_0040801d
    FUN_0051d776_caller["FUN_0051d776"]
    FUN_0051d776_caller --> thunk_FUN_0040801d
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> thunk_FUN_0040801d
    FUN_0040801d_callee["FUN_0040801d"]
    thunk_FUN_0040801d -->|"call"| FUN_0040801d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_0051d776` | `—` | `0x51d776` |
| `FUN_0051e566` | `—` | `0x51e566` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040801d` | `—` | `0x40801d` | `0x51cc31` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51e477` | FUN_0051d776 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5200a6` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527c45` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
