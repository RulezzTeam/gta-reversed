# Function: `FUN_005b99f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b99f0` |
| **Signature** | `undefined FUN_005b99f0(void)` |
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
    BB0["Block 0\n0x5b99f0\n0x5b99fe"]
    BB1["Block 1\n0x5b9a00\n0x5b9a0b"]
    BB2["Block 2\n0x5b9a0d\n0x5b9a5a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b99f0 | 0x5b99fe | 0 | 1 |
| 1 | 0x5b9a00 | 0x5b9a0b | 2 | 2 |
| 2 | 0x5b9a0d | 0x5b9a5a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| call_arg | callee: (ram, 0x4d88a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b99f0["FUN_005b99f0"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_005b99f0
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b99f0 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b99f0 -->|"call"| FUN_004d88a0_callee
    FUN_004d88a0_callee["FUN_004d88a0"]
    FUN_005b99f0 -->|"call"| FUN_004d88a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9a19` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9a27` | No | No |  |
| `FUN_004d88a0` | `—` | `0x4d88a0` | `0x5b9a35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b9dd5` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
