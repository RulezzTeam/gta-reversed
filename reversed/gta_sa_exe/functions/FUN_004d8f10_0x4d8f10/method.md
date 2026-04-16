# Function: `FUN_004d8f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8f10` |
| **Signature** | `undefined FUN_004d8f10(void)` |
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
    BB0["Block 0\n0x4d8f10\n0x4d8f24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8f10 | 0x4d8f24 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_stack_00000010` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4f1230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d8f10["FUN_004d8f10"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004d8f10
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> FUN_004d8f10
    FUN_004dbfb0_caller["FUN_004dbfb0"]
    FUN_004dbfb0_caller --> FUN_004d8f10
    FUN_004d76c0_caller["FUN_004d76c0"]
    FUN_004d76c0_caller --> FUN_004d8f10
    FUN_004f1230_callee["FUN_004f1230"]
    FUN_004d8f10 -->|"call"| FUN_004f1230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |
| `FUN_004ea930` | `—` | `0x4ea930` |
| `FUN_004dbfb0` | `—` | `0x4dbfb0` |
| `FUN_004d76c0` | `—` | `0x4d76c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f1230` | `—` | `0x4f1230` | `0x4d8f24` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebb11` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7763` | FUN_004d76c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea9f3` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eac20` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc008` | FUN_004dbfb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
