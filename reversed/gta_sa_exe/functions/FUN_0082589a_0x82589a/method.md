# Function: `FUN_0082589a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82589a` |
| **Signature** | `undefined FUN_0082589a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x82589a\n0x8258bb"]
    BB1["Block 1\n0x8258bd\n0x8258bf"]
    BB2["Block 2\n0x8258c1\n0x8259e9"]
    BB3["Block 3\n0x8258cd\n0x8259e9"]
    BB4["Block 4\n0x8258dc\n0x8258e8"]
    BB5["Block 5\n0x8258ee\n0x8258f1"]
    BB6["Block 6\n0x8258f7\n0x8258fb"]
    BB7["Block 7\n0x825901\n0x825905"]
    BB8["Block 8\n0x8259ee\n0x825a02"]
    BB9["Block 9\n0x8259d7\n0x8259e9"]
    BB10["Block 10\n0x825a04\n0x825a0b"]
    BB11["Block 11\n0x825a0d\n0x825a0f"]
    BB12["Block 12\n0x825a11\n0x825a20"]
    BB13["Block 13\n0x825a22\n0x825a2e"]
    BB14["Block 14\n0x825a35\n0x825a35"]
    BB15["Block 15\n0x825a30\n0x825a33"]
    BB16["Block 16\n0x825a38\n0x825a42"]
    BB17["Block 17\n0x825a44\n0x825a49"]
    BB18["Block 18\n0x825a4b\n0x825a58"]
    BB19["Block 19\n0x825a69\n0x825a6c"]
    BB20["Block 20\n0x8259d7\n0x825a74"]
    BB21["Block 21\n0x82590b\n0x82591c"]
    BB22["Block 22\n0x825922\n0x825927"]
    BB23["Block 23\n0x82592d\n0x825930"]
    BB24["Block 24\n0x8259d7\n0x8259ec"]
    BB25["Block 25\n0x825936\n0x825942"]
    BB26["Block 26\n0x825947\n0x825955"]
    BB27["Block 27\n0x825957\n0x825962"]
    BB28["Block 28\n0x825964\n0x825970"]
    BB29["Block 29\n0x825972\n0x825984"]
    BB30["Block 30\n0x825986\n0x825989"]
    BB31["Block 31\n0x8259d7\n0x8259ec"]
    BB32["Block 32\n0x82598b\n0x825991"]
    BB33["Block 33\n0x825993\n0x8259b1"]
    BB34["Block 34\n0x8259b3\n0x8259b3"]
    BB35["Block 35\n0x8259b6\n0x8259bb"]
    BB36["Block 36\n0x8259bd\n0x8259c1"]
    BB37["Block 37\n0x8259c7\n0x8259cc"]
    BB38["Block 38\n0x8259d7\n0x8259e9"]
    BB39["Block 39\n0x8259ce\n0x8259e9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB38
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB11
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB39
    BB19 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB38
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB38
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB38
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB38
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB21
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82589a | 0x8258bb | 0 | 2 |
| 1 | 0x8258bd | 0x8258bf | 1 | 2 |
| 2 | 0x8258c1 | 0x8259e9 | 1 | 0 |
| 3 | 0x8258cd | 0x8259e9 | 1 | 0 |
| 4 | 0x8258dc | 0x8258e8 | 1 | 2 |
| 5 | 0x8258ee | 0x8258f1 | 1 | 2 |
| 6 | 0x8258f7 | 0x8258fb | 1 | 2 |
| 7 | 0x825901 | 0x825905 | 1 | 2 |
| 8 | 0x8259ee | 0x825a02 | 3 | 2 |
| 9 | 0x8259d7 | 0x8259e9 | 1 | 0 |
| 10 | 0x825a04 | 0x825a0b | 1 | 1 |
| 11 | 0x825a0d | 0x825a0f | 2 | 2 |
| 12 | 0x825a11 | 0x825a20 | 1 | 2 |
| 13 | 0x825a22 | 0x825a2e | 1 | 2 |
| 14 | 0x825a35 | 0x825a35 | 2 | 1 |
| 15 | 0x825a30 | 0x825a33 | 1 | 1 |
| 16 | 0x825a38 | 0x825a42 | 3 | 2 |
| 17 | 0x825a44 | 0x825a49 | 1 | 2 |
| 18 | 0x825a4b | 0x825a58 | 1 | 0 |
| 19 | 0x825a69 | 0x825a6c | 1 | 2 |
| 20 | 0x8259d7 | 0x825a74 | 1 | 0 |
| 21 | 0x82590b | 0x82591c | 2 | 2 |
| 22 | 0x825922 | 0x825927 | 1 | 2 |
| 23 | 0x82592d | 0x825930 | 1 | 2 |
| 24 | 0x8259d7 | 0x8259ec | 3 | 0 |
| 25 | 0x825936 | 0x825942 | 1 | 1 |
| 26 | 0x825947 | 0x825955 | 2 | 2 |
| 27 | 0x825957 | 0x825962 | 1 | 2 |
| 28 | 0x825964 | 0x825970 | 2 | 2 |
| 29 | 0x825972 | 0x825984 | 2 | 2 |
| 30 | 0x825986 | 0x825989 | 1 | 2 |
| 31 | 0x8259d7 | 0x8259ec | 1 | 0 |
| 32 | 0x82598b | 0x825991 | 2 | 2 |
| 33 | 0x825993 | 0x8259b1 | 1 | 2 |
| 34 | 0x8259b3 | 0x8259b3 | 1 | 1 |
| 35 | 0x8259b6 | 0x8259bb | 3 | 2 |
| 36 | 0x8259bd | 0x8259c1 | 1 | 2 |
| 37 | 0x8259c7 | 0x8259cc | 2 | 2 |
| 38 | 0x8259d7 | 0x8259e9 | 1 | 0 |
| 39 | 0x8259ce | 0x8259e9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 23 |
| `iStack_c` | local | 25 |
| `iVar3` | local | 5 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `pcVar2` | local | 2 |
| `ppuVar6` | local | 3 |
| `puVar5` | local | 3 |
| `sStack_10` | local | 25 |
| `sVar4` | local | 2 |
| `uStack_8` | local | 24 |
| `uVar1` | local | 2 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82567c, 8) |
| call_arg | callee: (ram, 0x831180, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x8305a0, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82567c, 8) |
| call_arg | callee: (ram, 0x825491, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825550, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x82567c, 8) |
| call_arg | callee: (ram, 0x825491, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082589a["FUN_0082589a"]
    FUN_00825a79_caller["FUN_00825a79"]
    FUN_00825a79_caller --> FUN_0082589a
    FUN_0082567c_callee["FUN_0082567c"]
    FUN_0082589a -->|"call"| FUN_0082567c_callee
    _strpbrk_callee["_strpbrk"]
    FUN_0082589a -->|"call"| _strpbrk_callee
    _strncmp_callee["_strncmp"]
    FUN_0082589a -->|"call"| _strncmp_callee
    _strlen_callee["_strlen"]
    FUN_0082589a -->|"call"| _strlen_callee
    _strcspn_callee["_strcspn"]
    FUN_0082589a -->|"call"| _strcspn_callee
    _strncpy_callee["_strncpy"]
    FUN_0082589a -->|"call"| _strncpy_callee
    FUN_0082567c_callee["FUN_0082567c"]
    FUN_0082589a -->|"call"| FUN_0082567c_callee
    FUN_00825491_callee["FUN_00825491"]
    FUN_0082589a -->|"call"| FUN_00825491_callee
    FUN_00825550_callee["FUN_00825550"]
    FUN_0082589a -->|"call"| FUN_00825550_callee
    _strcmp_callee["_strcmp"]
    FUN_0082589a -->|"call"| _strcmp_callee
    FUN_0082567c_callee["FUN_0082567c"]
    FUN_0082589a -->|"call"| FUN_0082567c_callee
    FUN_00825491_callee["FUN_00825491"]
    FUN_0082589a -->|"call"| FUN_00825491_callee
    _free_callee["_free"]
    FUN_0082589a -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00825a79` | `—` | `0x825a79` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082567c` | `—` | `0x82567c` | `0x8258c2` | No | No |  |
| `_strpbrk` | `—` | `0x831180` | `0x825911` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x82594b` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x825959` | No | No |  |
| `_strcspn` | `—` | `0x8305a0` | `0x825979` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x825999` | No | No |  |
| `FUN_0082567c` | `—` | `0x82567c` | `0x8259a7` | No | No |  |
| `FUN_00825491` | `—` | `0x825491` | `0x8259ce` | No | No |  |
| `FUN_00825550` | `—` | `0x825550` | `0x8259f6` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x825a17` | No | No |  |
| `FUN_0082567c` | `—` | `0x82567c` | `0x825a26` | No | No |  |
| `FUN_00825491` | `—` | `0x825491` | `0x825a4b` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x825a58` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x825aaf` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825ae8` | FUN_00825a79 | — | UNCONDITIONAL_CALL | Yes | Yes |
