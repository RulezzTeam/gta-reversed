# Function: `FUN_0113f430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f430` |
| **Signature** | `undefined FUN_0113f430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x113f430\n0x113f485"]
    BB1["Block 1\n0x113f48d\n0x113f496"]
    BB2["Block 2\n0x113f4c5\n0x113f4c8"]
    BB3["Block 3\n0x113f487\n0x113f4c3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f430 | 0x113f485 | 0 | 1 |
| 1 | 0x113f48d | 0x113f496 | 2 | 2 |
| 2 | 0x113f4c5 | 0x113f4c8 | 1 | 0 |
| 3 | 0x113f487 | 0x113f4c3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 2 |
| `puVar3` | local | 2 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x113f420, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f690, 8) |
| call_arg | callee: (ram, 0x1097ba0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f430["FUN_0113f430"]
    FUN_0113f330_caller["FUN_0113f330"]
    FUN_0113f330_caller --> FUN_0113f430
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f430 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f430 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f420_callee["FUN_0113f420"]
    FUN_0113f430 -->|"call"| FUN_0113f420_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_0113f430 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f690_callee["FUN_0113f690"]
    FUN_0113f430 -->|"call"| FUN_0113f690_callee
    deallocate_callee["deallocate"]
    FUN_0113f430 -->|"call"| deallocate_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f330` | `—` | `0x113f330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f440` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f454` | No | No |  |
| `FUN_0113f420` | `—` | `0x113f420` | `0x113f46b` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0x113f49c` | No | No |  |
| `FUN_0113f690` | `—` | `0x113f690` | `0x113f4b0` | No | No |  |
| `deallocate` | `—` | `0x1097ba0` | `0x113f4be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f33a` | FUN_0113f330 | — | UNCONDITIONAL_CALL | Yes | Yes |
