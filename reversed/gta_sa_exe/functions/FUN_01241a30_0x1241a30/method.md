# Function: `FUN_01241a30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1241a30` |
| **Signature** | `undefined FUN_01241a30(void)` |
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
    BB0["Block 0\n0x1241a30\n0x1241a6d"]
    BB1["Block 1\n0x1241a7c\n0x1241a7c"]
    BB2["Block 2\n0x1241a6f\n0x1241a7a"]
    BB3["Block 3\n0x1241a83\n0x1241ab9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1241a30 | 0x1241a6d | 0 | 2 |
| 1 | 0x1241a7c | 0x1241a7c | 1 | 1 |
| 2 | 0x1241a6f | 0x1241a7a | 1 | 1 |
| 3 | 0x1241a83 | 0x1241ab9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_24` | local | 3 |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 5 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1241ae0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1241ac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01241a30["FUN_01241a30"]
    operator_new_callee["operator_new"]
    FUN_01241a30 -->|"call"| operator_new_callee
    FUN_01241ae0_callee["FUN_01241ae0"]
    FUN_01241a30 -->|"call"| FUN_01241ae0_callee
    FUN_01241ac0_callee["FUN_01241ac0"]
    FUN_01241a30 -->|"call"| FUN_01241ac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x115c14d` | `0x1241a57` | No | No |  |
| `FUN_01241ae0` | `—` | `0x1241ae0` | `0x1241a72` | No | No |  |
| `FUN_01241ac0` | `—` | `0x1241ac0` | `0x1241aa7` | No | No |  |
