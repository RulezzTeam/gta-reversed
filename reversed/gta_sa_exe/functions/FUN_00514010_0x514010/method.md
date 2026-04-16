# Function: `FUN_00514010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x514010` |
| **Signature** | `undefined FUN_00514010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x514010\n0x51401d"]
    BB1["Block 1\n0x514028\n0x51402b"]
    BB2["Block 2\n0x51401f\n0x514020"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x514010 | 0x51401d | 0 | 2 |
| 1 | 0x514028 | 0x51402b | 1 | 0 |
| 2 | 0x51401f | 0x514020 | 1 | 0 |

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
| call_arg | callee: (ram, 0x50a870, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00514010["FUN_00514010"]
    FUN_0050a870_callee["FUN_0050a870"]
    FUN_00514010 -->|"call"| FUN_0050a870_callee
    _free_callee["_free"]
    FUN_00514010 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050a870` | `—` | `0x50a870` | `0x514013` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x514020` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8630e8` | — | — | DATA | No | Yes |
