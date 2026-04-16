# Function: `FUN_01135460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135460` |
| **Signature** | `undefined FUN_01135460(void)` |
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
    BB0["Block 0\n0x1135460\n0x11354f3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135460 | 0x11354f3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1557836, 4) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1135310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135460["FUN_01135460"]
    FUN_011352b0_caller["FUN_011352b0"]
    FUN_011352b0_caller --> FUN_01135460
    FUN_0107ea20_caller["FUN_0107ea20"]
    FUN_0107ea20_caller --> FUN_01135460
    FUN_01088b10_caller["FUN_01088b10"]
    FUN_01088b10_caller --> FUN_01135460
    FUN_011567f0_caller["FUN_011567f0"]
    FUN_011567f0_caller --> FUN_01135460
    None_callee[""]
    FUN_01135460 --->|"indirect"| None_callee
    _sprintf_callee["_sprintf"]
    FUN_01135460 -->|"call"| _sprintf_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01135460 -->|"call"| FUN_0115b460_callee
    FUN_01135310_callee["FUN_01135310"]
    FUN_01135460 -->|"call"| FUN_01135310_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011352b0` | `—` | `0x11352b0` |
| `FUN_0107ea20` | `—` | `0x107ea20` |
| `FUN_01088b10` | `—` | `0x1088b10` |
| `FUN_011567f0` | `—` | `0x11567f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557836, 4)` | `—` | `(ram, 0x1557836, 4)` | `0x113547b` | Yes | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x113549e` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11354ba` | No | No |  |
| `FUN_01135310` | `—` | `0x1135310` | `0x11354cf` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11352fa` | FUN_011352b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107ea65` | FUN_0107ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088b67` | FUN_01088b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1156843` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115688a` | FUN_011567f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
