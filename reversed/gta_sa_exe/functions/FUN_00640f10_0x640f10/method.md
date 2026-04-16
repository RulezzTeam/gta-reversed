# Function: `FUN_00640f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x640f10` |
| **Signature** | `undefined FUN_00640f10(void)` |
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
    BB0["Block 0\n0x640f10\n0x640f1d"]
    BB1["Block 1\n0x640f1f\n0x640f25"]
    BB2["Block 2\n0x640f28\n0x640f2b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x640f10 | 0x640f1d | 0 | 2 |
| 1 | 0x640f1f | 0x640f25 | 1 | 1 |
| 2 | 0x640f28 | 0x640f2b | 2 | 0 |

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
| call_arg | callee: (ram, 0x63b850, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00640f10["FUN_00640f10"]
    FUN_0063b850_callee["FUN_0063b850"]
    FUN_00640f10 -->|"call"| FUN_0063b850_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00640f10 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063b850` | `—` | `0x63b850` | `0x640f13` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x640f20` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e7fc` | — | — | DATA | No | Yes |
