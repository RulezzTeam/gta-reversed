# Function: `FUN_004f7a50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7a50` |
| **Signature** | `undefined FUN_004f7a50(void)` |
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
    BB0["Block 0\n0x4f7a50\n0x4f7a8e"]
    BB1["Block 1\n0x4f7a90\n0x4f7aa6"]
    BB2["Block 2\n0x4f7aba\n0x4f7ac5"]
    BB3["Block 3\n0x4f7aad\n0x4f7ab8"]
    BB4["Block 4\n0x4f7ac6\n0x4f7ad2"]
    BB5["Block 5\n0x4f7ad4\n0x4f7ef2"]
    BB6["Block 6\n0x4f7af5\n0x4f7b0f"]
    BB7["Block 7\n0x4f7b11\n0x4f7b15"]
    BB8["Block 8\n0x4f7b17\n0x4f7b1a"]
    BB9["Block 9\n0x4f7b1f\n0x4f7b28"]
    BB10["Block 10\n0x4f7e39\n0x4f7e41"]
    BB11["Block 11\n0x4f7e48\n0x4f7e48"]
    BB12["Block 12\n0x4f7e43\n0x4f7e46"]
    BB13["Block 13\n0x4f7e4b\n0x4f7e87"]
    BB14["Block 14\n0x4f7c77\n0x4f7c7f"]
    BB15["Block 15\n0x4f7c86\n0x4f7c86"]
    BB16["Block 16\n0x4f7c81\n0x4f7c84"]
    BB17["Block 17\n0x4f7c89\n0x4f7d08"]
    BB18["Block 18\n0x4f7d0e\n0x4f7e23"]
    BB19["Block 19\n0x4f7e29\n0x4f7e37"]
    BB20["Block 20\n0x4f7c1f\n0x4f7c27"]
    BB21["Block 21\n0x4f7c2e\n0x4f7c2e"]
    BB22["Block 22\n0x4f7c29\n0x4f7c2c"]
    BB23["Block 23\n0x4f7c31\n0x4f7c72"]
    BB24["Block 24\n0x4f7ba7\n0x4f7baf"]
    BB25["Block 25\n0x4f7bb6\n0x4f7bb6"]
    BB26["Block 26\n0x4f7bb1\n0x4f7bb4"]
    BB27["Block 27\n0x4f7bb9\n0x4f7c1a"]
    BB28["Block 28\n0x4f7b2f\n0x4f7b37"]
    BB29["Block 29\n0x4f7b3e\n0x4f7b3e"]
    BB30["Block 30\n0x4f7b39\n0x4f7b3c"]
    BB31["Block 31\n0x4f7b41\n0x4f7ba2"]
    BB32["Block 32\n0x4f7ea3\n0x4f7ea3"]
    BB33["Block 33\n0x4f7eaa\n0x4f7ef2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"switch case"| BB3
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB6
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB28
    BB9 -->|"switch case"| BB24
    BB9 -->|"switch case"| BB20
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB10
    BB9 -->|"switch case"| BB33
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB32
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB33
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB33
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB33
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7a50 | 0x4f7a8e | 0 | 2 |
| 1 | 0x4f7a90 | 0x4f7aa6 | 1 | 3 |
| 2 | 0x4f7aba | 0x4f7ac5 | 1 | 1 |
| 3 | 0x4f7aad | 0x4f7ab8 | 1 | 1 |
| 4 | 0x4f7ac6 | 0x4f7ad2 | 2 | 2 |
| 5 | 0x4f7ad4 | 0x4f7ef2 | 2 | 0 |
| 6 | 0x4f7af5 | 0x4f7b0f | 2 | 2 |
| 7 | 0x4f7b11 | 0x4f7b15 | 1 | 2 |
| 8 | 0x4f7b17 | 0x4f7b1a | 1 | 1 |
| 9 | 0x4f7b1f | 0x4f7b28 | 3 | 6 |
| 10 | 0x4f7e39 | 0x4f7e41 | 1 | 2 |
| 11 | 0x4f7e48 | 0x4f7e48 | 1 | 1 |
| 12 | 0x4f7e43 | 0x4f7e46 | 1 | 1 |
| 13 | 0x4f7e4b | 0x4f7e87 | 2 | 1 |
| 14 | 0x4f7c77 | 0x4f7c7f | 1 | 2 |
| 15 | 0x4f7c86 | 0x4f7c86 | 1 | 1 |
| 16 | 0x4f7c81 | 0x4f7c84 | 1 | 1 |
| 17 | 0x4f7c89 | 0x4f7d08 | 2 | 2 |
| 18 | 0x4f7d0e | 0x4f7e23 | 1 | 2 |
| 19 | 0x4f7e29 | 0x4f7e37 | 1 | 1 |
| 20 | 0x4f7c1f | 0x4f7c27 | 1 | 2 |
| 21 | 0x4f7c2e | 0x4f7c2e | 1 | 1 |
| 22 | 0x4f7c29 | 0x4f7c2c | 1 | 1 |
| 23 | 0x4f7c31 | 0x4f7c72 | 2 | 1 |
| 24 | 0x4f7ba7 | 0x4f7baf | 1 | 2 |
| 25 | 0x4f7bb6 | 0x4f7bb6 | 1 | 1 |
| 26 | 0x4f7bb1 | 0x4f7bb4 | 1 | 1 |
| 27 | 0x4f7bb9 | 0x4f7c1a | 2 | 1 |
| 28 | 0x4f7b2f | 0x4f7b37 | 1 | 2 |
| 29 | 0x4f7b3e | 0x4f7b3e | 1 | 1 |
| 30 | 0x4f7b39 | 0x4f7b3c | 1 | 1 |
| 31 | 0x4f7b41 | 0x4f7ba2 | 2 | 1 |
| 32 | 0x4f7ea3 | 0x4f7ea3 | 4 | 1 |
| 33 | 0x4f7eaa | 0x4f7ef2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `extraout_ST0` | local | 1 |
| `extraout_var` | local | 1 |
| `fStack_6c` | local | 13 |
| `iVar2` | local | 6 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `puStack_8` | local | 17 |
| `puVar4` | local | 15 |
| `pvStack_c` | local | 17 |
| `uStack_24` | local | 15 |
| `uStack_2a` | local | 11 |
| `uStack_4` | local | 18 |
| `uStack_64` | local | 11 |
| `uStack_68` | local | 15 |
| `uStack_78` | local | 17 |
| `uVar1` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004f7a50["FUN_004f7a50"]
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f7a50
    FUN_004fc8fe_caller["FUN_004fc8fe"]
    FUN_004fc8fe_caller --> FUN_004f7a50
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_004f7a50 -->|"call"| FUN_004d88c0_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f7a50 -->|"call"| FUN_004ef660_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_004f7a50 -->|"call"| FUN_004f55c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7a50 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7a50 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7a50 -->|"call"| FUN_004efe50_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7a50 -->|"call"| FUN_004efe50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004f7a50 -->|"call"| FUN_00821b40_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f7a50 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f7a50 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f7a50 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_004fc8fe` | `—` | `0x4fc8fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x4f7acb` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f7ae3` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x4f7b1a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7b80` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7bf8` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7c68` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7cc0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4f7e0e` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f7e82` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f7eb4` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f7ed3` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fbdbc` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbe6a` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc91c` | FUN_004fc8fe | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc9da` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc085` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc9b7` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fc60b` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
