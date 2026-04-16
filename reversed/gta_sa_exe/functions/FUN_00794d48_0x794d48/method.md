# Function: `FUN_00794d48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x794d48` |
| **Signature** | `undefined FUN_00794d48(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x794d48\n0x794d59"]
    BB1["Block 1\n0x794d70\n0x794d70"]
    BB2["Block 2\n0x794d5b\n0x794d6e"]
    BB3["Block 3\n0x794d72\n0x794d74"]
    BB4["Block 4\n0x794d76\n0x794e27"]
    BB5["Block 5\n0x794d7d\n0x794d87"]
    BB6["Block 6\n0x794d9f\n0x794d9f"]
    BB7["Block 7\n0x794d89\n0x794d9d"]
    BB8["Block 8\n0x794da1\n0x794da7"]
    BB9["Block 9\n0x794da9\n0x794db3"]
    BB10["Block 10\n0x794dc7\n0x794dc7"]
    BB11["Block 11\n0x794db5\n0x794dc5"]
    BB12["Block 12\n0x794dc9\n0x794dcb"]
    BB13["Block 13\n0x794dcd\n0x794dd4"]
    BB14["Block 14\n0x794dd6\n0x794de4"]
    BB15["Block 15\n0x794de6\n0x794df0"]
    BB16["Block 16\n0x794e04\n0x794e04"]
    BB17["Block 17\n0x794df2\n0x794e02"]
    BB18["Block 18\n0x794e06\n0x794e08"]
    BB19["Block 19\n0x794e16\n0x794e27"]
    BB20["Block 20\n0x794e0a\n0x794e27"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x794d48 | 0x794d59 | 0 | 2 |
| 1 | 0x794d70 | 0x794d70 | 1 | 1 |
| 2 | 0x794d5b | 0x794d6e | 1 | 1 |
| 3 | 0x794d72 | 0x794d74 | 2 | 2 |
| 4 | 0x794d76 | 0x794e27 | 1 | 0 |
| 5 | 0x794d7d | 0x794d87 | 1 | 2 |
| 6 | 0x794d9f | 0x794d9f | 1 | 1 |
| 7 | 0x794d89 | 0x794d9d | 1 | 1 |
| 8 | 0x794da1 | 0x794da7 | 2 | 2 |
| 9 | 0x794da9 | 0x794db3 | 1 | 2 |
| 10 | 0x794dc7 | 0x794dc7 | 1 | 1 |
| 11 | 0x794db5 | 0x794dc5 | 1 | 1 |
| 12 | 0x794dc9 | 0x794dcb | 2 | 2 |
| 13 | 0x794dcd | 0x794dd4 | 1 | 2 |
| 14 | 0x794dd6 | 0x794de4 | 1 | 2 |
| 15 | 0x794de6 | 0x794df0 | 2 | 2 |
| 16 | 0x794e04 | 0x794e04 | 1 | 1 |
| 17 | 0x794df2 | 0x794e02 | 1 | 1 |
| 18 | 0x794e06 | 0x794e08 | 2 | 2 |
| 19 | 0x794e16 | 0x794e27 | 1 | 0 |
| 20 | 0x794e0a | 0x794e27 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 9 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x783021, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x78283c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7832c6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x781f55, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7931f4, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00794d48["FUN_00794d48"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00794d48
    operator_new_callee["operator_new"]
    FUN_00794d48 -->|"call"| operator_new_callee
    FUN_00783021_callee["FUN_00783021"]
    FUN_00794d48 -->|"call"| FUN_00783021_callee
    operator_new_callee["operator_new"]
    FUN_00794d48 -->|"call"| operator_new_callee
    FUN_0078283c_callee["FUN_0078283c"]
    FUN_00794d48 -->|"call"| FUN_0078283c_callee
    operator_new_callee["operator_new"]
    FUN_00794d48 -->|"call"| operator_new_callee
    FUN_007832c6_callee["FUN_007832c6"]
    FUN_00794d48 -->|"call"| FUN_007832c6_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00794d48 -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_00794d48 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00794d48 -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00794d48 --->|"indirect"| None_callee
    FUN_007931f4_callee["FUN_007931f4"]
    FUN_00794d48 -->|"call"| FUN_007931f4_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x794d4f` | No | No |  |
| `FUN_00783021` | `—` | `0x783021` | `0x794d67` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794d7f` | No | No |  |
| `FUN_0078283c` | `—` | `0x78283c` | `0x794d98` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794dab` | No | No |  |
| `FUN_007832c6` | `—` | `0x7832c6` | `0x794dbe` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x794dda` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x794de8` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x794dfd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x794e10` | Yes | No |  |
| `FUN_007931f4` | `—` | `0x7931f4` | `0x794e1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b6a6` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
