# Function: `FUN_004f2860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2860` |
| **Signature** | `undefined FUN_004f2860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2860\n0x4f286f"]
    BB1["Block 1\n0x4f2888\n0x4f288d"]
    BB2["Block 2\n0x4f2898\n0x4f289c"]
    BB3["Block 3\n0x4f288f\n0x4f2890"]
    BB4["Block 4\n0x4f2871\n0x4f2879"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2860 | 0x4f286f | 0 | 2 |
| 1 | 0x4f2888 | 0x4f288d | 1 | 2 |
| 2 | 0x4f2898 | 0x4f289c | 1 | 0 |
| 3 | 0x4f288f | 0x4f2890 | 1 | 0 |
| 4 | 0x4f2871 | 0x4f2879 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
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
| call_arg | callee: (ram, 0x4dc490, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2860["FUN_004f2860"]
    FUN_004dc490_callee["FUN_004dc490"]
    FUN_004f2860 -->|"call"| FUN_004dc490_callee
    _free_callee["_free"]
    FUN_004f2860 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_004f2860 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004dc490` | `—` | `0x4dc490` | `0x4f2873` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f2879` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x4f2890` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f430` | — | — | DATA | No | Yes |
