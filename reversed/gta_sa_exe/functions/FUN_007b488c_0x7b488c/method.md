# Function: `FUN_007b488c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b488c` |
| **Signature** | `undefined FUN_007b488c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x7b488c\n0x7b489f"]
    BB1["Block 1\n0x7b48a1\n0x7b48a4"]
    BB2["Block 2\n0x7b48a6\n0x7b48b3"]
    BB3["Block 3\n0x7b48b5\n0x7b4a61"]
    BB4["Block 4\n0x7b48c4\n0x7b48c7"]
    BB5["Block 5\n0x7b48c9\n0x7b4a61"]
    BB6["Block 6\n0x7b48e8\n0x7b48fd"]
    BB7["Block 7\n0x7b48ff\n0x7b4905"]
    BB8["Block 8\n0x7b492a\n0x7b492e"]
    BB9["Block 9\n0x7b4907\n0x7b4912"]
    BB10["Block 10\n0x7b4914\n0x7b491c"]
    BB11["Block 11\n0x7b491e\n0x7b4928"]
    BB12["Block 12\n0x7b4936\n0x7b493c"]
    BB13["Block 13\n0x7b493e\n0x7b4952"]
    BB14["Block 14\n0x7b4955\n0x7b495b"]
    BB15["Block 15\n0x7b495d\n0x7b4966"]
    BB16["Block 16\n0x7b4968\n0x7b496e"]
    BB17["Block 17\n0x7b4970\n0x7b497a"]
    BB18["Block 18\n0x7b497c\n0x7b497c"]
    BB19["Block 19\n0x7b497f\n0x7b4986"]
    BB20["Block 20\n0x7b4988\n0x7b49a2"]
    BB21["Block 21\n0x7b4a5e\n0x7b4a61"]
    BB22["Block 22\n0x7b49a8\n0x7b49b1"]
    BB23["Block 23\n0x7b49b4\n0x7b49b9"]
    BB24["Block 24\n0x7b49bb\n0x7b49c8"]
    BB25["Block 25\n0x7b49ca\n0x7b49de"]
    BB26["Block 26\n0x7b49e1\n0x7b49ec"]
    BB27["Block 27\n0x7b49ee\n0x7b49fd"]
    BB28["Block 28\n0x7b4a02\n0x7b4a2c"]
    BB29["Block 29\n0x7b4a5e\n0x7b4a61"]
    BB30["Block 30\n0x7b4a2e\n0x7b4a34"]
    BB31["Block 31\n0x7b4a36\n0x7b4a3b"]
    BB32["Block 32\n0x7b4a3d\n0x7b4a59"]
    BB33["Block 33\n0x7b4a5b\n0x7b4a5b"]
    BB34["Block 34\n0x7b4a5e\n0x7b4a61"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB34
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB26
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB34
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB24
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b488c | 0x7b489f | 0 | 2 |
| 1 | 0x7b48a1 | 0x7b48a4 | 1 | 2 |
| 2 | 0x7b48a6 | 0x7b48b3 | 1 | 2 |
| 3 | 0x7b48b5 | 0x7b4a61 | 1 | 0 |
| 4 | 0x7b48c4 | 0x7b48c7 | 3 | 2 |
| 5 | 0x7b48c9 | 0x7b4a61 | 1 | 0 |
| 6 | 0x7b48e8 | 0x7b48fd | 1 | 2 |
| 7 | 0x7b48ff | 0x7b4905 | 1 | 2 |
| 8 | 0x7b492a | 0x7b492e | 2 | 1 |
| 9 | 0x7b4907 | 0x7b4912 | 1 | 2 |
| 10 | 0x7b4914 | 0x7b491c | 1 | 2 |
| 11 | 0x7b491e | 0x7b4928 | 1 | 1 |
| 12 | 0x7b4936 | 0x7b493c | 2 | 2 |
| 13 | 0x7b493e | 0x7b4952 | 1 | 1 |
| 14 | 0x7b4955 | 0x7b495b | 2 | 2 |
| 15 | 0x7b495d | 0x7b4966 | 1 | 2 |
| 16 | 0x7b4968 | 0x7b496e | 2 | 2 |
| 17 | 0x7b4970 | 0x7b497a | 2 | 2 |
| 18 | 0x7b497c | 0x7b497c | 2 | 1 |
| 19 | 0x7b497f | 0x7b4986 | 2 | 2 |
| 20 | 0x7b4988 | 0x7b49a2 | 2 | 2 |
| 21 | 0x7b4a5e | 0x7b4a61 | 1 | 0 |
| 22 | 0x7b49a8 | 0x7b49b1 | 1 | 1 |
| 23 | 0x7b49b4 | 0x7b49b9 | 3 | 2 |
| 24 | 0x7b49bb | 0x7b49c8 | 2 | 2 |
| 25 | 0x7b49ca | 0x7b49de | 1 | 1 |
| 26 | 0x7b49e1 | 0x7b49ec | 2 | 2 |
| 27 | 0x7b49ee | 0x7b49fd | 1 | 2 |
| 28 | 0x7b4a02 | 0x7b4a2c | 3 | 2 |
| 29 | 0x7b4a5e | 0x7b4a61 | 1 | 0 |
| 30 | 0x7b4a2e | 0x7b4a34 | 1 | 2 |
| 31 | 0x7b4a36 | 0x7b4a3b | 2 | 2 |
| 32 | 0x7b4a3d | 0x7b4a59 | 1 | 2 |
| 33 | 0x7b4a5b | 0x7b4a5b | 2 | 1 |
| 34 | 0x7b4a5e | 0x7b4a61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 9 |
| `param_6` | param | 1 |
| `piStack_10` | local | 14 |
| `piStack_14` | local | 15 |
| `piVar1` | local | 1 |
| `piVar3` | local | 7 |
| `uStack_8` | local | 17 |
| `uStack_c` | local | 10 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_6 | undefined4 |
| parameter | param_3 | int * |
| parameter | param_4 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b4819, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| call_arg | callee: (ram, 0x7b3d6d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b488c["FUN_007b488c"]
    FUN_007b4d26_caller["FUN_007b4d26"]
    FUN_007b4d26_caller --> FUN_007b488c
    FUN_007b4b58_caller["FUN_007b4b58"]
    FUN_007b4b58_caller --> FUN_007b488c
    FUN_007aaa1f_caller["FUN_007aaa1f"]
    FUN_007aaa1f_caller --> FUN_007b488c
    FUN_007b4bba_caller["FUN_007b4bba"]
    FUN_007b4bba_caller --> FUN_007b488c
    FUN_007aa81b_caller["FUN_007aa81b"]
    FUN_007aa81b_caller --> FUN_007b488c
    FUN_007b4b7e_caller["FUN_007b4b7e"]
    FUN_007b4b7e_caller --> FUN_007b488c
    FUN_007b4b9c_caller["FUN_007b4b9c"]
    FUN_007b4b9c_caller --> FUN_007b488c
    FUN_007b4819_callee["FUN_007b4819"]
    FUN_007b488c -->|"call"| FUN_007b4819_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007b488c -->|"call"| FUN_007899a1_callee
    None_callee[""]
    FUN_007b488c --->|"indirect"| None_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b488c -->|"call"| FUN_007b3d6d_callee
    FUN_007b3d6d_callee["FUN_007b3d6d"]
    FUN_007b488c -->|"call"| FUN_007b3d6d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b4d26` | `—` | `0x7b4d26` |
| `FUN_007b4b58` | `—` | `0x7b4b58` |
| `FUN_007aaa1f` | `—` | `0x7aaa1f` |
| `FUN_007b4bba` | `—` | `0x7b4bba` |
| `FUN_007aa81b` | `—` | `0x7aa81b` |
| `FUN_007b4b7e` | `—` | `0x7b4b7e` |
| `FUN_007b4b9c` | `—` | `0x7b4b9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007b4819` | `—` | `0x7b4819` | `0x7b48ba` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7b48d6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7b499d` | Yes | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4a25` | No | No |  |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` | `0x7b4a52` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b4b70` | FUN_007b4b58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4b96` | FUN_007b4b7e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4bb4` | FUN_007b4b9c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4bff` | FUN_007b4bba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4d56` | FUN_007b4d26 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa891` | FUN_007aa81b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaa74` | FUN_007aaa1f | — | UNCONDITIONAL_CALL | Yes | Yes |
