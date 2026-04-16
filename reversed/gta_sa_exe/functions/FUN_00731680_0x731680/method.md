# Function: `FUN_00731680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731680` |
| **Signature** | `undefined FUN_00731680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x731680\n0x731689"]
    BB1["Block 1\n0x73168b\n0x731697"]
    BB2["Block 2\n0x73169a\n0x73169d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731680 | 0x731689 | 0 | 2 |
| 1 | 0x73168b | 0x731697 | 1 | 1 |
| 2 | 0x73169a | 0x73169d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| call_arg | callee: (ram, 0x7f39c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731680["FUN_00731680"]
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_00731680 -->|"call"| FUN_007f3820_callee
    FUN_007f39c0_callee["FUN_007f39c0"]
    FUN_00731680 -->|"call"| FUN_007f39c0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x73168c` | No | No |  |
| `FUN_007f39c0` | `—` | `0x7f39c0` | `0x731692` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x731eb8` | FUN_00731e90 | — | DATA | No | Yes |
