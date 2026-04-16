# Function: `FUN_00403caf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403caf` |
| **Signature** | `undefined FUN_00403caf(void)` |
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
    BB0["Block 0\n0x403caf\n0x403cb5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403caf | 0x403cb5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5fc4c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403caf["FUN_00403caf"]
    FUN_005fc4a0_caller["FUN_005fc4a0"]
    FUN_005fc4a0_caller --> FUN_00403caf
    FUN_005fc4c0_callee["FUN_005fc4c0"]
    FUN_00403caf -->|"call"| FUN_005fc4c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4a0` | `—` | `0x5fc4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` | `0x403cb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc4bb` | FUN_005fc4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
