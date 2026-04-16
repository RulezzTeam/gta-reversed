# Function: `FUN_007828c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7828c3` |
| **Signature** | `undefined FUN_007828c3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7828c3\n0x7828d0"]
    BB1["Block 1\n0x7828db\n0x7828db"]
    BB2["Block 2\n0x7828d2\n0x7828d9"]
    BB3["Block 3\n0x7828dd\n0x7828df"]
    BB4["Block 4\n0x7828e3\n0x782902"]
    BB5["Block 5\n0x7828e1\n0x7828e2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7828c3 | 0x7828d0 | 0 | 2 |
| 1 | 0x7828db | 0x7828db | 1 | 1 |
| 2 | 0x7828d2 | 0x7828d9 | 1 | 1 |
| 3 | 0x7828dd | 0x7828df | 2 | 2 |
| 4 | 0x7828e3 | 0x782902 | 1 | 0 |
| 5 | 0x7828e1 | 0x7828e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782811, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007828c3["FUN_007828c3"]
    FUN_00793567_caller["FUN_00793567"]
    FUN_00793567_caller --> FUN_007828c3
    operator_new_callee["operator_new"]
    FUN_007828c3 -->|"call"| operator_new_callee
    FUN_00782811_callee["FUN_00782811"]
    FUN_007828c3 -->|"call"| FUN_00782811_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793567` | `—` | `0x793567` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7828c8` | No | No |  |
| `FUN_00782811` | `—` | `0x782811` | `0x7828d4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7939f9` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793afe` | FUN_00793567 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x87aef8` | — | — | DATA | No | Yes |
