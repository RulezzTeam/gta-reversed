# Function: `FUN_007c8840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8840` |
| **Signature** | `undefined FUN_007c8840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8840\n0x7c8867"]
    BB1["Block 1\n0x7c886c\n0x7c887e"]
    BB2["Block 2\n0x7c8883\n0x7c88a4"]
    BB3["Block 3\n0x7c8880\n0x7c8882"]
    BB4["Block 4\n0x7c8869\n0x7c886b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8840 | 0x7c8867 | 0 | 2 |
| 1 | 0x7c886c | 0x7c887e | 1 | 2 |
| 2 | 0x7c8883 | 0x7c88a4 | 1 | 0 |
| 3 | 0x7c8880 | 0x7c8882 | 1 | 0 |
| 4 | 0x7c8869 | 0x7c886b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed460, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8840["FUN_007c8840"]
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_007c8840 -->|"call"| FUN_007ed270_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007c8840 -->|"call"| FUN_007ed460_callee
    FUN_007ed460_callee["FUN_007ed460"]
    FUN_007c8840 -->|"call"| FUN_007ed460_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x7c885d` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7c8874` | No | No |  |
| `FUN_007ed460` | `—` | `0x7ed460` | `0x7c8894` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6d0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
