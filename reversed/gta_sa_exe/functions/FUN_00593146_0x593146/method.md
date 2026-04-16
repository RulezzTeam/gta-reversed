# Function: `FUN_00593146`

| Property | Value |
| -------- | ----- |
| **Address** | `0x593146` |
| **Signature** | `undefined FUN_00593146(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x593146\n0x59316a"]
    BB1["Block 1\n0x59316c\n0x59316e"]
    BB2["Block 2\n0x593170\n0x593170"]
    BB3["Block 3\n0x593178\n0x59317a"]
    BB4["Block 4\n0x59317c\n0x59318a"]
    BB5["Block 5\n0x59318c\n0x59318c"]
    BB6["Block 6\n0x5931a3\n0x5931a7"]
    BB7["Block 7\n0x5931a9\n0x5931d2"]
    BB8["Block 8\n0x5931d5\n0x5931d8"]
    BB9["Block 9\n0x5931da\n0x5931dd"]
    BB10["Block 10\n0x59323f\n0x593243"]
    BB11["Block 11\n0x593245\n0x59327b"]
    BB12["Block 12\n0x59327d\n0x593280"]
    BB13["Block 13\n0x593288\n0x593299"]
    BB14["Block 14\n0x5931df\n0x5931e3"]
    BB15["Block 15\n0x5931e5\n0x59321b"]
    BB16["Block 16\n0x59321d\n0x593222"]
    BB17["Block 17\n0x59322a\n0x59323d"]
    BB18["Block 18\n0x59329b\n0x5932c2"]
    BB19["Block 19\n0x5932e5\n0x5932eb"]
    BB20["Block 20\n0x5932ed\n0x5932f1"]
    BB21["Block 21\n0x5932f3\n0x5932f9"]
    BB22["Block 22\n0x5932fb\n0x5932ff"]
    BB23["Block 23\n0x593301\n0x593307"]
    BB24["Block 24\n0x593309\n0x593309"]
    BB25["Block 25\n0x59330b\n0x593311"]
    BB26["Block 26\n0x593313\n0x593313"]
    BB27["Block 27\n0x593315\n0x59331b"]
    BB28["Block 28\n0x59331d\n0x593321"]
    BB29["Block 29\n0x593323\n0x593329"]
    BB30["Block 30\n0x59332f\n0x59333c"]
    BB31["Block 31\n0x59318e\n0x593195"]
    BB32["Block 32\n0x5932c4\n0x5932d3"]
    BB33["Block 33\n0x5932d9\n0x5932e2"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB31
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB32 -->|"branch false"| BB6
    BB32 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x593146 | 0x59316a | 0 | 2 |
| 1 | 0x59316c | 0x59316e | 1 | 2 |
| 2 | 0x593170 | 0x593170 | 1 | 1 |
| 3 | 0x593178 | 0x59317a | 3 | 2 |
| 4 | 0x59317c | 0x59318a | 1 | 2 |
| 5 | 0x59318c | 0x59318c | 2 | 1 |
| 6 | 0x5931a3 | 0x5931a7 | 2 | 2 |
| 7 | 0x5931a9 | 0x5931d2 | 1 | 1 |
| 8 | 0x5931d5 | 0x5931d8 | 2 | 2 |
| 9 | 0x5931da | 0x5931dd | 1 | 2 |
| 10 | 0x59323f | 0x593243 | 2 | 2 |
| 11 | 0x593245 | 0x59327b | 1 | 1 |
| 12 | 0x59327d | 0x593280 | 2 | 2 |
| 13 | 0x593288 | 0x593299 | 1 | 1 |
| 14 | 0x5931df | 0x5931e3 | 1 | 2 |
| 15 | 0x5931e5 | 0x59321b | 1 | 1 |
| 16 | 0x59321d | 0x593222 | 2 | 2 |
| 17 | 0x59322a | 0x59323d | 1 | 1 |
| 18 | 0x59329b | 0x5932c2 | 4 | 2 |
| 19 | 0x5932e5 | 0x5932eb | 1 | 2 |
| 20 | 0x5932ed | 0x5932f1 | 1 | 1 |
| 21 | 0x5932f3 | 0x5932f9 | 2 | 2 |
| 22 | 0x5932fb | 0x5932ff | 1 | 1 |
| 23 | 0x593301 | 0x593307 | 2 | 2 |
| 24 | 0x593309 | 0x593309 | 1 | 1 |
| 25 | 0x59330b | 0x593311 | 2 | 2 |
| 26 | 0x593313 | 0x593313 | 1 | 1 |
| 27 | 0x593315 | 0x59331b | 2 | 2 |
| 28 | 0x59331d | 0x593321 | 1 | 1 |
| 29 | 0x593323 | 0x593329 | 2 | 2 |
| 30 | 0x59332f | 0x59333c | 1 | 0 |
| 31 | 0x59318e | 0x593195 | 2 | 0 |
| 32 | 0x5932c4 | 0x5932d3 | 1 | 2 |
| 33 | 0x5932d9 | 0x5932e2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000034` | local | 3 |
| `iStack0000003c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 4 |
| `iVar6` | local | 4 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 1 |
| `in_stack_00000040` | local | 1 |
| `in_stack_00000044` | local | 1 |
| `in_stack_00000048` | local | 4 |
| `in_stack_0000004c` | local | 7 |
| `in_stack_00000050` | local | 1 |
| `in_stack_00000054` | local | 1 |
| `in_stack_00000058` | local | 1 |
| `in_stack_0000005c` | local | 1 |
| `in_stack_00000060` | local | 1 |
| `in_stack_00000064` | local | 1 |
| `in_stack_00000068` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x54, 4) |
| global_write | addr: (stack, 0x58, 4) |
| global_write | addr: (stack, 0x5c, 4) |
| global_write | addr: (stack, 0x60, 4) |
| global_write | addr: (stack, 0x64, 4) |
| global_write | addr: (stack, 0x68, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00593146["FUN_00593146"]
    FUN_004015b9_caller["FUN_004015b9"]
    FUN_004015b9_caller --> FUN_00593146
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00593146 -->|"call"| FUN_005911e0_callee
    _rand_callee["_rand"]
    FUN_00593146 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593146 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00593146 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593146 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00593146 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00593146 -->|"call"| FUN_00821b40_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00593146 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004015b9` | `—` | `0x4015b9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x593146` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5931a9` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5931c7` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5931f6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593212` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x593256` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x593272` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x5932bb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4015be` | FUN_004015b9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5911e0` | FUN_005911e0 | FUN_00593146 | — | UNCONDITIONAL_CALL | No | Yes |
