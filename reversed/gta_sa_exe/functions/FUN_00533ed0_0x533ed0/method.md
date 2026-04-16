# Function: `FUN_00533ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x533ed0` |
| **Signature** | `undefined FUN_00533ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x533ed0\n0x533ed8"]
    BB1["Block 1\n0x533ede\n0x533ee7"]
    BB2["Block 2\n0x533eed\n0x533ef3"]
    BB3["Block 3\n0x533ef5\n0x533efa"]
    BB4["Block 4\n0x533efc\n0x533f08"]
    BB5["Block 5\n0x533f0d\n0x533f1a"]
    BB6["Block 6\n0x533f1f\n0x533f26"]
    BB7["Block 7\n0x533f28\n0x533f2a"]
    BB8["Block 8\n0x533f2c\n0x533f3b"]
    BB9["Block 9\n0x533f3d\n0x533f44"]
    BB10["Block 10\n0x533f62\n0x533f6e"]
    BB11["Block 11\n0x533f70\n0x533f72"]
    BB12["Block 12\n0x533f76\n0x533f7d"]
    BB13["Block 13\n0x533f46\n0x533f4e"]
    BB14["Block 14\n0x533f50\n0x533f52"]
    BB15["Block 15\n0x533f57\n0x533f60"]
    BB16["Block 16\n0x533f82\n0x533fa0"]
    BB17["Block 17\n0x533fa5\n0x533fa6"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x533ed0 | 0x533ed8 | 0 | 2 |
| 1 | 0x533ede | 0x533ee7 | 1 | 2 |
| 2 | 0x533eed | 0x533ef3 | 1 | 2 |
| 3 | 0x533ef5 | 0x533efa | 1 | 2 |
| 4 | 0x533efc | 0x533f08 | 1 | 1 |
| 5 | 0x533f0d | 0x533f1a | 2 | 1 |
| 6 | 0x533f1f | 0x533f26 | 2 | 2 |
| 7 | 0x533f28 | 0x533f2a | 1 | 2 |
| 8 | 0x533f2c | 0x533f3b | 1 | 2 |
| 9 | 0x533f3d | 0x533f44 | 1 | 2 |
| 10 | 0x533f62 | 0x533f6e | 1 | 2 |
| 11 | 0x533f70 | 0x533f72 | 1 | 1 |
| 12 | 0x533f76 | 0x533f7d | 2 | 1 |
| 13 | 0x533f46 | 0x533f4e | 1 | 2 |
| 14 | 0x533f50 | 0x533f52 | 1 | 1 |
| 15 | 0x533f57 | 0x533f60 | 2 | 1 |
| 16 | 0x533f82 | 0x533fa0 | 5 | 1 |
| 17 | 0x533fa5 | 0x533fa6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59ad20, 8) |
| call_arg | callee: (ram, 0x542800, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5523c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x5329a0, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x409650, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x533790, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00533ed0["FUN_00533ed0"]
    FUN_0059eb70_caller["FUN_0059eb70"]
    FUN_0059eb70_caller --> FUN_00533ed0
    FUN_006a8588_caller["FUN_006a8588"]
    FUN_006a8588_caller --> FUN_00533ed0
    FUN_005a1df0_caller["FUN_005a1df0"]
    FUN_005a1df0_caller --> FUN_00533ed0
    FUN_0059ea20_caller["FUN_0059ea20"]
    FUN_0059ea20_caller --> FUN_00533ed0
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00533ed0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00533ed0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059ad20_callee["FUN_0059ad20"]
    FUN_00533ed0 -->|"call"| FUN_0059ad20_callee
    FUN_00542800_callee["FUN_00542800"]
    FUN_00533ed0 -->|"call"| FUN_00542800_callee
    None_callee[""]
    FUN_00533ed0 --->|"indirect"| None_callee
    FUN_005523c0_callee["FUN_005523c0"]
    FUN_00533ed0 -->|"call"| FUN_005523c0_callee
    FUN_005329a0_callee["FUN_005329a0"]
    FUN_00533ed0 -->|"call"| FUN_005329a0_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_00533ed0 -->|"call"| FUN_004c4ba0_callee
    FUN_00409650_callee["FUN_00409650"]
    FUN_00533ed0 -->|"call"| FUN_00409650_callee
    FUN_00533790_callee["FUN_00533790"]
    FUN_00533ed0 -->|"call"| FUN_00533790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059eb70` | `—` | `0x59eb70` |
| `FUN_006a8588` | `—` | `0x6a8588` |
| `FUN_005a1df0` | `—` | `0x5a1df0` |
| `FUN_0059ea20` | `—` | `0x59ea20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x533efc` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x533f08` | No | No |  |
| `FUN_0059ad20` | `—` | `0x59ad20` | `0x533f1a` | No | No |  |
| `FUN_00542800` | `—` | `0x542800` | `0x533f52` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x533f5d` | Yes | No |  |
| `FUN_005523c0` | `—` | `0x5523c0` | `0x533f64` | No | No |  |
| `FUN_005329a0` | `—` | `0x5329a0` | `0x533f7d` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x533f8d` | No | No |  |
| `FUN_00409650` | `—` | `0x409650` | `0x533f93` | No | No |  |
| `FUN_00533790` | `—` | `0x533790` | `0x533fa0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59eb93` | FUN_0059eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1e3d` | FUN_005a1df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a87a3` | FUN_006a8588 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ea6d` | FUN_0059ea20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f23a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
