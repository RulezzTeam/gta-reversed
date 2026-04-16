# Function: `FUN_0145b3fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145b3fc` |
| **Signature** | `undefined FUN_0145b3fc(void)` |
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
    BB0["Block 0\n0x145b3fc\n0x145b414"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145b3fc | 0x145b414 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145bafc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145b3fc["FUN_0145b3fc"]
    FUN_0145a75c_caller["FUN_0145a75c"]
    FUN_0145a75c_caller --> FUN_0145b3fc
    FUN_0145a9bc_caller["FUN_0145a9bc"]
    FUN_0145a9bc_caller --> FUN_0145b3fc
    FUN_0145bafc_callee["FUN_0145bafc"]
    FUN_0145b3fc -->|"call"| FUN_0145bafc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a75c` | `—` | `0x145a75c` |
| `FUN_0145a9bc` | `—` | `0x145a9bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145bafc` | `—` | `0x145bafc` | `0x145b409` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a7a9` | FUN_0145a75c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145aade` | FUN_0145a9bc | — | UNCONDITIONAL_CALL | Yes | Yes |
