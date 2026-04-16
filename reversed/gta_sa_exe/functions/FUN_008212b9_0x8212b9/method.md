# Function: `FUN_008212b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8212b9` |
| **Signature** | `undefined FUN_008212b9(void)` |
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
    BB0["Block 0\n0x8212b9\n0x8212c6"]
    BB1["Block 1\n0x8212cf\n0x8212d2"]
    BB2["Block 2\n0x8212c8\n0x8212c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8212b9 | 0x8212c6 | 0 | 2 |
| 1 | 0x8212cf | 0x8212d2 | 1 | 0 |
| 2 | 0x8212c8 | 0x8212c9 | 1 | 0 |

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
| call_arg | callee: (ram, 0x8212ae, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008212b9["FUN_008212b9"]
    FUN_008212ae_callee["FUN_008212ae"]
    FUN_008212b9 -->|"call"| FUN_008212ae_callee
    _free_callee["_free"]
    FUN_008212b9 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008212ae` | `—` | `0x8212ae` | `0x8212bc` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x8212c9` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887da8` | — | — | DATA | No | Yes |
