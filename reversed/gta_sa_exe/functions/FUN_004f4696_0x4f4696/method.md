# Function: `FUN_004f4696`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4696` |
| **Signature** | `undefined FUN_004f4696(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4696\n0x4f46a2"]
    BB1["Block 1\n0x4f46af\n0x4f4700"]
    BB2["Block 2\n0x4f46a4\n0x4f46ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4696 | 0x4f46a2 | 0 | 2 |
| 1 | 0x4f46af | 0x4f4700 | 1 | 0 |
| 2 | 0x4f46a4 | 0x4f46ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_stack_00000158` | local | 7 |
| `in_stack_00000168` | local | 7 |
| `lpString1` | local | 1 |
| `lpString2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8580dc, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x8580d4, 8) |
| call_arg | callee: (ram, 0x8580d8, 8) |
| call_arg | callee: (ram, 0x85810c, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4696["FUN_004f4696"]
    FUN_00401908_caller["FUN_00401908"]
    FUN_00401908_caller --> FUN_004f4696
    None_callee[""]
    FUN_004f4696 -->|"call"| None_callee
    operator_new_callee["operator_new"]
    FUN_004f4696 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_004f4696 -->|"call"| None_callee
    None_callee[""]
    FUN_004f4696 -->|"call"| None_callee
    None_callee[""]
    FUN_004f4696 -->|"call"| None_callee
    _free_callee["_free"]
    FUN_004f4696 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401908` | `—` | `0x401908` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8580dc` | `—` | `0x8580dc` | `0x4f46c1` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x4f46c7` | No | Yes | operator_new |
| `0x8580d4` | `—` | `0x8580d4` | `0x4f46d3` | No | No |  |
| `0x8580d8` | `—` | `0x8580d8` | `0x4f46df` | No | No |  |
| `0x85810c` | `—` | `0x85810c` | `0x4f46f3` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x4f4700` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40190e` | FUN_00401908 | — | UNCONDITIONAL_CALL | Yes | Yes |
