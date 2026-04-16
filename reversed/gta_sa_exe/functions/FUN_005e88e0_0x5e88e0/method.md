# Function: `FUN_005e88e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e88e0` |
| **Signature** | `undefined FUN_005e88e0(void)` |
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
    BB0["Block 0\n0x5e88e0\n0x5e890a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e88e0 | 0x5e890a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3b60, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e88e0["FUN_005e88e0"]
    FUN_0052a012_caller["FUN_0052a012"]
    FUN_0052a012_caller --> FUN_005e88e0
    FUN_005e3b60_callee["FUN_005e3b60"]
    FUN_005e88e0 -->|"call"| FUN_005e3b60_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_005e88e0 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0052a012` | `—` | `0x52a012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` | `0x5e88f3` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x5e88fa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52ab0f` | FUN_0052a012 | — | UNCONDITIONAL_CALL | Yes | Yes |
