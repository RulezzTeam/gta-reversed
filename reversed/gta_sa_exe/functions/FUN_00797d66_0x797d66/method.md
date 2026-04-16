# Function: `FUN_00797d66`

| Property | Value |
| -------- | ----- |
| **Address** | `0x797d66` |
| **Signature** | `undefined FUN_00797d66(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x797d66\n0x797d75"]
    BB1["Block 1\n0x797e87\n0x797e8c"]
    BB2["Block 2\n0x797d7b\n0x797d85"]
    BB3["Block 3\n0x797d8b\n0x797d95"]
    BB4["Block 4\n0x797e70\n0x797e8c"]
    BB5["Block 5\n0x797d9b\n0x797da5"]
    BB6["Block 6\n0x797da7\n0x797db5"]
    BB7["Block 7\n0x797db7\n0x797dcc"]
    BB8["Block 8\n0x797dce\n0x797ddb"]
    BB9["Block 9\n0x797ddd\n0x797ddd"]
    BB10["Block 10\n0x797de0\n0x797e8c"]
    BB11["Block 11\n0x797deb\n0x797df5"]
    BB12["Block 12\n0x797e02\n0x797e02"]
    BB13["Block 13\n0x797df7\n0x797e00"]
    BB14["Block 14\n0x797e04\n0x797e06"]
    BB15["Block 15\n0x797e87\n0x797e8c"]
    BB16["Block 16\n0x797e08\n0x797e1b"]
    BB17["Block 17\n0x797e1d\n0x797e22"]
    BB18["Block 18\n0x797e24\n0x797e2e"]
    BB19["Block 19\n0x797e30\n0x797e35"]
    BB20["Block 20\n0x797e37\n0x797e41"]
    BB21["Block 21\n0x797e43\n0x797e4d"]
    BB22["Block 22\n0x797e60\n0x797e60"]
    BB23["Block 23\n0x797e4f\n0x797e5e"]
    BB24["Block 24\n0x797e62\n0x797e64"]
    BB25["Block 25\n0x797e89\n0x797e8c"]
    BB26["Block 26\n0x797e66\n0x797e8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x797d66 | 0x797d75 | 0 | 2 |
| 1 | 0x797e87 | 0x797e8c | 1 | 0 |
| 2 | 0x797d7b | 0x797d85 | 1 | 2 |
| 3 | 0x797d8b | 0x797d95 | 1 | 2 |
| 4 | 0x797e70 | 0x797e8c | 2 | 0 |
| 5 | 0x797d9b | 0x797da5 | 1 | 2 |
| 6 | 0x797da7 | 0x797db5 | 1 | 2 |
| 7 | 0x797db7 | 0x797dcc | 1 | 2 |
| 8 | 0x797dce | 0x797ddb | 1 | 2 |
| 9 | 0x797ddd | 0x797ddd | 1 | 1 |
| 10 | 0x797de0 | 0x797e8c | 2 | 0 |
| 11 | 0x797deb | 0x797df5 | 3 | 2 |
| 12 | 0x797e02 | 0x797e02 | 1 | 1 |
| 13 | 0x797df7 | 0x797e00 | 1 | 1 |
| 14 | 0x797e04 | 0x797e06 | 2 | 2 |
| 15 | 0x797e87 | 0x797e8c | 1 | 0 |
| 16 | 0x797e08 | 0x797e1b | 1 | 2 |
| 17 | 0x797e1d | 0x797e22 | 1 | 2 |
| 18 | 0x797e24 | 0x797e2e | 1 | 2 |
| 19 | 0x797e30 | 0x797e35 | 2 | 2 |
| 20 | 0x797e37 | 0x797e41 | 1 | 2 |
| 21 | 0x797e43 | 0x797e4d | 2 | 2 |
| 22 | 0x797e60 | 0x797e60 | 1 | 1 |
| 23 | 0x797e4f | 0x797e5e | 1 | 1 |
| 24 | 0x797e62 | 0x797e64 | 2 | 2 |
| 25 | 0x797e89 | 0x797e8c | 1 | 0 |
| 26 | 0x797e66 | 0x797e8c | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dStack_c` | local | 5 |
| `iVar1` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `puVar3` | local | 3 |
| `pvVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_3 | int * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x79279c, 8) |
| call_arg | callee: (ram, 0x7930de, 8) |
| call_arg | callee: (ram, 0x79753c, 8) |
| call_arg | callee: (ram, 0x793005, 8) |
| call_arg | callee: (ram, 0x781f55, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782e1d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00797d66["FUN_00797d66"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_00797d66
    FUN_0079279c_callee["FUN_0079279c"]
    FUN_00797d66 -->|"call"| FUN_0079279c_callee
    FUN_007930de_callee["FUN_007930de"]
    FUN_00797d66 -->|"call"| FUN_007930de_callee
    FUN_0079753c_callee["FUN_0079753c"]
    FUN_00797d66 -->|"call"| FUN_0079753c_callee
    FUN_00793005_callee["FUN_00793005"]
    FUN_00797d66 -->|"call"| FUN_00793005_callee
    FUN_00781f55_callee["FUN_00781f55"]
    FUN_00797d66 -->|"call"| FUN_00781f55_callee
    operator_new_callee["operator_new"]
    FUN_00797d66 -->|"call"| operator_new_callee
    FUN_00782e1d_callee["FUN_00782e1d"]
    FUN_00797d66 -->|"call"| FUN_00782e1d_callee
    None_callee[""]
    FUN_00797d66 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00797d66 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00797d66 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00797d66 -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_00797d66 -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_00797d66 --->|"indirect"| None_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_00797d66 -->|"call"| FUN_007921dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0079279c` | `—` | `0x79279c` | `0x797d8e` | No | No |  |
| `FUN_007930de` | `—` | `0x7930de` | `0x797d9e` | No | No |  |
| `FUN_0079753c` | `—` | `0x79753c` | `0x797dae` | No | No |  |
| `FUN_00793005` | `—` | `0x793005` | `0x797dc5` | No | No |  |
| `FUN_00781f55` | `—` | `0x781f55` | `0x797de1` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797ded` | No | No |  |
| `FUN_00782e1d` | `—` | `0x782e1d` | `0x797df9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797e13` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797e26` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797e39` | Yes | No |  |
| `operator_new` | `—` | `0x82119a` | `0x797e45` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x797e59` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x797e6c` | Yes | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x797e7f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b58f` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
