# Function: `FUN_00673076`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673076` |
| **Signature** | `undefined FUN_00673076(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x673076\n0x673097"]
    BB1["Block 1\n0x673273\n0x673278"]
    BB2["Block 2\n0x6733c0\n0x6733c5"]
    BB3["Block 3\n0x6733c7\n0x6733db"]
    BB4["Block 4\n0x6733c9\n0x6733db"]
    BB5["Block 5\n0x67327e\n0x67327e"]
    BB6["Block 6\n0x673385\n0x67339d"]
    BB7["Block 7\n0x6733a3\n0x6733db"]
    BB8["Block 8\n0x673284\n0x673289"]
    BB9["Block 9\n0x673307\n0x673321"]
    BB10["Block 10\n0x67336f\n0x67336f"]
    BB11["Block 11\n0x673323\n0x67336d"]
    BB12["Block 12\n0x673371\n0x6733db"]
    BB13["Block 13\n0x67328b\n0x67328e"]
    BB14["Block 14\n0x6733c9\n0x6733db"]
    BB15["Block 15\n0x673294\n0x6732ae"]
    BB16["Block 16\n0x6732b0\n0x6733db"]
    BB17["Block 17\n0x67309d\n0x67309d"]
    BB18["Block 18\n0x673232\n0x67324a"]
    BB19["Block 19\n0x67324c\n0x6733db"]
    BB20["Block 20\n0x6730a3\n0x6730a8"]
    BB21["Block 21\n0x6731ec\n0x6731f1"]
    BB22["Block 22\n0x6733c9\n0x6733db"]
    BB23["Block 23\n0x6731f7\n0x67320f"]
    BB24["Block 24\n0x673211\n0x6733db"]
    BB25["Block 25\n0x6730ae\n0x6730ae"]
    BB26["Block 26\n0x67312b\n0x673143"]
    BB27["Block 27\n0x673150\n0x673150"]
    BB28["Block 28\n0x673145\n0x67314e"]
    BB29["Block 29\n0x673152\n0x67315e"]
    BB30["Block 30\n0x673160\n0x673178"]
    BB31["Block 31\n0x673195\n0x673195"]
    BB32["Block 32\n0x67317a\n0x673193"]
    BB33["Block 33\n0x673197\n0x6731a2"]
    BB34["Block 34\n0x6731a7\n0x6731bf"]
    BB35["Block 35\n0x6731d5\n0x6731d5"]
    BB36["Block 36\n0x6731c1\n0x6731d3"]
    BB37["Block 37\n0x6731d7\n0x6733db"]
    BB38["Block 38\n0x6730b0\n0x6730b5"]
    BB39["Block 39\n0x6730f1\n0x673109"]
    BB40["Block 40\n0x67310f\n0x6733db"]
    BB41["Block 41\n0x6730b7\n0x6730ba"]
    BB42["Block 42\n0x6733c9\n0x6733db"]
    BB43["Block 43\n0x6730c0\n0x6730d8"]
    BB44["Block 44\n0x6730de\n0x6733db"]
    BB45["Block 45\n0x67326a\n0x6733db"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB17
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB42
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB45
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB42
    BB15 -->|"branch false"| BB45
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB45
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB42
    BB23 -->|"branch false"| BB45
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB38
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673076 | 0x673097 | 0 | 2 |
| 1 | 0x673273 | 0x673278 | 1 | 2 |
| 2 | 0x6733c0 | 0x6733c5 | 1 | 2 |
| 3 | 0x6733c7 | 0x6733db | 1 | 0 |
| 4 | 0x6733c9 | 0x6733db | 1 | 0 |
| 5 | 0x67327e | 0x67327e | 1 | 2 |
| 6 | 0x673385 | 0x67339d | 1 | 2 |
| 7 | 0x6733a3 | 0x6733db | 1 | 0 |
| 8 | 0x673284 | 0x673289 | 1 | 2 |
| 9 | 0x673307 | 0x673321 | 1 | 2 |
| 10 | 0x67336f | 0x67336f | 1 | 1 |
| 11 | 0x673323 | 0x67336d | 1 | 1 |
| 12 | 0x673371 | 0x6733db | 2 | 0 |
| 13 | 0x67328b | 0x67328e | 1 | 2 |
| 14 | 0x6733c9 | 0x6733db | 1 | 0 |
| 15 | 0x673294 | 0x6732ae | 1 | 2 |
| 16 | 0x6732b0 | 0x6733db | 1 | 0 |
| 17 | 0x67309d | 0x67309d | 1 | 2 |
| 18 | 0x673232 | 0x67324a | 1 | 2 |
| 19 | 0x67324c | 0x6733db | 1 | 0 |
| 20 | 0x6730a3 | 0x6730a8 | 1 | 2 |
| 21 | 0x6731ec | 0x6731f1 | 1 | 2 |
| 22 | 0x6733c9 | 0x6733db | 1 | 0 |
| 23 | 0x6731f7 | 0x67320f | 1 | 2 |
| 24 | 0x673211 | 0x6733db | 1 | 0 |
| 25 | 0x6730ae | 0x6730ae | 1 | 2 |
| 26 | 0x67312b | 0x673143 | 1 | 2 |
| 27 | 0x673150 | 0x673150 | 1 | 1 |
| 28 | 0x673145 | 0x67314e | 1 | 1 |
| 29 | 0x673152 | 0x67315e | 2 | 2 |
| 30 | 0x673160 | 0x673178 | 1 | 2 |
| 31 | 0x673195 | 0x673195 | 1 | 1 |
| 32 | 0x67317a | 0x673193 | 1 | 1 |
| 33 | 0x673197 | 0x6731a2 | 2 | 1 |
| 34 | 0x6731a7 | 0x6731bf | 2 | 2 |
| 35 | 0x6731d5 | 0x6731d5 | 1 | 1 |
| 36 | 0x6731c1 | 0x6731d3 | 1 | 1 |
| 37 | 0x6731d7 | 0x6733db | 2 | 0 |
| 38 | 0x6730b0 | 0x6730b5 | 1 | 2 |
| 39 | 0x6730f1 | 0x673109 | 1 | 2 |
| 40 | 0x67310f | 0x6733db | 1 | 0 |
| 41 | 0x6730b7 | 0x6730ba | 1 | 2 |
| 42 | 0x6733c9 | 0x6733db | 1 | 0 |
| 43 | 0x6730c0 | 0x6730d8 | 1 | 2 |
| 44 | 0x6730de | 0x6733db | 1 | 0 |
| 45 | 0x67326a | 0x6733db | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 20 |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `ppppuVar4` | local | 2 |
| `pppuStack_24` | local | 4 |
| `ppuStack_18` | local | 3 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 31 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_1c` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_4` | local | 39 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x66ea30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x668120, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00673076["FUN_00673076"]
    FUN_00402204_caller["FUN_00402204"]
    FUN_00402204_caller --> FUN_00673076
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_00630f20_callee["FUN_00630f20"]
    FUN_00673076 -->|"call"| FUN_00630f20_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00673076 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00673076 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_00673076 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00673076 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00673076 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00673076 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00673076 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_00673076 -->|"call"| FUN_005ff940_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673076 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402204` | `—` | `0x402204` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6730c2` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x6730e5` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6730f3` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x67311f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67312d` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x673147` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673162` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x67318e` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6731a2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6731a9` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x6731ce` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6731e2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6731f9` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x673226` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673234` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x67325e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673296` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6732c4` | Yes | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x6732fb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673309` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x673337` | Yes | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x673368` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673387` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x6733b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40220a` | FUN_00402204 | — | UNCONDITIONAL_CALL | Yes | Yes |
