# Function: `FUN_01156de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156de0` |
| **Signature** | `undefined FUN_01156de0(void)` |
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
    BB0["Block 0\n0x1156de0\n0x1156e2f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156de0 | 0x1156e2f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `sVar1` | local | 1 |
| `uStack_3` | local | 2 |
| `uStack_4` | local | 2 |
| `uStack_5` | local | 2 |
| `uStack_6` | local | 2 |
| `uStack_7` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |
| `uStack_a` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156de0["FUN_01156de0"]
    FUN_01157740_caller["FUN_01157740"]
    FUN_01157740_caller --> FUN_01156de0
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01156de0 -->|"call"| FUN_01156bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157740` | `—` | `0x1157740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1156e1f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115776a` | FUN_01157740 | — | UNCONDITIONAL_CALL | Yes | Yes |
