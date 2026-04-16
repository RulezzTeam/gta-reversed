# Function: `FUN_004d5db0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5db0` |
| **Signature** | `undefined FUN_004d5db0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d5db0\n0x4d5dc6"]
    BB1["Block 1\n0x4d5dc8\n0x4d5dd0"]
    BB2["Block 2\n0x4d5dd2\n0x4d5df0"]
    BB3["Block 3\n0x4d5df2\n0x4d5dfa"]
    BB4["Block 4\n0x4d5dfc\n0x4d5e11"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5db0 | 0x4d5dc6 | 0 | 1 |
| 1 | 0x4d5dc8 | 0x4d5dd0 | 2 | 2 |
| 2 | 0x4d5dd2 | 0x4d5df0 | 1 | 1 |
| 3 | 0x4d5df2 | 0x4d5dfa | 2 | 2 |
| 4 | 0x4d5dfc | 0x4d5e11 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 2 |
| `iVar3` | local | 2 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char * |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x836c58, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x836c58, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5db0["FUN_004d5db0"]
    FUN_00836c58_callee["FUN_00836c58"]
    FUN_004d5db0 -->|"call"| FUN_00836c58_callee
    FUN_00836c58_callee["FUN_00836c58"]
    FUN_004d5db0 -->|"call"| FUN_00836c58_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00836c58` | `—` | `0x836c58` | `0x4d5dd3` | No | No |  |
| `FUN_00836c58` | `—` | `0x836c58` | `0x4d5dfd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x475ea8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
