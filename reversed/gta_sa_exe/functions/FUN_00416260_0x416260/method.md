# Function: `FUN_00416260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416260` |
| **Signature** | `undefined FUN_00416260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x416260\n0x41629b"]
    BB1["Block 1\n0x4162a0\n0x4162c6"]
    BB2["Block 2\n0x4162c8\n0x4162d2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416260 | 0x41629b | 0 | 1 |
| 1 | 0x4162a0 | 0x4162c6 | 2 | 2 |
| 2 | 0x4162c8 | 0x4162d2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x10000031, 4) |
| global_write | addr: (unique, 0x10000035, 4) |
| global_write | addr: (unique, 0x10000039, 4) |
| call_arg | callee: (ram, 0x4113f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00416260["FUN_00416260"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_00416260
    operator_new_callee["operator_new"]
    FUN_00416260 -->|"call"| operator_new_callee
    FUN_004113f0_callee["FUN_004113f0"]
    FUN_00416260 -->|"call"| FUN_004113f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x416265` | No | Yes | operator_new |
| `FUN_004113f0` | `—` | `0x4113f0` | `0x4162d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf923` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
