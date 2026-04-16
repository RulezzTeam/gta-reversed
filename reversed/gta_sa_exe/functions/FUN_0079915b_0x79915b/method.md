# Function: `FUN_0079915b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79915b` |
| **Signature** | `undefined FUN_0079915b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79915b\n0x799167"]
    BB1["Block 1\n0x79916d\n0x79917b"]
    BB2["Block 2\n0x79917d\n0x79918d"]
    BB3["Block 3\n0x79918f\n0x799193"]
    BB4["Block 4\n0x799195\n0x799199"]
    BB5["Block 5\n0x79919b\n0x79919f"]
    BB6["Block 6\n0x7991a1\n0x7991a5"]
    BB7["Block 7\n0x7991c9\n0x7991e2"]
    BB8["Block 8\n0x7991a7\n0x7991b1"]
    BB9["Block 9\n0x7991b3\n0x799200"]
    BB10["Block 10\n0x7991e4\n0x7991f8"]
    BB11["Block 11\n0x7991fb\n0x799200"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79915b | 0x799167 | 0 | 2 |
| 1 | 0x79916d | 0x79917b | 1 | 2 |
| 2 | 0x79917d | 0x79918d | 1 | 2 |
| 3 | 0x79918f | 0x799193 | 1 | 2 |
| 4 | 0x799195 | 0x799199 | 1 | 2 |
| 5 | 0x79919b | 0x79919f | 1 | 2 |
| 6 | 0x7991a1 | 0x7991a5 | 1 | 2 |
| 7 | 0x7991c9 | 0x7991e2 | 4 | 1 |
| 8 | 0x7991a7 | 0x7991b1 | 1 | 2 |
| 9 | 0x7991b3 | 0x799200 | 1 | 0 |
| 10 | 0x7991e4 | 0x7991f8 | 2 | 1 |
| 11 | 0x7991fb | 0x799200 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 8 |
| `param_2` | param | 8 |
| `param_3` | param | 8 |
| `pvVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x798e60, 8) |
| call_arg | callee: (ram, 0x798e60, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079915b["FUN_0079915b"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079915b
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_0079915b -->|"call"| FUN_00798e60_callee
    FUN_00798e60_callee["FUN_00798e60"]
    FUN_0079915b -->|"call"| FUN_00798e60_callee
    operator_new_callee["operator_new"]
    FUN_0079915b -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_0079915b -->|"call"| FUN_0078283c_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079915b -->|"call"| FUN_007921dc_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079915b -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00798e60` | `—` | `0x798e60` | `0x799174` | No | No |  |
| `FUN_00798e60` | `—` | `0x798e60` | `0x799186` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7991a9` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x7991c2` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7991da` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7991f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79af26` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
