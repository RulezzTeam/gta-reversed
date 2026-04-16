# Function: `FUN_0064c950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c950` |
| **Signature** | `undefined FUN_0064c950(void)` |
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
    BB0["Block 0\n0x64c950\n0x64c95d"]
    BB1["Block 1\n0x64c95f\n0x64c965"]
    BB2["Block 2\n0x64c968\n0x64c96b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c950 | 0x64c95d | 0 | 2 |
| 1 | 0x64c95f | 0x64c965 | 1 | 1 |
| 2 | 0x64c968 | 0x64c96b | 2 | 0 |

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
| call_arg | callee: (ram, 0x648c40, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064c950["FUN_0064c950"]
    FUN_00648c40_callee["FUN_00648c40"]
    FUN_0064c950 -->|"call"| FUN_00648c40_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0064c950 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00648c40` | `—` | `0x648c40` | `0x64c953` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x64c960` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86efac` | — | — | DATA | No | Yes |
