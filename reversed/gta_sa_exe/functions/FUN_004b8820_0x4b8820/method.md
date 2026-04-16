# Function: `FUN_004b8820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8820` |
| **Signature** | `undefined FUN_004b8820(void)` |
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
    BB0["Block 0\n0x4b8820\n0x4b882d"]
    BB1["Block 1\n0x4b882f\n0x4b8835"]
    BB2["Block 2\n0x4b8838\n0x4b883b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8820 | 0x4b882d | 0 | 2 |
| 1 | 0x4b882f | 0x4b8835 | 1 | 1 |
| 2 | 0x4b8838 | 0x4b883b | 2 | 0 |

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
| call_arg | callee: (ram, 0x4b8840, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8820["FUN_004b8820"]
    FUN_004b8840_callee["FUN_004b8840"]
    FUN_004b8820 -->|"call"| FUN_004b8840_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_004b8820 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b8840` | `—` | `0x4b8840` | `0x4b8823` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x4b8830` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b904` | — | — | DATA | No | Yes |
