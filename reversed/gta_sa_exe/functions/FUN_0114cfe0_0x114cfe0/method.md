# Function: `FUN_0114cfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114cfe0` |
| **Signature** | `undefined FUN_0114cfe0(void)` |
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
    BB0["Block 0\n0x114cfe0\n0x114cff1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114cfe0 | 0x114cff1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x114cf00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114cfe0["FUN_0114cfe0"]
    FUN_0114ccb0_caller["FUN_0114ccb0"]
    FUN_0114ccb0_caller --> FUN_0114cfe0
    FUN_0114cf00_callee["FUN_0114cf00"]
    FUN_0114cfe0 -->|"call"| FUN_0114cf00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114ccb0` | `—` | `0x114ccb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0114cf00` | `—` | `0x114cf00` | `0x114cfe3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114ccd3` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cd79` | FUN_0114ccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
