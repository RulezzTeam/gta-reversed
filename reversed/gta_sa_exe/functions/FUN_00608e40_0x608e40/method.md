# Function: `FUN_00608e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608e40` |
| **Signature** | `undefined FUN_00608e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x608e40\n0x608e72"]
    BB1["Block 1\n0x608e93\n0x608e93"]
    BB2["Block 2\n0x608e74\n0x608e91"]
    BB3["Block 3\n0x608e95\n0x608ea5"]
    BB4["Block 4\n0x608ea6\n0x608ec6"]
    BB5["Block 5\n0x608ec8\n0x608edb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608e40 | 0x608e72 | 0 | 2 |
| 1 | 0x608e93 | 0x608e93 | 1 | 1 |
| 2 | 0x608e74 | 0x608e91 | 1 | 1 |
| 3 | 0x608e95 | 0x608ea5 | 2 | 1 |
| 4 | 0x608ea6 | 0x608ec6 | 2 | 2 |
| 5 | 0x608ec8 | 0x608edb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `puStack_8` | local | 5 |
| `puVar1` | local | 3 |
| `puVar2` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x608b30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608e40["FUN_00608e40"]
    FUN_005debb0_caller["FUN_005debb0"]
    FUN_005debb0_caller --> FUN_00608e40
    operator_new_callee["operator_new"]
    FUN_00608e40 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_00608e40 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_00608b30_callee["FUN_00608b30"]
    FUN_00608e40 -->|"call"| FUN_00608b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005debb0` | `—` | `0x5debb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x608e5c` | No | Yes | operator_new |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x608e8c` | No | No |  |
| `FUN_00608b30` | `—` | `0x608b30` | `0x608ec8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5debb0` | FUN_005debb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
