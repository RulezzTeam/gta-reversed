# Function: `FUN_005b9ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9ab0` |
| **Signature** | `undefined FUN_005b9ab0(void)` |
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
    BB0["Block 0\n0x5b9ab0\n0x5b9b59"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9ab0 | 0x5b9b59 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d8ed0, 8) |
| call_arg | callee: (ram, 0x4d8ed0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9ab0["FUN_005b9ab0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b9ab0
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b9ab0 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b9ab0 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b9ab0 -->|"call"| FUN_004d88a0_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_005b9ab0 -->|"call"| FUN_004d9c10_callee
    FUN_004d8ed0_callee["FUN_004d8ed0"]
    FUN_005b9ab0 -->|"call"| FUN_004d8ed0_callee
    FUN_004d8ed0_callee["FUN_004d8ed0"]
    FUN_005b9ab0 -->|"call"| FUN_004d8ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9afc` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9b09` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9b17` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x5b9b1f` | No | No |  |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` | `0x5b9b3a` | No | No |  |
| `FUN_004d8ed0` | `—` | `0x4d8ed0` | `0x5b9b52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9db9` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
