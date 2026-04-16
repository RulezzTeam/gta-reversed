# Function: `FUN_005a3f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a3f70` |
| **Signature** | `undefined FUN_005a3f70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5a3f70\n0x5a3f81"]
    BB1["Block 1\n0x5a3f87\n0x5a3f8d"]
    BB2["Block 2\n0x5a3f90\n0x5a3f9a"]
    BB3["Block 3\n0x5a3f9c\n0x5a3fa0"]
    BB4["Block 4\n0x5a3fa0\n0x5a3fa0"]
    BB5["Block 5\n0x5a3fa2\n0x5a3fac"]
    BB6["Block 6\n0x5a3fae\n0x5a3fba"]
    BB7["Block 7\n0x5a3fbc\n0x5a3fbc"]
    BB8["Block 8\n0x5a3fc3\n0x5a3fef"]
    BB9["Block 9\n0x5a3ff1\n0x5a3ff5"]
    BB10["Block 10\n0x5a3ff7\n0x5a4003"]
    BB11["Block 11\n0x5a4005\n0x5a4007"]
    BB12["Block 12\n0x5a4011\n0x5a4022"]
    BB13["Block 13\n0x5a402b\n0x5a402d"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB4
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB4
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB4
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a3f70 | 0x5a3f81 | 0 | 2 |
| 1 | 0x5a3f87 | 0x5a3f8d | 1 | 1 |
| 2 | 0x5a3f90 | 0x5a3f9a | 2 | 2 |
| 3 | 0x5a3f9c | 0x5a3fa0 | 1 | 1 |
| 4 | 0x5a3fa0 | 0x5a3fa0 | 4 | 2 |
| 5 | 0x5a3fa2 | 0x5a3fac | 1 | 2 |
| 6 | 0x5a3fae | 0x5a3fba | 1 | 2 |
| 7 | 0x5a3fbc | 0x5a3fbc | 1 | 1 |
| 8 | 0x5a3fc3 | 0x5a3fef | 2 | 2 |
| 9 | 0x5a3ff1 | 0x5a3ff5 | 1 | 1 |
| 10 | 0x5a3ff7 | 0x5a4003 | 2 | 2 |
| 11 | 0x5a4005 | 0x5a4007 | 1 | 1 |
| 12 | 0x5a4011 | 0x5a4022 | 2 | 2 |
| 13 | 0x5a402b | 0x5a402d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 3 |
| `iVar1` | local | 6 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8e30, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a3f70["FUN_005a3f70"]
    FUN_005db6d0_caller["FUN_005db6d0"]
    FUN_005db6d0_caller --> FUN_005a3f70
    FUN_004a8e30_callee["FUN_004a8e30"]
    FUN_005a3f70 -->|"call"| FUN_004a8e30_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_005a3f70 -->|"call"| FUN_004a8df0_callee
    None_callee[""]
    FUN_005a3f70 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a3f70 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005a3f70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005db6d0` | `—` | `0x5db6d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `—` | `0x4a8e30` | `0x5a3fc6` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x5a3fd1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a3fdb` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x5a3fe2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a3ff5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5db6e8` | FUN_005db6d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
