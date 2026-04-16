# Function: `FUN_0113f3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f3a0` |
| **Signature** | `undefined FUN_0113f3a0(void)` |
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
    BB0["Block 0\n0x113f3a0\n0x113f3d2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f3a0 | 0x113f3d2 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246320, 8) |
| call_arg | callee: (ram, 0x1244340, 8) |
| call_arg | callee: (ram, 0x1246320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f3a0["FUN_0113f3a0"]
    FUN_0113f0b0_caller["FUN_0113f0b0"]
    FUN_0113f0b0_caller --> FUN_0113f3a0
    FUN_01242d30_caller["FUN_01242d30"]
    FUN_01242d30_caller --> FUN_0113f3a0
    allocator___callee["allocator<>"]
    FUN_0113f3a0 -->|"call"| allocator___callee
    FUN_01244340_callee["FUN_01244340"]
    FUN_0113f3a0 -->|"call"| FUN_01244340_callee
    allocator___callee["allocator<>"]
    FUN_0113f3a0 -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f0b0` | `—` | `0x113f0b0` |
| `FUN_01242d30` | `—` | `0x1242d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0x113f3b0` | No | No |  |
| `FUN_01244340` | `—` | `0x1244340` | `0x113f3b8` | No | No |  |
| `allocator<>` | `—` | `0x1246320` | `0x113f3c7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f0c4` | FUN_0113f0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242d44` | FUN_01242d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
