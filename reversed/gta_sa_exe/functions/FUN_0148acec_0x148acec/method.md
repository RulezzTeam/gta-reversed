# Function: `FUN_0148acec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148acec` |
| **Signature** | `undefined FUN_0148acec(void)` |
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
    BB0["Block 0\n0x148acec\n0x148acfe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148acec | 0x148acfe | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ac0c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148acec["FUN_0148acec"]
    FUN_0148ac7c_caller["FUN_0148ac7c"]
    FUN_0148ac7c_caller --> FUN_0148acec
    FUN_0148ac0c_callee["FUN_0148ac0c"]
    FUN_0148acec -->|"call"| FUN_0148ac0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148ac7c` | `—` | `0x148ac7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148ac0c` | `—` | `0x148ac0c` | `0x148acf6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148acd8` | FUN_0148ac7c | — | UNCONDITIONAL_CALL | Yes | Yes |
