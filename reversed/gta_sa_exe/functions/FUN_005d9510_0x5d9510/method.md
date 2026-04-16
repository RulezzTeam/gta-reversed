# Function: `FUN_005d9510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9510` |
| **Signature** | `undefined FUN_005d9510(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5d9510\n0x5d9518"]
    BB1["Block 1\n0x5d951a\n0x5d951f"]
    BB2["Block 2\n0x5d9535\n0x5d9549"]
    BB3["Block 3\n0x5d9550\n0x5d9555"]
    BB4["Block 4\n0x5d9560\n0x5d9563"]
    BB5["Block 5\n0x5d9557\n0x5d9558"]
    BB6["Block 6\n0x5d9521\n0x5d9524"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9510 | 0x5d9518 | 0 | 2 |
| 1 | 0x5d951a | 0x5d951f | 1 | 2 |
| 2 | 0x5d9535 | 0x5d9549 | 1 | 1 |
| 3 | 0x5d9550 | 0x5d9555 | 2 | 2 |
| 4 | 0x5d9560 | 0x5d9563 | 1 | 0 |
| 5 | 0x5d9557 | 0x5d9558 | 1 | 0 |
| 6 | 0x5d9521 | 0x5d9524 | 1 | 0 |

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
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d9510["FUN_005d9510"]
    _free_callee["_free"]
    FUN_005d9510 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_005d9510 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x8214bd` | `0x5d9524` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x5d9558` | No | Yes | _free |
