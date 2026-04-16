# Function: `FUN_012a7980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a7980` |
| **Signature** | `undefined FUN_012a7980(void)` |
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
    BB0["Block 0\n0x12a7980\n0x12a79a9"]
    BB1["Block 1\n0x12a79af\n0x12a79ba"]
    BB2["Block 2\n0x12a79c6\n0x12a79f3"]
    BB3["Block 3\n0x12a79bc\n0x12a79c4"]
    BB4["Block 4\n0x12a79f6\n0x12a79f6"]
    BB5["Block 5\n0x12a79ab\n0x12a79ad"]
    BB6["Block 6\n0x12a79f8\n0x12a79fb"]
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
| 0 | 0x12a7980 | 0x12a79a9 | 0 | 2 |
| 1 | 0x12a79af | 0x12a79ba | 1 | 2 |
| 2 | 0x12a79c6 | 0x12a79f3 | 1 | 1 |
| 3 | 0x12a79bc | 0x12a79c4 | 1 | 1 |
| 4 | 0x12a79f6 | 0x12a79f6 | 2 | 1 |
| 5 | 0x12a79ab | 0x12a79ad | 1 | 1 |
| 6 | 0x12a79f8 | 0x12a79fb | 2 | 0 |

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
| call_arg | callee: (ram, 0x12a7fc0, 8) |
| call_arg | callee: (ram, 0x12a8830, 8) |
| call_arg | callee: (ram, 0xcc26f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a7980["FUN_012a7980"]
    FUN_012a74d0_caller["FUN_012a74d0"]
    FUN_012a74d0_caller --> FUN_012a7980
    FUN_012a7fc0_callee["FUN_012a7fc0"]
    FUN_012a7980 -->|"call"| FUN_012a7fc0_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_012a7980 -->|"call"| FID_conflict__Xran_callee
    FUN_00cc26f0_callee["FUN_00cc26f0"]
    FUN_012a7980 -->|"call"| FUN_00cc26f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a74d0` | `—` | `0x12a74d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a7fc0` | `—` | `0x12a7fc0` | `0x12a79b2` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0x12a8830` | `0x12a79bf` | No | No |  |
| `FUN_00cc26f0` | `—` | `0xcc26f0` | `0x12a79cd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a74ee` | FUN_012a74d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
