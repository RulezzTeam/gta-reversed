# Function: `FUN_005245b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5245b0` |
| **Signature** | `undefined FUN_005245b0(void)` |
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
    BB0["Block 0\n0x5245b0\n0x5245b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5245b0 | 0x5245b8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e47, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005245b0["FUN_005245b0"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_005245b0
    FUN_00525e50_caller["FUN_00525e50"]
    FUN_00525e50_caller --> FUN_005245b0
    FUN_00407e47_callee["FUN_00407e47"]
    FUN_005245b0 -->|"call"| FUN_00407e47_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |
| `FUN_00525e50` | `—` | `0x525e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e47` | `—` | `0x407e47` | `0x5245b8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5279b1` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5266e0` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526773` | FUN_00525e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47beca` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
