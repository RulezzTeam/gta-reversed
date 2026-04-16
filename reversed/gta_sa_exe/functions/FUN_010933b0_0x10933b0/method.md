# Function: `FUN_010933b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10933b0` |
| **Signature** | `undefined FUN_010933b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10933b0\n0x10933d7"]
    BB1["Block 1\n0x10933e2\n0x10933ee"]
    BB2["Block 2\n0x109340f\n0x1093414"]
    BB3["Block 3\n0x10933d9\n0x109340d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10933b0 | 0x10933d7 | 0 | 1 |
| 1 | 0x10933e2 | 0x10933ee | 2 | 2 |
| 2 | 0x109340f | 0x1093414 | 1 | 0 |
| 3 | 0x10933d9 | 0x109340d | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | void * |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (register, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010933b0["FUN_010933b0"]
    _memcpy_callee["_memcpy"]
    FUN_010933b0 -->|"call"| _memcpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x10933c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153d2e0` | — | — | DATA | No | Yes |
