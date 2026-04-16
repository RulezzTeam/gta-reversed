# Function: `FUN_0156b6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x156b6f0` |
| **Signature** | `undefined FUN_0156b6f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.HOODLUM` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x156b6f0\n0x156b6fb"]
    BB1["Block 1\n0x156b730\n0x156b766"]
    BB2["Block 2\n0x156b6fd\n0x156b72f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x156b6f0 | 0x156b6fb | 0 | 2 |
| 1 | 0x156b730 | 0x156b766 | 1 | 0 |
| 2 | 0x156b6fd | 0x156b72f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49be70, 8) |
| call_arg | callee: (ram, 0x49be70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x49be70, 8) |
| call_arg | callee: (ram, 0x49be70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0156b6f0["FUN_0156b6f0"]
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0156b6f0 -->|"call"| FUN_0049be70_callee
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0156b6f0 -->|"call"| FUN_0049be70_callee
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0156b6f0 -->|"call"| FUN_0049be70_callee
    FUN_0049be70_callee["FUN_0049be70"]
    FUN_0156b6f0 -->|"call"| FUN_0049be70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049be70` | `—` | `0x49be70` | `0x156b70f` | No | No |  |
| `FUN_0049be70` | `—` | `0x49be70` | `0x156b726` | No | No |  |
| `FUN_0049be70` | `—` | `0x49be70` | `0x156b744` | No | No |  |
| `FUN_0049be70` | `—` | `0x49be70` | `0x156b75d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49bef0` | thunk_FUN_0156b6f0 | — | UNCONDITIONAL_JUMP | No | Yes |
