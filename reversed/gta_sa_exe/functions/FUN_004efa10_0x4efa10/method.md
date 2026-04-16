# Function: `FUN_004efa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efa10` |
| **Signature** | `undefined FUN_004efa10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4efa10\n0x4efa1a"]
    BB1["Block 1\n0x4efa30\n0x4efa95"]
    BB2["Block 2\n0x4efa1c\n0x4efa2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efa10 | 0x4efa1a | 0 | 2 |
| 1 | 0x4efa30 | 0x4efa95 | 1 | 0 |
| 2 | 0x4efa1c | 0x4efa2f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d80b0, 8) |
| call_arg | callee: (ram, 0x4d7f20, 8) |
| call_arg | callee: (ram, 0x4d7f60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004efa10["FUN_004efa10"]
    FUN_004f0000_caller["FUN_004f0000"]
    FUN_004f0000_caller --> FUN_004efa10
    FUN_004d80b0_callee["FUN_004d80b0"]
    FUN_004efa10 -->|"call"| FUN_004d80b0_callee
    FUN_004d7f20_callee["FUN_004d7f20"]
    FUN_004efa10 -->|"call"| FUN_004d7f20_callee
    FUN_004d7f60_callee["FUN_004d7f60"]
    FUN_004efa10 -->|"call"| FUN_004d7f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f0000` | `—` | `0x4f0000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d80b0` | `—` | `0x4d80b0` | `0x4efa39` | No | No |  |
| `FUN_004d7f20` | `—` | `0x4d7f20` | `0x4efa68` | No | No |  |
| `FUN_004d7f60` | `—` | `0x4d7f60` | `0x4efa76` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f041a` | FUN_004f0000 | — | UNCONDITIONAL_CALL | Yes | Yes |
