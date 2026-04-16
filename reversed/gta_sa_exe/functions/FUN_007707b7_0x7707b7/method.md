# Function: `FUN_007707b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7707b7` |
| **Signature** | `undefined FUN_007707b7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7707b7\n0x7707c9"]
    BB1["Block 1\n0x77082e\n0x77082e"]
    BB2["Block 2\n0x7707cb\n0x7707cd"]
    BB3["Block 3\n0x7707cf\n0x7707cf"]
    BB4["Block 4\n0x7707d4\n0x7707d6"]
    BB5["Block 5\n0x7707d8\n0x7707db"]
    BB6["Block 6\n0x7707dd\n0x7707e1"]
    BB7["Block 7\n0x7707e3\n0x7707f5"]
    BB8["Block 8\n0x7707fe\n0x77080d"]
    BB9["Block 9\n0x770810\n0x770810"]
    BB10["Block 10\n0x770812\n0x770814"]
    BB11["Block 11\n0x770817\n0x770817"]
    BB12["Block 12\n0x770819\n0x77081c"]
    BB13["Block 13\n0x770817\n0x770817"]
    BB14["Block 14\n0x770810\n0x770810"]
    BB15["Block 15\n0x7707f7\n0x7707fc"]
    BB16["Block 16\n0x770830\n0x770832"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB16
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB13
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7707b7 | 0x7707c9 | 0 | 2 |
| 1 | 0x77082e | 0x77082e | 1 | 1 |
| 2 | 0x7707cb | 0x7707cd | 1 | 2 |
| 3 | 0x7707cf | 0x7707cf | 1 | 1 |
| 4 | 0x7707d4 | 0x7707d6 | 2 | 2 |
| 5 | 0x7707d8 | 0x7707db | 1 | 1 |
| 6 | 0x7707dd | 0x7707e1 | 2 | 2 |
| 7 | 0x7707e3 | 0x7707f5 | 2 | 2 |
| 8 | 0x7707fe | 0x77080d | 1 | 1 |
| 9 | 0x770810 | 0x770810 | 2 | 2 |
| 10 | 0x770812 | 0x770814 | 1 | 1 |
| 11 | 0x770817 | 0x770817 | 2 | 2 |
| 12 | 0x770819 | 0x77081c | 1 | 0 |
| 13 | 0x770817 | 0x770817 | 1 | 1 |
| 14 | 0x770810 | 0x770810 | 1 | 1 |
| 15 | 0x7707f7 | 0x7707fc | 1 | 1 |
| 16 | 0x770830 | 0x770832 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 7 |
| `puVar6` | local | 6 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000b4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007707b7["FUN_007707b7"]
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_007707b7
    FUN_00770859_caller["FUN_00770859"]
    FUN_00770859_caller --> FUN_007707b7
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_007707b7
    operator_new_callee["operator_new"]
    FUN_007707b7 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_007707b7 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_00770859` | `—` | `0x770859` |
| `FUN_0077107f` | `—` | `0x77107f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7707e9` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x77081c` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x770ad8` | FUN_00770859 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771211` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714d2` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
