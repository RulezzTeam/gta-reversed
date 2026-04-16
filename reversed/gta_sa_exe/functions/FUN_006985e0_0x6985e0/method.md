# Function: `FUN_006985e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6985e0` |
| **Signature** | `undefined FUN_006985e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6985e0\n0x6985fd"]
    BB1["Block 1\n0x6985ff\n0x698604"]
    BB2["Block 2\n0x698606\n0x698606"]
    BB3["Block 3\n0x698609\n0x69860a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6985e0 | 0x6985fd | 0 | 2 |
| 1 | 0x6985ff | 0x698604 | 1 | 2 |
| 2 | 0x698606 | 0x698606 | 1 | 1 |
| 3 | 0x698609 | 0x69860a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 * |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006985e0["FUN_006985e0"]
    FUN_0061a1d0_caller["FUN_0061a1d0"]
    FUN_0061a1d0_caller --> FUN_006985e0
    None_callee[""]
    FUN_006985e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061a1d0` | `—` | `0x61a1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6985f5` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61a220` | FUN_0061a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61a27a` | FUN_0061a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
