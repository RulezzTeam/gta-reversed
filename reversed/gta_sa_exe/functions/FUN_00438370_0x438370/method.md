# Function: `FUN_00438370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x438370` |
| **Signature** | `undefined FUN_00438370(void)` |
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
    BB0["Block 0\n0x438370\n0x43837d"]
    BB1["Block 1\n0x438381\n0x438392"]
    BB2["Block 2\n0x43837f\n0x43837f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x438370 | 0x43837d | 0 | 2 |
| 1 | 0x438381 | 0x438392 | 1 | 0 |
| 2 | 0x43837f | 0x43837f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000002a, 4) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x10000026, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00438370["FUN_00438370"]
    None_callee[""]
    FUN_00438370 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000002a, 4)` | `—` | `(unique, 0x1000002a, 4)` | `0x43837f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48dc18` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a2b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
