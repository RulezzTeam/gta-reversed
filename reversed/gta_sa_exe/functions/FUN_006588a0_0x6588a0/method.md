# Function: `FUN_006588a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6588a0` |
| **Signature** | `undefined FUN_006588a0(void)` |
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
    BB0["Block 0\n0x6588a0\n0x6588d0"]
    BB1["Block 1\n0x6588d2\n0x6588d9"]
    BB2["Block 2\n0x6588de\n0x6588fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6588a0 | 0x6588d0 | 0 | 2 |
| 1 | 0x6588d2 | 0x6588d9 | 1 | 1 |
| 2 | 0x6588de | 0x6588fc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006588a0["FUN_006588a0"]
    FUN_00659e10_caller["FUN_00659e10"]
    FUN_00659e10_caller --> FUN_006588a0
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_006588a0 -->|"call"| FUN_004cebe0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_006588a0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00659e10` | `—` | `0x659e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6588d9` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x6588e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x659e13` | FUN_00659e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
