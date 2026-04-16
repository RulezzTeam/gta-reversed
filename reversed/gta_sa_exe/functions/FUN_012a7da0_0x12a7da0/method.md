# Function: `FUN_012a7da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7da0` |
| **Signature** | `undefined FUN_012a7da0(void)` |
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
    BB0["Block 0\n0x12a7da0\n0x12a7dc9"]
    BB1["Block 1\n0x12a7dcf\n0x12a7dda"]
    BB2["Block 2\n0x12a7de6\n0x12a7e13"]
    BB3["Block 3\n0x12a7ddc\n0x12a7de4"]
    BB4["Block 4\n0x12a7e16\n0x12a7e16"]
    BB5["Block 5\n0x12a7dcb\n0x12a7dcd"]
    BB6["Block 6\n0x12a7e18\n0x12a7e1b"]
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
| 0 | 0x12a7da0 | 0x12a7dc9 | 0 | 2 |
| 1 | 0x12a7dcf | 0x12a7dda | 1 | 2 |
| 2 | 0x12a7de6 | 0x12a7e13 | 1 | 1 |
| 3 | 0x12a7ddc | 0x12a7de4 | 1 | 1 |
| 4 | 0x12a7e16 | 0x12a7e16 | 2 | 1 |
| 5 | 0x12a7dcb | 0x12a7dcd | 1 | 1 |
| 6 | 0x12a7e18 | 0x12a7e1b | 2 | 0 |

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
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7da0["FUN_012a7da0"]
    FUN_012a7720_caller["FUN_012a7720"]
    FUN_012a7720_caller --> FUN_012a7da0
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_012a7da0 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a7da0 -->|"call"| FID_conflict__Xran_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_012a7da0 -->|"call"| FUN_01141540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a7720` | `—` | `0x12a7720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x12a7dd2` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a7ddf` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x12a7ded` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a773e` | FUN_012a7720 | — | UNCONDITIONAL_CALL | Yes | Yes |
