# Function: `FUN_0054f5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f5d0` |
| **Signature** | `undefined FUN_0054f5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x54f5d0\n0x54f5de"]
    BB1["Block 1\n0x54f5e0\n0x54f5e5"]
    BB2["Block 2\n0x54f5eb\n0x54f5f7"]
    BB3["Block 3\n0x54f602\n0x54f605"]
    BB4["Block 4\n0x54f5f9\n0x54f5fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f5d0 | 0x54f5de | 0 | 2 |
| 1 | 0x54f5e0 | 0x54f5e5 | 1 | 1 |
| 2 | 0x54f5eb | 0x54f5f7 | 2 | 2 |
| 3 | 0x54f602 | 0x54f605 | 1 | 0 |
| 4 | 0x54f5f9 | 0x54f5fa | 1 | 0 |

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
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x54f3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f5d0["FUN_0054f5d0"]
    FUN_0054f3b0_callee["FUN_0054f3b0"]
    FUN_0054f5d0 -->|"call"| FUN_0054f3b0_callee
    _free_callee["_free"]
    FUN_0054f5d0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f3b0` | `—` | `0x54f3b0` | `0x54f5e0` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x54f5fa` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x863c40` | — | — | DATA | No | Yes |
