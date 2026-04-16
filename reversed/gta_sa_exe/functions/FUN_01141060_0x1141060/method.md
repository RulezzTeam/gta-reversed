# Function: `FUN_01141060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1141060` |
| **Signature** | `undefined FUN_01141060(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1141060\n0x1141089"]
    BB1["Block 1\n0x114108f\n0x114109a"]
    BB2["Block 2\n0x11410a6\n0x11410d3"]
    BB3["Block 3\n0x114109c\n0x11410a4"]
    BB4["Block 4\n0x11410d6\n0x11410d6"]
    BB5["Block 5\n0x114108b\n0x114108d"]
    BB6["Block 6\n0x11410d8\n0x11410db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1141060 | 0x1141089 | 0 | 2 |
| 1 | 0x114108f | 0x114109a | 1 | 2 |
| 2 | 0x11410a6 | 0x11410d3 | 1 | 1 |
| 3 | 0x114109c | 0x11410a4 | 1 | 1 |
| 4 | 0x11410d6 | 0x11410d6 | 2 | 1 |
| 5 | 0x114108b | 0x114108d | 1 | 1 |
| 6 | 0x11410d8 | 0x11410db | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x12a88b0, 8) |
| call_arg | callee: (ram, 0x11414e0, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01141060["FUN_01141060"]
    FUN_01140ee0_caller["FUN_01140ee0"]
    FUN_01140ee0_caller --> FUN_01141060
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_01141060 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_01141060 -->|"call"| FID_conflict__Xran_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_01141060 -->|"call"| FUN_01141540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140ee0` | `—` | `0x1140ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x1141092` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x11414e0` | `0x114109f` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x11410ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140efe` | FUN_01140ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
