# Function: `FUN_00808b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808b40` |
| **Signature** | `undefined FUN_00808b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x808b40\n0x808b53"]
    BB1["Block 1\n0x808b53\n0x808b53"]
    BB2["Block 2\n0x808b55\n0x808b5a"]
    BB3["Block 3\n0x808b5c\n0x808b6b"]
    BB4["Block 4\n0x808b6d\n0x808b6d"]
    BB5["Block 5\n0x808b71\n0x808b76"]
    BB6["Block 6\n0x808b78\n0x808b94"]
    BB7["Block 7\n0x808b9d\n0x808ba6"]
    BB8["Block 8\n0x808ba6\n0x808ba6"]
    BB9["Block 9\n0x808ba8\n0x808bad"]
    BB10["Block 10\n0x808baf\n0x808bb4"]
    BB11["Block 11\n0x808bb6\n0x808bc7"]
    BB12["Block 12\n0x808bc9\n0x808be3"]
    BB13["Block 13\n0x808be5\n0x808bf7"]
    BB14["Block 14\n0x808b96\n0x808b9c"]
    BB15["Block 15\n0x808bf9\n0x808bfe"]
    BB16["Block 16\n0x808c00\n0x808c08"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808b40 | 0x808b53 | 0 | 1 |
| 1 | 0x808b53 | 0x808b53 | 2 | 2 |
| 2 | 0x808b55 | 0x808b5a | 1 | 2 |
| 3 | 0x808b5c | 0x808b6b | 1 | 2 |
| 4 | 0x808b6d | 0x808b6d | 1 | 1 |
| 5 | 0x808b71 | 0x808b76 | 3 | 1 |
| 6 | 0x808b78 | 0x808b94 | 1 | 2 |
| 7 | 0x808b9d | 0x808ba6 | 1 | 1 |
| 8 | 0x808ba6 | 0x808ba6 | 2 | 2 |
| 9 | 0x808ba8 | 0x808bad | 1 | 2 |
| 10 | 0x808baf | 0x808bb4 | 1 | 2 |
| 11 | 0x808bb6 | 0x808bc7 | 1 | 2 |
| 12 | 0x808bc9 | 0x808be3 | 1 | 2 |
| 13 | 0x808be5 | 0x808bf7 | 1 | 2 |
| 14 | 0x808b96 | 0x808b9c | 3 | 0 |
| 15 | 0x808bf9 | 0x808bfe | 4 | 1 |
| 16 | 0x808c00 | 0x808c08 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `iVar3` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808b40["FUN_00808b40"]
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_00808b40
    FUN_00751e30_caller["FUN_00751e30"]
    FUN_00751e30_caller --> FUN_00808b40
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_00808b40
    None_callee[""]
    FUN_00808b40 --->|"indirect"| None_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_00808b40 -->|"call"| FUN_007ed270_callee
    None_callee[""]
    FUN_00808b40 --->|"indirect"| None_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_00808b40 -->|"call"| FUN_007ed270_callee
    None_callee[""]
    FUN_00808b40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008045e0` | `—` | `0x8045e0` |
| `FUN_00751e30` | `—` | `0x751e30` |
| `FUN_0074e050` | `—` | `0x74e050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808b64` | Yes | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x808b8a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808bbe` | Yes | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x808bd9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x808bef` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8046c7` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751ee3` | FUN_00751e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e134` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
