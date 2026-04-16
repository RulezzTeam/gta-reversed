# Function: `FUN_00590fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590fd0` |
| **Signature** | `undefined FUN_00590fd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x590fd0\n0x590fdf"]
    BB1["Block 1\n0x590fe1\n0x591025"]
    BB2["Block 2\n0x591028\n0x591033"]
    BB3["Block 3\n0x591033\n0x591033"]
    BB4["Block 4\n0x591035\n0x591045"]
    BB5["Block 5\n0x59104b\n0x591073"]
    BB6["Block 6\n0x591073\n0x591073"]
    BB7["Block 7\n0x59108b\n0x591091"]
    BB8["Block 8\n0x591075\n0x591078"]
    BB9["Block 9\n0x59107a\n0x59107d"]
    BB10["Block 10\n0x59107f\n0x591081"]
    BB11["Block 11\n0x591094\n0x59109b"]
    BB12["Block 12\n0x591083\n0x591083"]
    BB13["Block 13\n0x591084\n0x591089"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590fd0 | 0x590fdf | 0 | 2 |
| 1 | 0x590fe1 | 0x591025 | 1 | 0 |
| 2 | 0x591028 | 0x591033 | 1 | 1 |
| 3 | 0x591033 | 0x591033 | 2 | 2 |
| 4 | 0x591035 | 0x591045 | 1 | 1 |
| 5 | 0x59104b | 0x591073 | 1 | 1 |
| 6 | 0x591073 | 0x591073 | 2 | 2 |
| 7 | 0x59108b | 0x591091 | 1 | 0 |
| 8 | 0x591075 | 0x591078 | 1 | 2 |
| 9 | 0x59107a | 0x59107d | 1 | 2 |
| 10 | 0x59107f | 0x591081 | 1 | 2 |
| 11 | 0x591094 | 0x59109b | 1 | 0 |
| 12 | 0x591083 | 0x591083 | 1 | 1 |
| 13 | 0x591084 | 0x591089 | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 7 |
| `iVar3` | local | 1 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4a9010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00590fd0["FUN_00590fd0"]
    FUN_00591220_caller["FUN_00591220"]
    FUN_00591220_caller --> FUN_00590fd0
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_00590fd0 -->|"call"| FUN_004a8ec0_callee
    _rand_callee["_rand"]
    FUN_00590fd0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590fd0 -->|"call"| FUN_00821b40_callee
    FUN_004a9010_callee["FUN_004a9010"]
    FUN_00590fd0 -->|"call"| FUN_004a9010_callee
    _rand_callee["_rand"]
    FUN_00590fd0 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590fd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00591220` | `—` | `0x591220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x590fe6` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x590fef` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x59100d` | No | No |  |
| `FUN_004a9010` | `—` | `0x4a9010` | `0x591019` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x59104b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x591067` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x591249` | FUN_00591220 | — | UNCONDITIONAL_CALL | Yes | Yes |
