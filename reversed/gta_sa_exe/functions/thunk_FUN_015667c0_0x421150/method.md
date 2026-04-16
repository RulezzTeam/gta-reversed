# Function: `thunk_FUN_015667c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x421150` |
| **Signature** | `undefined thunk_FUN_015667c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015667c0` @ `0x15667c0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x421150\n0x15667e6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x421150 | 0x15667e6 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined1 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000019, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015667c0["thunk_FUN_015667c0"]
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> thunk_FUN_015667c0
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> thunk_FUN_015667c0
    FUN_0065b460_caller["FUN_0065b460"]
    FUN_0065b460_caller --> thunk_FUN_015667c0
    FUN_00433ea0_caller["FUN_00433ea0"]
    FUN_00433ea0_caller --> thunk_FUN_015667c0
    FUN_00433ba0_caller["FUN_00433ba0"]
    FUN_00433ba0_caller --> thunk_FUN_015667c0
    FUN_00642fa0_caller["FUN_00642fa0"]
    FUN_00642fa0_caller --> thunk_FUN_015667c0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    thunk_FUN_015667c0 -->|"call"| FUN_0061a3b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_0065b460` | `—` | `0x65b460` |
| `FUN_00433ea0` | `—` | `0x433ea0` |
| `FUN_00433ba0` | `—` | `0x433ba0` |
| `FUN_00642fa0` | `—` | `0x642fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x15667c3` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bb3e7` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb43d` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb506` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b4ca` | FUN_0065b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6430d3` | FUN_00642fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48656a` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49595d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4959f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4927ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4340e3` | FUN_00433ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433db5` | FUN_00433ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15667c0` | FUN_015667c0 | thunk_FUN_015667c0 | — | UNCONDITIONAL_JUMP | No | Yes |
