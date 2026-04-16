# Function: `FUN_00792684`

| Property | Value |
| -------- | ----- |
| **Address** | `0x792684` |
| **Signature** | `undefined FUN_00792684(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x792684\n0x79269c"]
    BB1["Block 1\n0x79269e\n0x7926b2"]
    BB2["Block 2\n0x7926b5\n0x7926b9"]
    BB3["Block 3\n0x7926bb\n0x7926c0"]
    BB4["Block 4\n0x7926c2\n0x7926d0"]
    BB5["Block 5\n0x7926d3\n0x7926d3"]
    BB6["Block 6\n0x7926d3\n0x7926d3"]
    BB7["Block 7\n0x7926d5\n0x7926de"]
    BB8["Block 8\n0x7926df\n0x7926e9"]
    BB9["Block 9\n0x7926eb\n0x7926f0"]
    BB10["Block 10\n0x7926f2\n0x7926fd"]
    BB11["Block 11\n0x7926ff\n0x79270c"]
    BB12["Block 12\n0x792706\n0x79270c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x792684 | 0x79269c | 0 | 2 |
| 1 | 0x79269e | 0x7926b2 | 1 | 1 |
| 2 | 0x7926b5 | 0x7926b9 | 2 | 2 |
| 3 | 0x7926bb | 0x7926c0 | 1 | 2 |
| 4 | 0x7926c2 | 0x7926d0 | 1 | 1 |
| 5 | 0x7926d3 | 0x7926d3 | 2 | 2 |
| 6 | 0x7926d3 | 0x7926d3 | 1 | 1 |
| 7 | 0x7926d5 | 0x7926de | 1 | 1 |
| 8 | 0x7926df | 0x7926e9 | 3 | 2 |
| 9 | 0x7926eb | 0x7926f0 | 1 | 2 |
| 10 | 0x7926f2 | 0x7926fd | 1 | 2 |
| 11 | 0x7926ff | 0x79270c | 1 | 0 |
| 12 | 0x792706 | 0x79270c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7921dc, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7920ae, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00792684["FUN_00792684"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00792684
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00792684 -->|"call"| FUN_007921dc_callee
    FUN_007920ae_callee["FUN_007920ae"]
    FUN_00792684 -->|"call"| FUN_007920ae_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00792684 -->|"call"| FUN_00781f55_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x7926ad` | No | No |  |
| `FUN_007920ae` | `—` | `0x7920ae` | `0x7926d5` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x7926f3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ab31` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
