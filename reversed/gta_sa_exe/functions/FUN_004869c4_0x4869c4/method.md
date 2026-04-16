# Function: `FUN_004869c4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4869c4` |
| **Signature** | `undefined FUN_004869c4(void)` |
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
    BB0["Block 0\n0x4869c4\n0x486add"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4869c4 | 0x486add | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000030` | local | 6 |
| `in_stack_00000034` | local | 6 |
| `in_stack_00000038` | local | 6 |
| `in_stack_0000003c` | local | 7 |
| `in_stack_00000040` | local | 6 |
| `in_stack_00000044` | local | 6 |
| `in_stack_00000048` | local | 7 |
| `in_stack_0000004c` | local | 6 |
| `in_stack_00000050` | local | 6 |
| `in_stack_00000054` | local | 6 |
| `in_stack_00000060` | local | 5 |
| `in_stack_00000090` | local | 5 |
| `in_stack_00000094` | local | 5 |
| `in_stack_00000098` | local | 5 |
| `in_stack_0000009c` | local | 5 |
| `in_stack_000000a0` | local | 5 |
| `in_stack_000000a4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x5674e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004869c4["FUN_004869c4"]
    FUN_00401b61_caller["FUN_00401b61"]
    FUN_00401b61_caller --> FUN_004869c4
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_004869c4 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_004869c4 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_004869c4 -->|"call"| FUN_005674e0_callee
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_004869c4 -->|"call"| FUN_005674e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401b61` | `—` | `0x401b61` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x4869cd` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x486a23` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x486a7c` | No | No |  |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x486ad2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401b73` | FUN_00401b61 | — | UNCONDITIONAL_CALL | Yes | Yes |
