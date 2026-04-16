# Function: `FUN_005386f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5386f0` |
| **Signature** | `undefined FUN_005386f0(void)` |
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
    BB0["Block 0\n0x5386f0\n0x538709"]
    BB1["Block 1\n0x538710\n0x538716"]
    BB2["Block 2\n0x538718\n0x538722"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5386f0 | 0x538709 | 0 | 1 |
| 1 | 0x538710 | 0x538716 | 2 | 2 |
| 2 | 0x538718 | 0x538722 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x836e91, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005386f0["FUN_005386f0"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_005386f0
    FUN_0053bb50_caller["FUN_0053bb50"]
    FUN_0053bb50_caller --> FUN_005386f0
    FUN_00836e91_callee["FUN_00836e91"]
    FUN_005386f0 -->|"call"| FUN_00836e91_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |
| `FUN_0053bb50` | `—` | `0x53bb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00836e91` | `—` | `0x836e91` | `0x5386fb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74746b` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb5a` | FUN_0053bb50 | — | UNCONDITIONAL_CALL | Yes | Yes |
