# Function: `FUN_01178ac9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1178ac9` |
| **Signature** | `undefined FUN_01178ac9(void)` |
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
    BB0["Block 0\n0x1178ac9\n0x1178b1f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1178ac9 | 0x1178b1f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `pcVar3` | local | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1178af6, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01178ac9["FUN_01178ac9"]
    FUN_0117a8b0_caller["FUN_0117a8b0"]
    FUN_0117a8b0_caller --> FUN_01178ac9
    FUN_0117aad0_caller["FUN_0117aad0"]
    FUN_0117aad0_caller --> FUN_01178ac9
    None_callee[""]
    FUN_01178ac9 -->|"call"| None_callee
    None_callee[""]
    FUN_01178ac9 -->|"call"| None_callee
    None_callee[""]
    FUN_01178ac9 -->|"call"| None_callee
    None_callee[""]
    FUN_01178ac9 -->|"call"| None_callee
    None_callee[""]
    FUN_01178ac9 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0117a8b0` | `—` | `0x117a8b0` |
| `FUN_0117aad0` | `—` | `0x117aad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1178af6` | `—` | `0x1178af6` | `0x1178aeb` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1178b0a` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1178b0a` | No | No |  |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x1178b14` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x1178b14` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x117a995` | FUN_0117a8b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x117abb5` | FUN_0117aad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
