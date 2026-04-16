# Function: `FUN_0148a36c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a36c` |
| **Signature** | `undefined FUN_0148a36c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x148a36c\n0x148a392"]
    BB1["Block 1\n0x148a39e\n0x148a3d7"]
    BB2["Block 2\n0x148a3f0\n0x148a3f0"]
    BB3["Block 3\n0x148a3d9\n0x148a3ee"]
    BB4["Block 4\n0x148a3f7\n0x148a41a"]
    BB5["Block 5\n0x148a420\n0x148a449"]
    BB6["Block 6\n0x148a44b\n0x148a456"]
    BB7["Block 7\n0x148a459\n0x148a468"]
    BB8["Block 8\n0x148a46a\n0x148a47d"]
    BB9["Block 9\n0x148a480\n0x148a484"]
    BB10["Block 10\n0x148a486\n0x148a496"]
    BB11["Block 11\n0x148a498\n0x148a4a8"]
    BB12["Block 12\n0x148a394\n0x148a399"]
    BB13["Block 13\n0x148a4b4\n0x148a4c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a36c | 0x148a392 | 0 | 2 |
| 1 | 0x148a39e | 0x148a3d7 | 1 | 2 |
| 2 | 0x148a3f0 | 0x148a3f0 | 1 | 1 |
| 3 | 0x148a3d9 | 0x148a3ee | 1 | 1 |
| 4 | 0x148a3f7 | 0x148a41a | 2 | 2 |
| 5 | 0x148a420 | 0x148a449 | 1 | 2 |
| 6 | 0x148a44b | 0x148a456 | 1 | 1 |
| 7 | 0x148a459 | 0x148a468 | 2 | 2 |
| 8 | 0x148a46a | 0x148a47d | 1 | 1 |
| 9 | 0x148a480 | 0x148a484 | 2 | 2 |
| 10 | 0x148a486 | 0x148a496 | 1 | 2 |
| 11 | 0x148a498 | 0x148a4a8 | 1 | 1 |
| 12 | 0x148a394 | 0x148a399 | 1 | 1 |
| 13 | 0x148a4b4 | 0x148a4c4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_38` | local | 3 |
| `pvStack_10` | local | 14 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x148dbbe, 8) |
| call_arg | callee: (ram, 0x148a9fc, 8) |
| call_arg | callee: (ram, 0x148a29c, 8) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (ram, 0x148aa7c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a36c["FUN_0148a36c"]
    FUN_014898fc_caller["FUN_014898fc"]
    FUN_014898fc_caller --> FUN_0148a36c
    operator_new_callee["operator_new"]
    FUN_0148a36c -->|"call"| operator_new_callee
    FUN_0148a9fc_callee["FUN_0148a9fc"]
    FUN_0148a36c -->|"call"| FUN_0148a9fc_callee
    FUN_0148a29c_callee["FUN_0148a29c"]
    FUN_0148a36c -->|"call"| FUN_0148a29c_callee
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148a36c -->|"call"| FUN_014898cc_callee
    FUN_0148aa7c_callee["FUN_0148aa7c"]
    FUN_0148a36c -->|"call"| FUN_0148aa7c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148a36c -->|"call"| FUN_0148541c_callee
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148a36c -->|"call"| FUN_014898cc_callee
    None_callee[""]
    FUN_0148a36c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148a36c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014898fc` | `—` | `0x14898fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x148dbbe` | `0x148a3be` | No | No |  |
| `FUN_0148a9fc` | `—` | `0x148a9fc` | `0x148a3e0` | No | No |  |
| `FUN_0148a29c` | `—` | `0x148a29c` | `0x148a42a` | No | No |  |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148a435` | No | No |  |
| `FUN_0148aa7c` | `—` | `0x148aa7c` | `0x148a43d` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148a451` | No | No |  |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148a45f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a47b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a4a2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489926` | FUN_014898fc | — | UNCONDITIONAL_CALL | Yes | Yes |
