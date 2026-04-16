# Function: `FUN_008247e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8247e0` |
| **Signature** | `undefined FUN_008247e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x8247e0\n0x8247ed"]
    BB1["Block 1\n0x8247f3\n0x824800"]
    BB2["Block 2\n0x824a5c\n0x824a62"]
    BB3["Block 3\n0x824806\n0x824821"]
    BB4["Block 4\n0x824825\n0x824831"]
    BB5["Block 5\n0x82486f\n0x824886"]
    BB6["Block 6\n0x824888\n0x82488c"]
    BB7["Block 7\n0x82488e\n0x824892"]
    BB8["Block 8\n0x824894\n0x8248a0"]
    BB9["Block 9\n0x8248aa\n0x8248b8"]
    BB10["Block 10\n0x8248ba\n0x8248be"]
    BB11["Block 11\n0x8248c0\n0x8248c4"]
    BB12["Block 12\n0x8248c6\n0x8248d2"]
    BB13["Block 13\n0x8248dc\n0x8248ea"]
    BB14["Block 14\n0x8248ec\n0x8248f0"]
    BB15["Block 15\n0x8248f2\n0x8248f6"]
    BB16["Block 16\n0x8248f8\n0x824904"]
    BB17["Block 17\n0x824910\n0x824912"]
    BB18["Block 18\n0x824914\n0x824918"]
    BB19["Block 19\n0x82491a\n0x824928"]
    BB20["Block 20\n0x82492a\n0x82492c"]
    BB21["Block 21\n0x824930\n0x824938"]
    BB22["Block 22\n0x82493a\n0x824948"]
    BB23["Block 23\n0x824950\n0x824954"]
    BB24["Block 24\n0x824956\n0x824964"]
    BB25["Block 25\n0x824966\n0x824968"]
    BB26["Block 26\n0x82496a\n0x82496c"]
    BB27["Block 27\n0x82496e\n0x82497d"]
    BB28["Block 28\n0x824980\n0x824994"]
    BB29["Block 29\n0x82499d\n0x82499f"]
    BB30["Block 30\n0x8249a5\n0x8249a7"]
    BB31["Block 31\n0x8249ac\n0x8249b0"]
    BB32["Block 32\n0x8249b2\n0x8249b6"]
    BB33["Block 33\n0x8249b8\n0x8249c6"]
    BB34["Block 34\n0x8249c8\n0x8249ca"]
    BB35["Block 35\n0x8249d0\n0x8249d8"]
    BB36["Block 36\n0x8249da\n0x8249e8"]
    BB37["Block 37\n0x8249ee\n0x8249fc"]
    BB38["Block 38\n0x824a2b\n0x824a2d"]
    BB39["Block 39\n0x824a2f\n0x824a3f"]
    BB40["Block 40\n0x824a43\n0x824a45"]
    BB41["Block 41\n0x8249fe\n0x824a00"]
    BB42["Block 42\n0x824a02\n0x824a12"]
    BB43["Block 43\n0x824a16\n0x824a18"]
    BB44["Block 44\n0x824833\n0x824844"]
    BB45["Block 45\n0x824847\n0x824850"]
    BB46["Block 46\n0x824856\n0x82486d"]
    BB47["Block 47\n0x824a5c\n0x824a62"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB47
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB47
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB44
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB21
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB23
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB17
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB17
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB35
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB32
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB4
    BB40 -->|"branch true"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB4
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8247e0 | 0x8247ed | 0 | 2 |
| 1 | 0x8247f3 | 0x824800 | 1 | 2 |
| 2 | 0x824a5c | 0x824a62 | 2 | 0 |
| 3 | 0x824806 | 0x824821 | 1 | 1 |
| 4 | 0x824825 | 0x824831 | 4 | 2 |
| 5 | 0x82486f | 0x824886 | 1 | 2 |
| 6 | 0x824888 | 0x82488c | 1 | 2 |
| 7 | 0x82488e | 0x824892 | 1 | 1 |
| 8 | 0x824894 | 0x8248a0 | 2 | 2 |
| 9 | 0x8248aa | 0x8248b8 | 3 | 2 |
| 10 | 0x8248ba | 0x8248be | 1 | 2 |
| 11 | 0x8248c0 | 0x8248c4 | 1 | 1 |
| 12 | 0x8248c6 | 0x8248d2 | 2 | 2 |
| 13 | 0x8248dc | 0x8248ea | 3 | 2 |
| 14 | 0x8248ec | 0x8248f0 | 1 | 2 |
| 15 | 0x8248f2 | 0x8248f6 | 1 | 1 |
| 16 | 0x8248f8 | 0x824904 | 2 | 2 |
| 17 | 0x824910 | 0x824912 | 5 | 2 |
| 18 | 0x824914 | 0x824918 | 2 | 2 |
| 19 | 0x82491a | 0x824928 | 1 | 2 |
| 20 | 0x82492a | 0x82492c | 1 | 2 |
| 21 | 0x824930 | 0x824938 | 4 | 2 |
| 22 | 0x82493a | 0x824948 | 1 | 2 |
| 23 | 0x824950 | 0x824954 | 4 | 2 |
| 24 | 0x824956 | 0x824964 | 1 | 2 |
| 25 | 0x824966 | 0x824968 | 2 | 2 |
| 26 | 0x82496a | 0x82496c | 1 | 2 |
| 27 | 0x82496e | 0x82497d | 1 | 1 |
| 28 | 0x824980 | 0x824994 | 2 | 2 |
| 29 | 0x82499d | 0x82499f | 2 | 2 |
| 30 | 0x8249a5 | 0x8249a7 | 1 | 1 |
| 31 | 0x8249ac | 0x8249b0 | 1 | 2 |
| 32 | 0x8249b2 | 0x8249b6 | 2 | 2 |
| 33 | 0x8249b8 | 0x8249c6 | 1 | 2 |
| 34 | 0x8249c8 | 0x8249ca | 1 | 2 |
| 35 | 0x8249d0 | 0x8249d8 | 4 | 2 |
| 36 | 0x8249da | 0x8249e8 | 1 | 2 |
| 37 | 0x8249ee | 0x8249fc | 3 | 2 |
| 38 | 0x824a2b | 0x824a2d | 1 | 2 |
| 39 | 0x824a2f | 0x824a3f | 1 | 1 |
| 40 | 0x824a43 | 0x824a45 | 2 | 2 |
| 41 | 0x8249fe | 0x824a00 | 1 | 2 |
| 42 | 0x824a02 | 0x824a12 | 1 | 1 |
| 43 | 0x824a16 | 0x824a18 | 2 | 2 |
| 44 | 0x824833 | 0x824844 | 1 | 1 |
| 45 | 0x824847 | 0x824850 | 3 | 2 |
| 46 | 0x824856 | 0x82486d | 1 | 1 |
| 47 | 0x824a5c | 0x824a62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_f8` | local | 8 |
| `iVar4` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_100` | local | 6 |
| `puStack_fc` | local | 4 |
| `puVar3` | local | 4 |
| `puVar5` | local | 15 |
| `puVar6` | local | 6 |
| `puVar7` | local | 12 |
| `uStack_f4` | local | 3 |
| `uVar1` | local | 4 |
| `uVar2` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824770, 8) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| call_arg | callee: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008247e0["FUN_008247e0"]
    FUN_00756770_caller["FUN_00756770"]
    FUN_00756770_caller --> FUN_008247e0
    FUN_007aac85_caller["FUN_007aac85"]
    FUN_007aac85_caller --> FUN_008247e0
    FUN_007578c0_caller["FUN_007578c0"]
    FUN_007578c0_caller --> FUN_008247e0
    FUN_0075d530_caller["FUN_0075d530"]
    FUN_0075d530_caller --> FUN_008247e0
    FUN_007c8740_caller["FUN_007c8740"]
    FUN_007c8740_caller --> FUN_008247e0
    FUN_007591d0_caller["FUN_007591d0"]
    FUN_007591d0_caller --> FUN_008247e0
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_008247e0
    shortsort_callee["shortsort"]
    FUN_008247e0 -->|"call"| shortsort_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_008247e0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00756770` | `—` | `0x756770` |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_007578c0` | `—` | `0x7578c0` |
| `FUN_0075d530` | `—` | `0x75d530` |
| `FUN_007c8740` | `—` | `0x7c8740` |
| `FUN_007591d0` | `—` | `0x7591d0` |
| `FUN_0077107f` | `—` | `0x77107f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `shortsort` | `—` | `0x824770` | `0x82483f` | No | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x82487a` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x8248ac` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x8248de` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x82491c` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x82493c` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x824958` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x8249ba` | Yes | No |  |
| `(stack, 0x10, 4)` | `—` | `(stack, 0x10, 4)` | `0x8249dc` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c8807` | FUN_007c8740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x757bef` | FUN_007578c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77110a` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aad54` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759237` | FUN_007591d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d58a` | FUN_0075d530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756c69` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x756788` | FUN_00756770 | — | UNCONDITIONAL_CALL | Yes | Yes |
