# Function: `FUN_01242d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1242d30` |
| **Signature** | `undefined FUN_01242d30(void)` |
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
    BB0["Block 0\n0x1242d30\n0x1242d67"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1242d30 | 0x1242d67 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1243620, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01242d30["FUN_01242d30"]
    FUN_01242a50_caller["FUN_01242a50"]
    FUN_01242a50_caller --> FUN_01242d30
    allocator___callee["allocator<>"]
    FUN_01242d30 -->|"call"| allocator___callee
    FUN_0113f3a0_callee["FUN_0113f3a0"]
    FUN_01242d30 -->|"call"| FUN_0113f3a0_callee
    FUN_01243620_callee["FUN_01243620"]
    FUN_01242d30 -->|"call"| FUN_01243620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242a50` | `—` | `0x1242a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x1242d3c` | No | No |  |
| `FUN_0113f3a0` | `—` | `0x113f3a0` | `0x1242d44` | No | No |  |
| `FUN_01243620` | `—` | `0x1243620` | `0x1242d4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242a74` | FUN_01242a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
