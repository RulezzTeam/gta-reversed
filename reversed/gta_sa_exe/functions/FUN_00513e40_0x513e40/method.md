# Function: `FUN_00513e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x513e40` |
| **Signature** | `undefined FUN_00513e40(void)` |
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
    BB0["Block 0\n0x513e40\n0x513e48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x513e40 | 0x513e48 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e0f, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00513e40["FUN_00513e40"]
    FUN_0051497d_caller["FUN_0051497d"]
    FUN_0051497d_caller --> FUN_00513e40
    FUN_00621960_caller["FUN_00621960"]
    FUN_00621960_caller --> FUN_00513e40
    FUN_0073fb10_caller["FUN_0073fb10"]
    FUN_0073fb10_caller --> FUN_00513e40
    FUN_00407e0f_callee["FUN_00407e0f"]
    FUN_00513e40 -->|"call"| FUN_00407e0f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051497d` | `—` | `0x51497d` |
| `FUN_00621960` | `—` | `0x621960` |
| `FUN_0073fb10` | `—` | `0x73fb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e0f` | `—` | `0x407e0f` | `0x513e48` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x514a2e` | FUN_0051497d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74049a` | FUN_0073fb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6219dc` | FUN_00621960 | — | UNCONDITIONAL_CALL | Yes | Yes |
