# Function: `FUN_00695be0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x695be0` |
| **Signature** | `undefined FUN_00695be0(void)` |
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
    BB0["Block 0\n0x695be0\n0x695bed"]
    BB1["Block 1\n0x695bef\n0x695bf5"]
    BB2["Block 2\n0x695bf8\n0x695bfb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x695be0 | 0x695bed | 0 | 2 |
| 1 | 0x695bef | 0x695bf5 | 1 | 1 |
| 2 | 0x695bf8 | 0x695bfb | 2 | 0 |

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
| call_arg | callee: (ram, 0x694b30, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00695be0["FUN_00695be0"]
    FUN_00694b30_callee["FUN_00694b30"]
    FUN_00695be0 -->|"call"| FUN_00694b30_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00695be0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00694b30` | `—` | `0x694b30` | `0x695be3` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x695bf0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870c68` | — | — | DATA | No | Yes |
