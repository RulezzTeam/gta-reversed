# Function: `FUN_0115b8e2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115b8e2` |
| **Signature** | `undefined FUN_0115b8e2(void)` |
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
    BB0["Block 0\n0x115b8e2\n0x115b8ef"]
    BB1["Block 1\n0x115b8f1\n0x115b8f7"]
    BB2["Block 2\n0x115b8f8\n0x115b8fb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115b8e2 | 0x115b8ef | 0 | 2 |
| 1 | 0x115b8f1 | 0x115b8f7 | 1 | 1 |
| 2 | 0x115b8f8 | 0x115b8fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b8bf, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0115b8e2["FUN_0115b8e2"]
    _exception_callee["~exception"]
    FUN_0115b8e2 -->|"call"| _exception_callee
    _free_callee["_free"]
    FUN_0115b8e2 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~exception` | `exception` | `0x115b8bf` | `0x115b8e5` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x115b8f2` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1545a04` | — | — | DATA | No | Yes |
