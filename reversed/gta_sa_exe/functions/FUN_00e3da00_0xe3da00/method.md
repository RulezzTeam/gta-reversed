# Function: `FUN_00e3da00`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3da00` |
| **Signature** | `undefined FUN_00e3da00(void)` |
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
    BB0["Block 0\n0xe3da00\n0xe3da29"]
    BB1["Block 1\n0xe3da2f\n0xe3da3a"]
    BB2["Block 2\n0xe3da46\n0xe3da73"]
    BB3["Block 3\n0xe3da3c\n0xe3da44"]
    BB4["Block 4\n0xe3da76\n0xe3da76"]
    BB5["Block 5\n0xe3da2b\n0xe3da2d"]
    BB6["Block 6\n0xe3da78\n0xe3da7b"]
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
| 0 | 0xe3da00 | 0xe3da29 | 0 | 2 |
| 1 | 0xe3da2f | 0xe3da3a | 1 | 2 |
| 2 | 0xe3da46 | 0xe3da73 | 1 | 1 |
| 3 | 0xe3da3c | 0xe3da44 | 1 | 1 |
| 4 | 0xe3da76 | 0xe3da76 | 2 | 1 |
| 5 | 0xe3da2b | 0xe3da2d | 1 | 1 |
| 6 | 0xe3da78 | 0xe3da7b | 2 | 0 |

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
| call_arg | callee: (ram, 0xe3d270, 8) |
| call_arg | callee: (ram, 0xe3d2c0, 8) |
| call_arg | callee: (ram, 0xe3d320, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3da00["FUN_00e3da00"]
    FUN_00e3d9d0_caller["FUN_00e3d9d0"]
    FUN_00e3d9d0_caller --> FUN_00e3da00
    FUN_00e3d270_callee["FUN_00e3d270"]
    FUN_00e3da00 -->|"call"| FUN_00e3d270_callee
    FID_conflict__Xran_callee["FID_conflict:_Xran"]
    FUN_00e3da00 -->|"call"| FID_conflict__Xran_callee
    FUN_00e3d320_callee["FUN_00e3d320"]
    FUN_00e3da00 -->|"call"| FUN_00e3d320_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3d9d0` | `—` | `0xe3d9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3d270` | `—` | `0xe3d270` | `0xe3da32` | No | No |  |
| `FID_conflict:_Xran` | `—` | `0xe3d2c0` | `0xe3da3f` | No | No |  |
| `FUN_00e3d320` | `—` | `0xe3d320` | `0xe3da4d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3d9ee` | FUN_00e3d9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
