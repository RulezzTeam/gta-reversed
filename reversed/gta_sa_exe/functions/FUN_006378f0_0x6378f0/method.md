# Function: `FUN_006378f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6378f0` |
| **Signature** | `undefined FUN_006378f0(void)` |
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
    BB0["Block 0\n0x6378f0\n0x6378fd"]
    BB1["Block 1\n0x6378ff\n0x637905"]
    BB2["Block 2\n0x637908\n0x63790b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6378f0 | 0x6378fd | 0 | 2 |
| 1 | 0x6378ff | 0x637905 | 1 | 1 |
| 2 | 0x637908 | 0x63790b | 2 | 0 |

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
| call_arg | callee: (ram, 0x62ff60, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006378f0["FUN_006378f0"]
    FUN_0062ff60_callee["FUN_0062ff60"]
    FUN_006378f0 -->|"call"| FUN_0062ff60_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_006378f0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062ff60` | `—` | `0x62ff60` | `0x6378f3` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x637900` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86de54` | — | — | DATA | No | Yes |
