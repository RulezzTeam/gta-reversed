# Function: `FUN_007abd83`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7abd83` |
| **Signature** | `undefined FUN_007abd83(void)` |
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
    BB0["Block 0\n0x7abd83\n0x7abd96"]
    BB1["Block 1\n0x7abd9f\n0x7abda2"]
    BB2["Block 2\n0x7abd98\n0x7abd99"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7abd83 | 0x7abd96 | 0 | 2 |
| 1 | 0x7abd9f | 0x7abda2 | 1 | 0 |
| 2 | 0x7abd98 | 0x7abd99 | 1 | 0 |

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
| call_arg | callee: (ram, 0x7ad12b, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007abd83["FUN_007abd83"]
    FUN_007ad12b_callee["FUN_007ad12b"]
    FUN_007abd83 -->|"call"| FUN_007ad12b_callee
    _free_callee["_free"]
    FUN_007abd83 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad12b` | `—` | `0x7ad12b` | `0x7abd8c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7abd99` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881b00` | — | — | DATA | No | Yes |
