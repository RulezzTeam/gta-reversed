# Function: `FUN_00646a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646a00` |
| **Signature** | `undefined FUN_00646a00(void)` |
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
    BB0["Block 0\n0x646a00\n0x646a33"]
    BB1["Block 1\n0x646a35\n0x646a36"]
    BB2["Block 2\n0x646a3b\n0x646a59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646a00 | 0x646a33 | 0 | 2 |
| 1 | 0x646a35 | 0x646a36 | 1 | 1 |
| 2 | 0x646a3b | 0x646a59 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646a00["FUN_00646a00"]
    FUN_0064b440_caller["FUN_0064b440"]
    FUN_0064b440_caller --> FUN_00646a00
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00646a00 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00646a00 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064b440` | `—` | `0x64b440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x646a36` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x646a45` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64b443` | FUN_0064b440 | — | UNCONDITIONAL_CALL | Yes | Yes |
