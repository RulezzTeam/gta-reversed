# Function: `FUN_00770767`

| Property | Value |
| -------- | ----- |
| **Address** | `0x770767` |
| **Signature** | `undefined FUN_00770767(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x770767\n0x770770"]
    BB1["Block 1\n0x770772\n0x77077a"]
    BB2["Block 2\n0x77077c\n0x77079d"]
    BB3["Block 3\n0x77079f\n0x7707a5"]
    BB4["Block 4\n0x7707a8\n0x7707b4"]
    BB5["Block 5\n0x7707b0\n0x7707b4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x770767 | 0x770770 | 0 | 2 |
| 1 | 0x770772 | 0x77077a | 1 | 2 |
| 2 | 0x77077c | 0x77079d | 1 | 2 |
| 3 | 0x77079f | 0x7707a5 | 1 | 1 |
| 4 | 0x7707a8 | 0x7707b4 | 2 | 0 |
| 5 | 0x7707b0 | 0x7707b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00770767["FUN_00770767"]
    FUN_00770859_caller["FUN_00770859"]
    FUN_00770859_caller --> FUN_00770767
    None_callee[""]
    FUN_00770767 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00770859` | `—` | `0x770859` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x770797` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x770fba` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
