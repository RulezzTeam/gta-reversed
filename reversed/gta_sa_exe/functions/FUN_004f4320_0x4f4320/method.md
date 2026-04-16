# Function: `FUN_004f4320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4320` |
| **Signature** | `undefined FUN_004f4320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4320\n0x4f4350"]
    BB1["Block 1\n0x4f4356\n0x4f435b"]
    BB2["Block 2\n0x4f4352\n0x4f4354"]
    BB3["Block 3\n0x4f435e\n0x4f4363"]
    BB4["Block 4\n0x4f4369\n0x4f436b"]
    BB5["Block 5\n0x4f4371\n0x4f4376"]
    BB6["Block 6\n0x4f436d\n0x4f436f"]
    BB7["Block 7\n0x4f4379\n0x4f4382"]
    BB8["Block 8\n0x4f439e\n0x4f43a0"]
    BB9["Block 9\n0x4f43a6\n0x4f43ab"]
    BB10["Block 10\n0x4f43a2\n0x4f43a4"]
    BB11["Block 11\n0x4f43ae\n0x4f43b2"]
    BB12["Block 12\n0x4f44c8\n0x4f44d7"]
    BB13["Block 13\n0x4f453a\n0x4f4595"]
    BB14["Block 14\n0x4f44d9\n0x4f4538"]
    BB15["Block 15\n0x4f4597\n0x4f45a7"]
    BB16["Block 16\n0x4f45aa\n0x4f45ba"]
    BB17["Block 17\n0x4f43b8\n0x4f43c5"]
    BB18["Block 18\n0x4f43cb\n0x4f43cb"]
    BB19["Block 19\n0x4f43c7\n0x4f43c9"]
    BB20["Block 20\n0x4f43cd\n0x4f43cf"]
    BB21["Block 21\n0x4f43d5\n0x4f43da"]
    BB22["Block 22\n0x4f43d1\n0x4f43d3"]
    BB23["Block 23\n0x4f43dd\n0x4f43e1"]
    BB24["Block 24\n0x4f43e3\n0x4f43e5"]
    BB25["Block 25\n0x4f43eb\n0x4f43f0"]
    BB26["Block 26\n0x4f43e7\n0x4f43e9"]
    BB27["Block 27\n0x4f43f3\n0x4f43f3"]
    BB28["Block 28\n0x4f43f5\n0x4f446f"]
    BB29["Block 29\n0x4f4475\n0x4f447a"]
    BB30["Block 30\n0x4f4471\n0x4f4473"]
    BB31["Block 31\n0x4f447d\n0x4f4484"]
    BB32["Block 32\n0x4f448f\n0x4f44b0"]
    BB33["Block 33\n0x4f4486\n0x4f4487"]
    BB34["Block 34\n0x4f4384\n0x4f439b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4320 | 0x4f4350 | 0 | 2 |
| 1 | 0x4f4356 | 0x4f435b | 1 | 1 |
| 2 | 0x4f4352 | 0x4f4354 | 1 | 1 |
| 3 | 0x4f435e | 0x4f4363 | 2 | 2 |
| 4 | 0x4f4369 | 0x4f436b | 1 | 2 |
| 5 | 0x4f4371 | 0x4f4376 | 1 | 1 |
| 6 | 0x4f436d | 0x4f436f | 1 | 1 |
| 7 | 0x4f4379 | 0x4f4382 | 2 | 2 |
| 8 | 0x4f439e | 0x4f43a0 | 1 | 2 |
| 9 | 0x4f43a6 | 0x4f43ab | 1 | 1 |
| 10 | 0x4f43a2 | 0x4f43a4 | 1 | 1 |
| 11 | 0x4f43ae | 0x4f43b2 | 2 | 2 |
| 12 | 0x4f44c8 | 0x4f44d7 | 1 | 2 |
| 13 | 0x4f453a | 0x4f4595 | 1 | 1 |
| 14 | 0x4f44d9 | 0x4f4538 | 1 | 1 |
| 15 | 0x4f4597 | 0x4f45a7 | 2 | 1 |
| 16 | 0x4f45aa | 0x4f45ba | 2 | 0 |
| 17 | 0x4f43b8 | 0x4f43c5 | 1 | 2 |
| 18 | 0x4f43cb | 0x4f43cb | 1 | 1 |
| 19 | 0x4f43c7 | 0x4f43c9 | 1 | 1 |
| 20 | 0x4f43cd | 0x4f43cf | 2 | 2 |
| 21 | 0x4f43d5 | 0x4f43da | 1 | 1 |
| 22 | 0x4f43d1 | 0x4f43d3 | 1 | 1 |
| 23 | 0x4f43dd | 0x4f43e1 | 2 | 2 |
| 24 | 0x4f43e3 | 0x4f43e5 | 1 | 2 |
| 25 | 0x4f43eb | 0x4f43f0 | 1 | 1 |
| 26 | 0x4f43e7 | 0x4f43e9 | 1 | 1 |
| 27 | 0x4f43f3 | 0x4f43f3 | 2 | 1 |
| 28 | 0x4f43f5 | 0x4f446f | 2 | 2 |
| 29 | 0x4f4475 | 0x4f447a | 1 | 1 |
| 30 | 0x4f4471 | 0x4f4473 | 1 | 1 |
| 31 | 0x4f447d | 0x4f4484 | 2 | 2 |
| 32 | 0x4f448f | 0x4f44b0 | 1 | 0 |
| 33 | 0x4f4486 | 0x4f4487 | 1 | 0 |
| 34 | 0x4f4384 | 0x4f439b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iVar2` | local | 7 |
| `iVar5` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 13 |
| `pvStack_10` | local | 14 |
| `pvVar3` | local | 1 |
| `uStack_8` | local | 15 |
| `uVar1` | local | 8 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f41b0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4f3940, 8) |
| call_arg | callee: (ram, 0x4f3b30, 8) |
| call_arg | callee: (ram, 0x4f3940, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f3ce0, 8) |
| call_arg | callee: (ram, 0x4f3d80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f3ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f3b00, 8) |
| call_arg | callee: (ram, 0x4f3ae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4320["FUN_004f4320"]
    FUN_004f4620_caller["FUN_004f4620"]
    FUN_004f4620_caller --> FUN_004f4320
    FUN_004f41b0_callee["FUN_004f41b0"]
    FUN_004f4320 -->|"call"| FUN_004f41b0_callee
    operator_new_callee["operator_new"]
    FUN_004f4320 -->|"call"| operator_new_callee
    FUN_004f3940_callee["FUN_004f3940"]
    FUN_004f4320 -->|"call"| FUN_004f3940_callee
    FUN_004f3b30_callee["FUN_004f3b30"]
    FUN_004f4320 -->|"call"| FUN_004f3b30_callee
    FUN_004f3940_callee["FUN_004f3940"]
    FUN_004f4320 -->|"call"| FUN_004f3940_callee
    _free_callee["_free"]
    FUN_004f4320 -->|"call"| _free_callee
    FUN_004f3ce0_callee["FUN_004f3ce0"]
    FUN_004f4320 -->|"call"| FUN_004f3ce0_callee
    FUN_004f3d80_callee["FUN_004f3d80"]
    FUN_004f4320 -->|"call"| FUN_004f3d80_callee
    FUN_004f3ce0_callee["FUN_004f3ce0"]
    FUN_004f4320 -->|"call"| FUN_004f3ce0_callee
    FUN_004f3b00_callee["FUN_004f3b00"]
    FUN_004f4320 -->|"call"| FUN_004f3b00_callee
    FUN_004f3ae0_callee["FUN_004f3ae0"]
    FUN_004f4320 -->|"call"| FUN_004f3ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f4620` | `—` | `0x4f4620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f41b0` | `—` | `0x4f41b0` | `0x4f4386` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4f43fc` | No | No |  |
| `FUN_004f3940` | `—` | `0x4f3940` | `0x4f4426` | No | No |  |
| `FUN_004f3b30` | `—` | `0x4f3b30` | `0x4f443e` | No | No |  |
| `FUN_004f3940` | `—` | `0x4f3940` | `0x4f4462` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4f4487` | No | Yes | _free |
| `FUN_004f3ce0` | `—` | `0x4f3ce0` | `0x4f44f8` | No | No |  |
| `FUN_004f3d80` | `—` | `0x4f3d80` | `0x4f451b` | No | No |  |
| `FUN_004f3ce0` | `—` | `0x4f3ce0` | `0x4f455a` | No | No |  |
| `FUN_004f3b00` | `—` | `0x4f3b00` | `0x4f4581` | No | No |  |
| `FUN_004f3ae0` | `—` | `0x4f3ae0` | `0x4f45a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f467c` | FUN_004f4620 | — | UNCONDITIONAL_CALL | Yes | Yes |
