# Function: `thunk_FUN_01562470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48df30` |
| **Signature** | `undefined thunk_FUN_01562470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01562470` @ `0x1562470` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48df30\n0x1562499"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48df30 | 0x1562499 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a900, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01562470["thunk_FUN_01562470"]
    FUN_00654c86_caller["FUN_00654c86"]
    FUN_00654c86_caller --> thunk_FUN_01562470
    FUN_0068d916_caller["FUN_0068d916"]
    FUN_0068d916_caller --> thunk_FUN_01562470
    FUN_00674140_caller["FUN_00674140"]
    FUN_00674140_caller --> thunk_FUN_01562470
    FUN_00671cb0_caller["FUN_00671cb0"]
    FUN_00671cb0_caller --> thunk_FUN_01562470
    FUN_006749f0_caller["FUN_006749f0"]
    FUN_006749f0_caller --> thunk_FUN_01562470
    FUN_0061a900_callee["FUN_0061a900"]
    thunk_FUN_01562470 -->|"call"| FUN_0061a900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00654c86` | `—` | `0x654c86` |
| `FUN_0068d916` | `—` | `0x68d916` |
| `FUN_00674140` | `—` | `0x674140` |
| `FUN_00671cb0` | `—` | `0x671cb0` |
| `FUN_006749f0` | `—` | `0x6749f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a900` | `—` | `0x61a900` | `0x156248b` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x674a73` | FUN_006749f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654cf3` | FUN_00654c86 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62bb52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x671d21` | FUN_00671cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674231` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674286` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6743a6` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67444e` | FUN_00674140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d974` | FUN_0068d916 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690aba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654aba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654b2a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490309` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1562470` | FUN_01562470 | thunk_FUN_01562470 | — | UNCONDITIONAL_JUMP | No | Yes |
