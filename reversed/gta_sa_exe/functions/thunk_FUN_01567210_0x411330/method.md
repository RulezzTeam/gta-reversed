# Function: `thunk_FUN_01567210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x411330` |
| **Signature** | `undefined thunk_FUN_01567210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01567210` @ `0x1567210` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x411330\n0x1567223"]
    BB1["Block 1\n0x1567229\n0x1567230"]
    BB2["Block 2\n0x1567225\n0x1567227"]
    BB3["Block 3\n0x1567232\n0x1567237"]
    BB4["Block 4\n0x1567239\n0x1567245"]
    BB5["Block 5\n0x1567248\n0x156724f"]
    BB6["Block 6\n0x1567255\n0x156725c"]
    BB7["Block 7\n0x1567251\n0x1567253"]
    BB8["Block 8\n0x156725e\n0x1567277"]
    BB9["Block 9\n0x156727d\n0x1567282"]
    BB10["Block 10\n0x1567279\n0x156727b"]
    BB11["Block 11\n0x1567284\n0x15672a9"]
    BB12["Block 12\n0x15672ab\n0x15672ab"]
    BB13["Block 13\n0x15672ae\n0x15672ae"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x411330 | 0x1567223 | 0 | 2 |
| 1 | 0x1567229 | 0x1567230 | 1 | 1 |
| 2 | 0x1567225 | 0x1567227 | 1 | 1 |
| 3 | 0x1567232 | 0x1567237 | 2 | 2 |
| 4 | 0x1567239 | 0x1567245 | 1 | 1 |
| 5 | 0x1567248 | 0x156724f | 2 | 2 |
| 6 | 0x1567255 | 0x156725c | 1 | 1 |
| 7 | 0x1567251 | 0x1567253 | 1 | 1 |
| 8 | 0x156725e | 0x1567277 | 2 | 2 |
| 9 | 0x156727d | 0x1567282 | 1 | 1 |
| 10 | 0x1567279 | 0x156727b | 1 | 1 |
| 11 | 0x1567284 | 0x15672a9 | 2 | 2 |
| 12 | 0x15672ab | 0x15672ab | 1 | 1 |
| 13 | 0x15672ae | 0x15672ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 10 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x410730, 8) |
| call_arg | callee: (ram, 0x552a40, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01567210["thunk_FUN_01567210"]
    thunk_FUN_01564e90_callee["thunk_FUN_01564e90"]
    thunk_FUN_01567210 -->|"call"| thunk_FUN_01564e90_callee
    FUN_00552a40_callee["FUN_00552a40"]
    thunk_FUN_01567210 -->|"call"| FUN_00552a40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564e90` | `—` | `0x410730` | `0x156723a` | No | Yes | FUN_01564e90 |
| `FUN_00552a40` | `—` | `0x552a40` | `0x1567265` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00965560` | `0x965560` | .data | 9 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4114f4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1567210` | FUN_01567210 | thunk_FUN_01567210 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 4 | 0 |
