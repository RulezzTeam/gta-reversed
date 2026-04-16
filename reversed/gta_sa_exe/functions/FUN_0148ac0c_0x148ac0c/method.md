# Function: `FUN_0148ac0c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ac0c` |
| **Signature** | `undefined FUN_0148ac0c(void)` |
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
    BB0["Block 0\n0x148ac0c\n0x148ac21"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ac0c | 0x148ac21 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148ac2c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148ac0c["FUN_0148ac0c"]
    FUN_0148acec_caller["FUN_0148acec"]
    FUN_0148acec_caller --> FUN_0148ac0c
    FUN_0148abbc_caller["FUN_0148abbc"]
    FUN_0148abbc_caller --> FUN_0148ac0c
    _basic_string___callee["~basic_string<>"]
    FUN_0148ac0c -->|"call"| _basic_string___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148acec` | `—` | `0x148acec` |
| `FUN_0148abbc` | `—` | `0x148abbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~basic_string<>` | `—` | `0x148ac2c` | `0x148ac19` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148abfe` | FUN_0148abbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148acf6` | FUN_0148acec | — | UNCONDITIONAL_CALL | Yes | Yes |
