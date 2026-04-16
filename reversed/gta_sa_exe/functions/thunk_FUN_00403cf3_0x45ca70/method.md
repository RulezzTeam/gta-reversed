# Function: `thunk_FUN_00403cf3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ca70` |
| **Signature** | `undefined thunk_FUN_00403cf3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403cf3` @ `0x403cf3` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x45ca71\n0x45ca71"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ca71 | 0x45ca71 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403cf3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403cf3["thunk_FUN_00403cf3"]
    FUN_0045d540_caller["FUN_0045d540"]
    FUN_0045d540_caller --> thunk_FUN_00403cf3
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> thunk_FUN_00403cf3
    FUN_00403cf3_callee["FUN_00403cf3"]
    thunk_FUN_00403cf3 -->|"call"| FUN_00403cf3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045d540` | `—` | `0x45d540` |
| `FUN_0045f59b` | `—` | `0x45f59b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403cf3` | `—` | `0x403cf3` | `0x45ca71` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45d651` | FUN_0045d540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc97` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fcb5` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
