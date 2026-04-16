# Function: `FUN_0043b9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43b9a0` |
| **Signature** | `undefined FUN_0043b9a0(void)` |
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
    BB0["Block 0\n0x43b9a0\n0x43c108"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43b9a0 | 0x43c108 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_000000a4` | local | 1 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x5eff60, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043b9a0["FUN_0043b9a0"]
    FUN_00401a1d_caller["FUN_00401a1d"]
    FUN_00401a1d_caller --> FUN_0043b9a0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0043b9a0 -->|"call"| FUN_00571b70_callee
    FUN_005eff60_callee["FUN_005eff60"]
    FUN_0043b9a0 -->|"call"| FUN_005eff60_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0043b9a0 -->|"call"| FUN_00618970_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0043b9a0 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401a1d` | `—` | `0x401a1d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x43b9b2` | No | No |  |
| `FUN_005eff60` | `—` | `0x5eff60` | `0x43b9c9` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x43b9f0` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x43ba17` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401a30` | FUN_00401a1d | — | UNCONDITIONAL_CALL | Yes | Yes |
