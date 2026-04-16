# Function: `FUN_01140ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140ee0` |
| **Signature** | `undefined FUN_01140ee0(void)` |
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
    BB0["Block 0\n0x1140ee0\n0x1140f09"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140ee0 | 0x1140f09 | 0 | 0 |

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
| call_arg | callee: (ram, 0x1141060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01140ee0["FUN_01140ee0"]
    FUN_01140a60_caller["FUN_01140a60"]
    FUN_01140a60_caller --> FUN_01140ee0
    allocator___callee["allocator<>"]
    FUN_01140ee0 -->|"call"| allocator___callee
    _String_val___callee["_String_val<>"]
    FUN_01140ee0 -->|"call"| _String_val___callee
    FUN_01141060_callee["FUN_01141060"]
    FUN_01140ee0 -->|"call"| FUN_01141060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140a60` | `—` | `0x1140a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0x1140eec` | No | No |  |
| `_String_val<>` | `—` | `0xcc1320` | `0x1140ef4` | No | No |  |
| `FUN_01141060` | `—` | `0x1141060` | `0x1140efe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140a8e` | FUN_01140a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
