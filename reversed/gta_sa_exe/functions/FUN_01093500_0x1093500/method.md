# Function: `FUN_01093500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093500` |
| **Signature** | `undefined FUN_01093500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1093500\n0x109351d"]
    BB1["Block 1\n0x109351f\n0x1093526"]
    BB2["Block 2\n0x1093528\n0x109353f"]
    BB3["Block 3\n0x1093541\n0x10935a7"]
    BB4["Block 4\n0x1093550\n0x1093562"]
    BB5["Block 5\n0x1093567\n0x109356e"]
    BB6["Block 6\n0x1093570\n0x1093595"]
    BB7["Block 7\n0x10935a1\n0x10935a7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093500 | 0x109351d | 0 | 2 |
| 1 | 0x109351f | 0x1093526 | 1 | 2 |
| 2 | 0x1093528 | 0x109353f | 1 | 2 |
| 3 | 0x1093541 | 0x10935a7 | 1 | 0 |
| 4 | 0x1093550 | 0x1093562 | 2 | 1 |
| 5 | 0x1093567 | 0x109356e | 2 | 2 |
| 6 | 0x1093570 | 0x1093595 | 1 | 1 |
| 7 | 0x10935a1 | 0x10935a7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x155762a, 4) |
| call_arg | callee: (ram, 0x1557626, 4) |
| call_arg | callee: (ram, 0x1397a10, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093500["FUN_01093500"]
    FUN_01093600_caller["FUN_01093600"]
    FUN_01093600_caller --> FUN_01093500
    _memset_callee["_memset"]
    FUN_01093500 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01093500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093500 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093500 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_01093500 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093600` | `—` | `0x1093600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x109350e` | No | No |  |
| `(ram, 0x155762a, 4)` | `—` | `(ram, 0x155762a, 4)` | `0x109352d` | Yes | No |  |
| `(ram, 0x1557626, 4)` | `—` | `(ram, 0x1557626, 4)` | `0x109355c` | Yes | No |  |
| `(ram, 0x1397a10, 4)` | `—` | `(ram, 0x1397a10, 4)` | `0x1093570` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1093583` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093645` | FUN_01093600 | — | UNCONDITIONAL_CALL | Yes | Yes |
