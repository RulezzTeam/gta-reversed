# Function: `FUN_0108ada0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108ada0` |
| **Signature** | `undefined FUN_0108ada0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x108ada0\n0x108adbc"]
    BB1["Block 1\n0x108adbe\n0x108adc1"]
    BB2["Block 2\n0x108adc4\n0x108add7"]
    BB3["Block 3\n0x108ade9\n0x108adf1"]
    BB4["Block 4\n0x108add9\n0x108ade7"]
    BB5["Block 5\n0x108adf4\n0x108ae16"]
    BB6["Block 6\n0x108ae1f\n0x108ae43"]
    BB7["Block 7\n0x108ae4e\n0x108ae54"]
    BB8["Block 8\n0x108ae63\n0x108ae63"]
    BB9["Block 9\n0x108ae45\n0x108ae61"]
    BB10["Block 10\n0x108ae18\n0x108ae1d"]
    BB11["Block 11\n0x108ae65\n0x108ae68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB7
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108ada0 | 0x108adbc | 0 | 2 |
| 1 | 0x108adbe | 0x108adc1 | 1 | 1 |
| 2 | 0x108adc4 | 0x108add7 | 2 | 2 |
| 3 | 0x108ade9 | 0x108adf1 | 1 | 1 |
| 4 | 0x108add9 | 0x108ade7 | 1 | 1 |
| 5 | 0x108adf4 | 0x108ae16 | 2 | 2 |
| 6 | 0x108ae1f | 0x108ae43 | 1 | 1 |
| 7 | 0x108ae4e | 0x108ae54 | 2 | 2 |
| 8 | 0x108ae63 | 0x108ae63 | 1 | 1 |
| 9 | 0x108ae45 | 0x108ae61 | 1 | 1 |
| 10 | 0x108ae18 | 0x108ae1d | 1 | 1 |
| 11 | 0x108ae65 | 0x108ae68 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 3 |
| `uStack_18` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | void * |
| parameter | param_4 | uint * |
| parameter | param_3 | void * |
| parameter | param_6 | uint |
| parameter | param_5 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0108ada0["FUN_0108ada0"]
    FUN_0108a570_caller["FUN_0108a570"]
    FUN_0108a570_caller --> FUN_0108ada0
    _memcpy_callee["_memcpy"]
    FUN_0108ada0 -->|"call"| _memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0108a570` | `—` | `0x108a570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x108ae2b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x108a60e` | FUN_0108a570 | — | UNCONDITIONAL_CALL | Yes | Yes |
