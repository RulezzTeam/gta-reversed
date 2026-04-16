# Function: `FUN_0050be30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50be30` |
| **Signature** | `undefined FUN_0050be30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x50be30\n0x50be3a"]
    BB1["Block 1\n0x50be3c\n0x50be5d"]
    BB2["Block 2\n0x50be5f\n0x50be60"]
    BB3["Block 3\n0x50be65\n0x50beb1"]
    BB4["Block 4\n0x50beb4\n0x50beb6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50be30 | 0x50be3a | 0 | 2 |
| 1 | 0x50be3c | 0x50be5d | 1 | 2 |
| 2 | 0x50be5f | 0x50be60 | 1 | 1 |
| 3 | 0x50be65 | 0x50beb1 | 2 | 1 |
| 4 | 0x50beb4 | 0x50beb6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000061, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050be30["FUN_0050be30"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0050be30 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0050be30 -->|"call"| FUN_00571b70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_0050be30 -->|"call"| FUN_0053cc70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x50be60` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x50be92` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x50bea6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x477418` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
