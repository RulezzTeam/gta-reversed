# Function: `FUN_01489e5c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489e5c` |
| **Signature** | `undefined FUN_01489e5c(void)` |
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
    BB0["Block 0\n0x1489e5c\n0x1489e6e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489e5c | 0x1489e6e | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487cec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01489e5c["FUN_01489e5c"]
    FUN_0148a4fc_caller["FUN_0148a4fc"]
    FUN_0148a4fc_caller --> FUN_01489e5c
    ____caller["~<>"]
    ____caller --> FUN_01489e5c
    FUN_01487cec_callee["FUN_01487cec"]
    FUN_01489e5c -->|"call"| FUN_01487cec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a4fc` | `—` | `0x148a4fc` |
| `~<>` | `—` | `0x1489e3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01487cec` | `—` | `0x1487cec` | `0x1489e66` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489e49` | ~<> | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a547` | FUN_0148a4fc | — | UNCONDITIONAL_CALL | Yes | Yes |
