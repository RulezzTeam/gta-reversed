# Function: `FUN_010975f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10975f0` |
| **Signature** | `undefined FUN_010975f0(void)` |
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
    BB0["Block 0\n0x10975f0\n0x1097619"]
    BB1["Block 1\n0x109761f\n0x109762a"]
    BB2["Block 2\n0x1097636\n0x1097663"]
    BB3["Block 3\n0x109762c\n0x1097634"]
    BB4["Block 4\n0x1097666\n0x1097666"]
    BB5["Block 5\n0x109761b\n0x109761d"]
    BB6["Block 6\n0x1097668\n0x109766b"]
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
| 0 | 0x10975f0 | 0x1097619 | 0 | 2 |
| 1 | 0x109761f | 0x109762a | 1 | 2 |
| 2 | 0x1097636 | 0x1097663 | 1 | 1 |
| 3 | 0x109762c | 0x1097634 | 1 | 1 |
| 4 | 0x1097666 | 0x1097666 | 2 | 1 |
| 5 | 0x109761b | 0x109761d | 1 | 1 |
| 6 | 0x1097668 | 0x109766b | 2 | 0 |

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
| call_arg | callee: (ram, 0x1097b40, 8) |
| call_arg | callee: (ram, 0x1141540, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010975f0["FUN_010975f0"]
    FUN_01097430_caller["FUN_01097430"]
    FUN_01097430_caller --> FUN_010975f0
    FUN_012a88b0_callee["FUN_012a88b0"]
    FUN_010975f0 -->|"call"| FUN_012a88b0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_010975f0 -->|"call"| FID_conflict__Xran_callee
    FUN_01141540_callee["FUN_01141540"]
    FUN_010975f0 -->|"call"| FUN_01141540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097430` | `—` | `0x1097430` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a88b0` | `—` | `0x12a88b0` | `0x1097622` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x1097b40` | `0x109762f` | No | No |  |
| `FUN_01141540` | `—` | `0x1141540` | `0x109763d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109744e` | FUN_01097430 | — | UNCONDITIONAL_CALL | Yes | Yes |
