# Function: `FUN_0078518f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78518f` |
| **Signature** | `undefined FUN_0078518f(void)` |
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
    BB0["Block 0\n0x78518f\n0x78519c"]
    BB1["Block 1\n0x7851a5\n0x7851a8"]
    BB2["Block 2\n0x78519e\n0x78519f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78518f | 0x78519c | 0 | 2 |
| 1 | 0x7851a5 | 0x7851a8 | 1 | 0 |
| 2 | 0x78519e | 0x78519f | 1 | 0 |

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
| call_arg | callee: (ram, 0x7850fa, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078518f["FUN_0078518f"]
    FUN_007850fa_callee["FUN_007850fa"]
    FUN_0078518f -->|"call"| FUN_007850fa_callee
    _free_callee["_free"]
    FUN_0078518f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850fa` | `—` | `0x7850fa` | `0x785192` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78519f` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b0f0` | — | — | DATA | No | Yes |
