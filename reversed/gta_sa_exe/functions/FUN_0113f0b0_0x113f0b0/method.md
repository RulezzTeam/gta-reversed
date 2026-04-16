# Function: `FUN_0113f0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f0b0` |
| **Signature** | `undefined FUN_0113f0b0(void)` |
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
    BB0["Block 0\n0x113f0b0\n0x113f0e7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f0b0 | 0x113f0e7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0x113f3a0, 8) |
| call_arg | callee: (ram, 0x113f250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f0b0["FUN_0113f0b0"]
    FUN_0113da00_caller["FUN_0113da00"]
    FUN_0113da00_caller --> FUN_0113f0b0
    allocator___callee["allocator<>"]
    FUN_0113f0b0 -->|"call"| allocator___callee
    FUN_0113f3a0_callee["FUN_0113f3a0"]
    FUN_0113f0b0 -->|"call"| FUN_0113f3a0_callee
    FUN_0113f250_callee["FUN_0113f250"]
    FUN_0113f0b0 -->|"call"| FUN_0113f250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113da00` | `—` | `0x113da00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x113f0bc` | No | No |  |
| `FUN_0113f3a0` | `—` | `0x113f3a0` | `0x113f0c4` | No | No |  |
| `FUN_0113f250` | `—` | `0x113f250` | `0x113f0cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113da1f` | FUN_0113da00 | — | UNCONDITIONAL_CALL | Yes | Yes |
