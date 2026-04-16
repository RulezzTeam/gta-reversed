# Function: `FUN_0066af60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66af60` |
| **Signature** | `undefined FUN_0066af60(void)` |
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
    BB0["Block 0\n0x66af60\n0x66af66"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66af60 | 0x66af66 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401390, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066af60["FUN_0066af60"]
    FUN_0066afd0_caller["FUN_0066afd0"]
    FUN_0066afd0_caller --> FUN_0066af60
    FUN_0066fda0_caller["FUN_0066fda0"]
    FUN_0066fda0_caller --> FUN_0066af60
    FUN_00670100_caller["FUN_00670100"]
    FUN_00670100_caller --> FUN_0066af60
    FUN_00401390_callee["FUN_00401390"]
    FUN_0066af60 -->|"call"| FUN_00401390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066afd0` | `—` | `0x66afd0` |
| `FUN_0066fda0` | `—` | `0x66fda0` |
| `FUN_00670100` | `—` | `0x670100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401390` | `—` | `0x401390` | `0x66af66` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66b10d` | FUN_0066afd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6700c0` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6700c8` | FUN_0066fda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67028c` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
