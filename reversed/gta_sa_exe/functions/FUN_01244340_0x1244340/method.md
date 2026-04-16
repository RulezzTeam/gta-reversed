# Function: `FUN_01244340`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244340` |
| **Signature** | `undefined FUN_01244340(void)` |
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
    BB0["Block 0\n0x1244340\n0x1244372"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244340 | 0x1244372 | 0 | 0 |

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
| call_arg | callee: (ram, 0xcc1320, 8) |
| call_arg | callee: (ram, 0x1246320, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244340["FUN_01244340"]
    FUN_0113f3a0_caller["FUN_0113f3a0"]
    FUN_0113f3a0_caller --> FUN_01244340
    allocator___callee["allocator<>"]
    FUN_01244340 -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_01244340 -->|"call"| _String_val___callee
    allocator___callee["allocator<>"]
    FUN_01244340 -->|"call"| allocator___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f3a0` | `—` | `0x113f3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1246320` | `0x1244350` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0x1244358` | No | No |  |
| `allocator<>` | `—` | `0x1246320` | `0x1244367` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f3b8` | FUN_0113f3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
