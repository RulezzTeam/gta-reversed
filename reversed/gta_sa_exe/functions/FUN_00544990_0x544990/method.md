# Function: `FUN_00544990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544990` |
| **Signature** | `undefined FUN_00544990(void)` |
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
    BB0["Block 0\n0x544990\n0x54499d"]
    BB1["Block 1\n0x5449a8\n0x5449ab"]
    BB2["Block 2\n0x54499f\n0x5449a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544990 | 0x54499d | 0 | 2 |
| 1 | 0x5449a8 | 0x5449ab | 1 | 0 |
| 2 | 0x54499f | 0x5449a0 | 1 | 0 |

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
| call_arg | callee: (ram, 0x542450, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00544990["FUN_00544990"]
    FUN_00542450_callee["FUN_00542450"]
    FUN_00544990 -->|"call"| FUN_00542450_callee
    _free_callee["_free"]
    FUN_00544990 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542450` | `—` | `0x542450` | `0x544993` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x5449a0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x863ba0` | — | — | DATA | No | Yes |
