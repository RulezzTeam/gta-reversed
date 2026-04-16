# Function: `FUN_011353c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11353c0` |
| **Signature** | `undefined FUN_011353c0(void)` |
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
    BB0["Block 0\n0x11353c0\n0x1135453"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11353c0 | 0x1135453 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155774a, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1135310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011353c0["FUN_011353c0"]
    FUN_01088b10_caller["FUN_01088b10"]
    FUN_01088b10_caller --> FUN_011353c0
    None_callee[""]
    FUN_011353c0 --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_011353c0 -->|"call"| _sprintf_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011353c0 -->|"call"| FUN_0115b460_callee
    FUN_01135310_callee["FUN_01135310"]
    FUN_011353c0 -->|"call"| FUN_01135310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088b10` | `—` | `0x1088b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155774a, 4)` | `—` | `(ram, 0x155774a, 4)` | `0x11353db` | Yes | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11353fe` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113541a` | No | No |  |
| `FUN_01135310` | `—` | `0x1135310` | `0x113542f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088b7a` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
