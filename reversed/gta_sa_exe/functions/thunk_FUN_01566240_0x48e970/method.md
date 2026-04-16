# Function: `thunk_FUN_01566240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e970` |
| **Signature** | `undefined thunk_FUN_01566240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566240` @ `0x1566240` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x48e970\n0x1566273"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e970 | 0x1566273 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61abe0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566240["thunk_FUN_01566240"]
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> thunk_FUN_01566240
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> thunk_FUN_01566240
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> thunk_FUN_01566240
    FUN_00697b76_caller["FUN_00697b76"]
    FUN_00697b76_caller --> thunk_FUN_01566240
    FUN_0061abe0_callee["FUN_0061abe0"]
    thunk_FUN_01566240 -->|"call"| FUN_0061abe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_00697b76` | `—` | `0x697b76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061abe0` | `—` | `0x61abe0` | `0x1566265` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c117b` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1b39` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2a03` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x697c9f` | FUN_00697b76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4901ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566240` | FUN_01566240 | thunk_FUN_01566240 | — | UNCONDITIONAL_JUMP | No | Yes |
