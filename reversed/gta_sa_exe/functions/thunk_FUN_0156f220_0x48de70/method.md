# Function: `thunk_FUN_0156f220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48de70` |
| **Signature** | `undefined thunk_FUN_0156f220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f220` @ `0x156f220` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48de70\n0x156f249"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48de70 | 0x156f249 | 0 | 0 |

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
    thunk_FUN_0156f220["thunk_FUN_0156f220"]
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> thunk_FUN_0156f220
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> thunk_FUN_0156f220
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> thunk_FUN_0156f220
    FUN_0061a900_callee["FUN_0061a900"]
    thunk_FUN_0156f220 -->|"call"| FUN_0061a900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a900` | `—` | `0x61a900` | `0x156f23b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c29d4` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1a37` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697bea` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490175` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f220` | FUN_0156f220 | thunk_FUN_0156f220 | — | UNCONDITIONAL_JUMP | No | Yes |
