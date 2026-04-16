# Function: `FUN_00d53d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd53d90` |
| **Signature** | `undefined FUN_00d53d90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0xd53d90\n0xd53d90"]
    BB1["Block 1\n0xd53ddb\n0xd53e22"]
    BB2["Block 2\n0xd53d92\n0xd53dd9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xd53d90 | 0xd53d90 | 0 | 2 |
| 1 | 0xd53ddb | 0xd53e22 | 1 | 0 |
| 2 | 0xd53d92 | 0xd53dd9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ZF` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd53e30, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0xd53e30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00d53d90["FUN_00d53d90"]
    FUN_00d53800_caller["FUN_00d53800"]
    FUN_00d53800_caller --> FUN_00d53d90
    FUN_00d53e30_callee["FUN_00d53e30"]
    FUN_00d53d90 -->|"call"| FUN_00d53e30_callee
    FUN_00d53e30_callee["FUN_00d53e30"]
    FUN_00d53d90 -->|"call"| FUN_00d53e30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00d53800` | `—` | `0xd53800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d53e30` | `—` | `0xd53e30` | `0xd53dc1` | No | No |  |
| `FUN_00d53e30` | `—` | `0xd53e30` | `0xd53e0a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd5389d` | FUN_00d53800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd539a8` | FUN_00d53800 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xd53ddb` | FUN_00d53d90 | FUN_00d53d90 | — | CONDITIONAL_JUMP | No | Yes |
