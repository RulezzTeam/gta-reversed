# Function: `FUN_00638160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638160` |
| **Signature** | `undefined FUN_00638160(void)` |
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
    BB0["Block 0\n0x638160\n0x63816d"]
    BB1["Block 1\n0x63816f\n0x638175"]
    BB2["Block 2\n0x638178\n0x63817b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638160 | 0x63816d | 0 | 2 |
| 1 | 0x63816f | 0x638175 | 1 | 1 |
| 2 | 0x638178 | 0x63817b | 2 | 0 |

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
| call_arg | callee: (ram, 0x631e30, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00638160["FUN_00638160"]
    FUN_00631e30_callee["FUN_00631e30"]
    FUN_00638160 -->|"call"| FUN_00631e30_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00638160 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00631e30` | `—` | `0x631e30` | `0x638163` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x638170` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e06c` | — | — | DATA | No | Yes |
