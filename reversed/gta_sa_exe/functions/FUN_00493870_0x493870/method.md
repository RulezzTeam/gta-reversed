# Function: `FUN_00493870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493870` |
| **Signature** | `undefined FUN_00493870(void)` |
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
    BB0["Block 0\n0x493870\n0x49387d"]
    BB1["Block 1\n0x49387f\n0x493885"]
    BB2["Block 2\n0x493888\n0x49388b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493870 | 0x49387d | 0 | 2 |
| 1 | 0x49387f | 0x493885 | 1 | 1 |
| 2 | 0x493888 | 0x49388b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x493890, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00493870["FUN_00493870"]
    thunk_FUN_01566130_callee["thunk_FUN_01566130"]
    FUN_00493870 -->|"call"| thunk_FUN_01566130_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00493870 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566130` | `—` | `0x493890` | `0x493873` | No | Yes | FUN_01566130 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x493880` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a388` | — | — | DATA | No | Yes |
