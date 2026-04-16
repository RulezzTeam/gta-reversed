# Function: `FUN_00e3d9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d9d0` |
| **Signature** | `undefined FUN_00e3d9d0(void)` |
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
    BB0["Block 0\n0xe3d9d0\n0xe3d9f9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3d9d0 | 0xe3d9f9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0xcc1320, 8) |
| call_arg | callee: (ram, 0xe3da00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3d9d0["FUN_00e3d9d0"]
    FUN_00e3d9b0_caller["FUN_00e3d9b0"]
    FUN_00e3d9b0_caller --> FUN_00e3d9d0
    allocator___callee["allocator<>"]
    FUN_00e3d9d0 -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_00e3d9d0 -->|"call"| _String_val___callee
    FUN_00e3da00_callee["FUN_00e3da00"]
    FUN_00e3d9d0 -->|"call"| FUN_00e3da00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d9b0` | `—` | `0xe3d9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0xe3d9dc` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0xe3d9e4` | No | No |  |
| `FUN_00e3da00` | `—` | `0xe3da00` | `0xe3d9ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d9ba` | FUN_00e3d9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
