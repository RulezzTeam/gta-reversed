# Function: `FUN_014aa29c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa29c` |
| **Signature** | `undefined FUN_014aa29c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa29c\n0x14aa2bb"]
    BB1["Block 1\n0x14aa2c7\n0x14aa2d5"]
    BB2["Block 2\n0x14aa2e5\n0x14aa2eb"]
    BB3["Block 3\n0x14aa2d7\n0x14aa2e3"]
    BB4["Block 4\n0x14aa2ee\n0x14aa2f9"]
    BB5["Block 5\n0x14aa305\n0x14aa324"]
    BB6["Block 6\n0x14aa381\n0x14aa385"]
    BB7["Block 7\n0x14aa387\n0x14aa3b2"]
    BB8["Block 8\n0x14aa3b4\n0x14aa400"]
    BB9["Block 9\n0x14aa3cf\n0x14aa3d8"]
    BB10["Block 10\n0x14aa326\n0x14aa349"]
    BB11["Block 11\n0x14aa34b\n0x14aa400"]
    BB12["Block 12\n0x14aa369\n0x14aa37f"]
    BB13["Block 13\n0x14aa3da\n0x14aa3f0"]
    BB14["Block 14\n0x14aa2fb\n0x14aa300"]
    BB15["Block 15\n0x14aa2bd\n0x14aa2c2"]
    BB16["Block 16\n0x14aa3f3\n0x14aa400"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa29c | 0x14aa2bb | 0 | 2 |
| 1 | 0x14aa2c7 | 0x14aa2d5 | 1 | 2 |
| 2 | 0x14aa2e5 | 0x14aa2eb | 1 | 1 |
| 3 | 0x14aa2d7 | 0x14aa2e3 | 1 | 1 |
| 4 | 0x14aa2ee | 0x14aa2f9 | 2 | 2 |
| 5 | 0x14aa305 | 0x14aa324 | 1 | 2 |
| 6 | 0x14aa381 | 0x14aa385 | 1 | 2 |
| 7 | 0x14aa387 | 0x14aa3b2 | 1 | 2 |
| 8 | 0x14aa3b4 | 0x14aa400 | 1 | 0 |
| 9 | 0x14aa3cf | 0x14aa3d8 | 1 | 1 |
| 10 | 0x14aa326 | 0x14aa349 | 1 | 2 |
| 11 | 0x14aa34b | 0x14aa400 | 1 | 0 |
| 12 | 0x14aa369 | 0x14aa37f | 1 | 1 |
| 13 | 0x14aa3da | 0x14aa3f0 | 3 | 1 |
| 14 | 0x14aa2fb | 0x14aa300 | 1 | 1 |
| 15 | 0x14aa2bd | 0x14aa2c2 | 1 | 1 |
| 16 | 0x14aa3f3 | 0x14aa400 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pvStack_10` | local | 12 |
| `uStack_34` | local | 3 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 11 |
| `uVar1` | local | 4 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | DLGTEMPLATE * |
| parameter | param_3 | int |
| parameter | param_6 | DLGTEMPLATE * |
| parameter | param_5 | CWnd * |
| parameter | param_7 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14ab9ec, 8) |
| call_arg | callee: (ram, 0x14aa40c, 8) |
| call_arg | callee: (ram, 0x14af3fc, 8) |
| call_arg | callee: (ram, 0x14aba3c, 8) |
| call_arg | callee: (ram, 0x14abb5c, 8) |
| call_arg | callee: (ram, 0x14abb8c, 8) |
| call_arg | callee: (ram, 0x14af4cc, 8) |
| call_arg | callee: (ram, 0x14aba3c, 8) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x14aba3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa29c["FUN_014aa29c"]
    FUN_014a86ac_caller["FUN_014a86ac"]
    FUN_014a86ac_caller --> FUN_014aa29c
    FUN_014ab9ec_callee["FUN_014ab9ec"]
    FUN_014aa29c -->|"call"| FUN_014ab9ec_callee
    FUN_014aa40c_callee["FUN_014aa40c"]
    FUN_014aa29c -->|"call"| FUN_014aa40c_callee
    FUN_014af3fc_callee["FUN_014af3fc"]
    FUN_014aa29c -->|"call"| FUN_014af3fc_callee
    FUN_014aba3c_callee["FUN_014aba3c"]
    FUN_014aa29c -->|"call"| FUN_014aba3c_callee
    CreateIndirect_callee["CreateIndirect"]
    FUN_014aa29c -->|"call"| CreateIndirect_callee
    CreateIndirect_callee["CreateIndirect"]
    FUN_014aa29c -->|"call"| CreateIndirect_callee
    FUN_014af4cc_callee["FUN_014af4cc"]
    FUN_014aa29c -->|"call"| FUN_014af4cc_callee
    FUN_014aba3c_callee["FUN_014aba3c"]
    FUN_014aa29c -->|"call"| FUN_014aba3c_callee
    FUN_014aba3c_callee["FUN_014aba3c"]
    FUN_014aa29c -->|"call"| FUN_014aba3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a86ac` | `—` | `0x14a86ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014ab9ec` | `—` | `0x14ab9ec` | `0x14aa308` | No | No |  |
| `FUN_014aa40c` | `—` | `0x14aa40c` | `0x14aa31b` | No | No |  |
| `FUN_014af3fc` | `—` | `0x14af3fc` | `0x14aa33a` | No | No |  |
| `FUN_014aba3c` | `—` | `0x14aba3c` | `0x14aa35c` | No | No |  |
| `CreateIndirect` | `CDialog` | `0x14abb5c` | `0x14aa37a` | No | No |  |
| `CreateIndirect` | `CDialog` | `0x14abb8c` | `0x14aa396` | No | No |  |
| `FUN_014af4cc` | `—` | `0x14af4cc` | `0x14aa3a3` | No | No |  |
| `FUN_014aba3c` | `—` | `0x14aba3c` | `0x14aa3c5` | No | No |  |
| `FUN_014aba3c` | `—` | `0x14aba3c` | `0x14aa3eb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a87f4` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14a89f5` | FUN_014a86ac | — | UNCONDITIONAL_CALL | Yes | Yes |
