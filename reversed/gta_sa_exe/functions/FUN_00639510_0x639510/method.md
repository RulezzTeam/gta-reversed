# Function: `FUN_00639510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x639510` |
| **Signature** | `undefined FUN_00639510(void)` |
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
    BB0["Block 0\n0x639510\n0x63951d"]
    BB1["Block 1\n0x63951f\n0x639525"]
    BB2["Block 2\n0x639528\n0x63952b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x639510 | 0x63951d | 0 | 2 |
| 1 | 0x63951f | 0x639525 | 1 | 1 |
| 2 | 0x639528 | 0x63952b | 2 | 0 |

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
| call_arg | callee: (ram, 0x634720, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00639510["FUN_00639510"]
    FUN_00634720_callee["FUN_00634720"]
    FUN_00639510 -->|"call"| FUN_00634720_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00639510 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00634720` | `—` | `0x634720` | `0x639513` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x639520` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e428` | — | — | DATA | No | Yes |
