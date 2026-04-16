# Function: `FUN_007951e4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7951e4` |
| **Signature** | `undefined FUN_007951e4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7951e4\n0x7951f2"]
    BB1["Block 1\n0x795209\n0x795209"]
    BB2["Block 2\n0x7951f4\n0x795207"]
    BB3["Block 3\n0x79520b\n0x79520d"]
    BB4["Block 4\n0x79521e\n0x795226"]
    BB5["Block 5\n0x79522c\n0x79523f"]
    BB6["Block 6\n0x79524e\n0x795259"]
    BB7["Block 7\n0x79525b\n0x79525f"]
    BB8["Block 8\n0x795241\n0x79524c"]
    BB9["Block 9\n0x795228\n0x79522a"]
    BB10["Block 10\n0x79520f\n0x79521c"]
    BB11["Block 11\n0x795262\n0x795264"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7951e4 | 0x7951f2 | 0 | 2 |
| 1 | 0x795209 | 0x795209 | 1 | 1 |
| 2 | 0x7951f4 | 0x795207 | 1 | 1 |
| 3 | 0x79520b | 0x79520d | 2 | 2 |
| 4 | 0x79521e | 0x795226 | 1 | 2 |
| 5 | 0x79522c | 0x79523f | 1 | 2 |
| 6 | 0x79524e | 0x795259 | 1 | 2 |
| 7 | 0x79525b | 0x79525f | 1 | 1 |
| 8 | 0x795241 | 0x79524c | 1 | 1 |
| 9 | 0x795228 | 0x79522a | 1 | 1 |
| 10 | 0x79520f | 0x79521c | 1 | 1 |
| 11 | 0x795262 | 0x795264 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 9 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pvVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (ram, 0x7922d1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7922d1, 8) |
| call_arg | callee: (ram, 0x793e03, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007951e4["FUN_007951e4"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_007951e4
    operator_new_callee["operator_new"]
    FUN_007951e4 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_007951e4 -->|"call"| FUN_00781fab_callee
    FUN_007922d1_callee["FUN_007922d1"]
    FUN_007951e4 -->|"call"| FUN_007922d1_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_007951e4 -->|"call"| FUN_00781f55_callee
    FUN_007922d1_callee["FUN_007922d1"]
    FUN_007951e4 -->|"call"| FUN_007922d1_callee
    FUN_00793e03_callee["FUN_00793e03"]
    FUN_007951e4 -->|"call"| FUN_00793e03_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7951ea` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x795200` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x795212` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x795231` | No | No |  |
| `FUN_007922d1` | `—` | `0x7922d1` | `0x795242` | No | No |  |
| `FUN_00793e03` | `—` | `0x793e03` | `0x795252` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b2ff` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79aca0` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79acca` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
