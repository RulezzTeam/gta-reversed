# Function: `FUN_0043e690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e690` |
| **Signature** | `undefined FUN_0043e690(void)` |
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
    BB0["Block 0\n0x43e690\n0x43e6c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e690 | 0x43e6c0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x555cb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e690["FUN_0043e690"]
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0043e690
    FUN_00555cb0_callee["FUN_00555cb0"]
    FUN_0043e690 -->|"call"| FUN_00555cb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004404a0` | `—` | `0x4404a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00555cb0` | `—` | `0x555cb0` | `0x43e6b8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x440552` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440816` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
