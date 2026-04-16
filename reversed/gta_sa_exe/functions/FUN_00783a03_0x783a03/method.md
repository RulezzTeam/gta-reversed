# Function: `FUN_00783a03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783a03` |
| **Signature** | `undefined FUN_00783a03(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x783a03\n0x783a13"]
    BB1["Block 1\n0x783a15\n0x783a19"]
    BB2["Block 2\n0x783a25\n0x783a28"]
    BB3["Block 3\n0x783a2a\n0x783a2d"]
    BB4["Block 4\n0x783a30\n0x783a35"]
    BB5["Block 5\n0x783a37\n0x783a3d"]
    BB6["Block 6\n0x783a3f\n0x783a43"]
    BB7["Block 7\n0x783a45\n0x783a45"]
    BB8["Block 8\n0x783a49\n0x783a4d"]
    BB9["Block 9\n0x783a4f\n0x783a52"]
    BB10["Block 10\n0x783a75\n0x783a77"]
    BB11["Block 11\n0x783a54\n0x783a58"]
    BB12["Block 12\n0x783a5a\n0x783a5d"]
    BB13["Block 13\n0x783a5f\n0x783a66"]
    BB14["Block 14\n0x783a68\n0x783a68"]
    BB15["Block 15\n0x783a68\n0x783a68"]
    BB16["Block 16\n0x783a6a\n0x783a6a"]
    BB17["Block 17\n0x783a92\n0x783a97"]
    BB18["Block 18\n0x783a99\n0x783a9c"]
    BB19["Block 19\n0x783a9e\n0x783aa2"]
    BB20["Block 20\n0x783aa4\n0x783aa8"]
    BB21["Block 21\n0x783aaa\n0x783aad"]
    BB22["Block 22\n0x783ab3\n0x783b37"]
    BB23["Block 23\n0x783a72\n0x783a72"]
    BB24["Block 24\n0x783a79\n0x783a86"]
    BB25["Block 25\n0x783ab7\n0x783abb"]
    BB26["Block 26\n0x783af0\n0x783af3"]
    BB27["Block 27\n0x783abd\n0x783ac8"]
    BB28["Block 28\n0x783aca\n0x783acb"]
    BB29["Block 29\n0x783ad3\n0x783adc"]
    BB30["Block 30\n0x783adf\n0x783adf"]
    BB31["Block 31\n0x783adf\n0x783adf"]
    BB32["Block 32\n0x783ae1\n0x783ae3"]
    BB33["Block 33\n0x783ae6\n0x783ae6"]
    BB34["Block 34\n0x783ae6\n0x783ae6"]
    BB35["Block 35\n0x783af5\n0x783afa"]
    BB36["Block 36\n0x783afc\n0x783b05"]
    BB37["Block 37\n0x783b08\n0x783b2a"]
    BB38["Block 38\n0x783b2c\n0x783b2f"]
    BB39["Block 39\n0x783b31\n0x783b31"]
    BB40["Block 40\n0x783a88\n0x783a8d"]
    BB41["Block 41\n0x783a1b\n0x783a20"]
    BB42["Block 42\n0x783b34\n0x783b37"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB23 -->|"fallthrough"| BB10
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB40
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783a03 | 0x783a13 | 0 | 2 |
| 1 | 0x783a15 | 0x783a19 | 1 | 2 |
| 2 | 0x783a25 | 0x783a28 | 2 | 2 |
| 3 | 0x783a2a | 0x783a2d | 1 | 1 |
| 4 | 0x783a30 | 0x783a35 | 2 | 2 |
| 5 | 0x783a37 | 0x783a3d | 1 | 1 |
| 6 | 0x783a3f | 0x783a43 | 2 | 2 |
| 7 | 0x783a45 | 0x783a45 | 1 | 1 |
| 8 | 0x783a49 | 0x783a4d | 2 | 2 |
| 9 | 0x783a4f | 0x783a52 | 1 | 1 |
| 10 | 0x783a75 | 0x783a77 | 2 | 2 |
| 11 | 0x783a54 | 0x783a58 | 1 | 2 |
| 12 | 0x783a5a | 0x783a5d | 1 | 2 |
| 13 | 0x783a5f | 0x783a66 | 1 | 1 |
| 14 | 0x783a68 | 0x783a68 | 2 | 2 |
| 15 | 0x783a68 | 0x783a68 | 1 | 2 |
| 16 | 0x783a6a | 0x783a6a | 2 | 2 |
| 17 | 0x783a92 | 0x783a97 | 1 | 2 |
| 18 | 0x783a99 | 0x783a9c | 1 | 1 |
| 19 | 0x783a9e | 0x783aa2 | 2 | 2 |
| 20 | 0x783aa4 | 0x783aa8 | 1 | 2 |
| 21 | 0x783aaa | 0x783aad | 1 | 0 |
| 22 | 0x783ab3 | 0x783b37 | 2 | 0 |
| 23 | 0x783a72 | 0x783a72 | 3 | 1 |
| 24 | 0x783a79 | 0x783a86 | 2 | 2 |
| 25 | 0x783ab7 | 0x783abb | 1 | 2 |
| 26 | 0x783af0 | 0x783af3 | 1 | 1 |
| 27 | 0x783abd | 0x783ac8 | 1 | 2 |
| 28 | 0x783aca | 0x783acb | 1 | 0 |
| 29 | 0x783ad3 | 0x783adc | 1 | 1 |
| 30 | 0x783adf | 0x783adf | 2 | 2 |
| 31 | 0x783adf | 0x783adf | 1 | 1 |
| 32 | 0x783ae1 | 0x783ae3 | 1 | 1 |
| 33 | 0x783ae6 | 0x783ae6 | 2 | 2 |
| 34 | 0x783ae6 | 0x783ae6 | 1 | 1 |
| 35 | 0x783af5 | 0x783afa | 2 | 2 |
| 36 | 0x783afc | 0x783b05 | 1 | 1 |
| 37 | 0x783b08 | 0x783b2a | 2 | 2 |
| 38 | 0x783b2c | 0x783b2f | 1 | 1 |
| 39 | 0x783b31 | 0x783b31 | 2 | 1 |
| 40 | 0x783a88 | 0x783a8d | 1 | 1 |
| 41 | 0x783a1b | 0x783a20 | 1 | 1 |
| 42 | 0x783b34 | 0x783b37 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar8` | local | 4 |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 6 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `pcVar4` | local | 10 |
| `pcVar6` | local | 3 |
| `pcVar7` | local | 3 |
| `puVar3` | local | 4 |
| `uVar2` | local | 5 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | char * |
| parameter | param_3 | uint |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x10000132, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00783a03["FUN_00783a03"]
    FUN_00783df1_caller["FUN_00783df1"]
    FUN_00783df1_caller --> FUN_00783a03
    FUN_007af4cf_caller["FUN_007af4cf"]
    FUN_007af4cf_caller --> FUN_00783a03
    FUN_0077129f_caller["FUN_0077129f"]
    FUN_0077129f_caller --> FUN_00783a03
    FUN_007aac85_caller["FUN_007aac85"]
    FUN_007aac85_caller --> FUN_00783a03
    FUN_007b2c7b_caller["FUN_007b2c7b"]
    FUN_007b2c7b_caller --> FUN_00783a03
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> FUN_00783a03
    FUN_007b25d6_caller["FUN_007b25d6"]
    FUN_007b25d6_caller --> FUN_00783a03
    FUN_0077107f_caller["FUN_0077107f"]
    FUN_0077107f_caller --> FUN_00783a03
    operator_new_callee["operator_new"]
    FUN_00783a03 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_00783a03 -->|"call"| _free_callee
    operator_new_callee["operator_new"]
    FUN_00783a03 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_00783a03 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783df1` | `—` | `0x783df1` |
| `FUN_007af4cf` | `—` | `0x7af4cf` |
| `FUN_0077129f` | `—` | `0x77129f` |
| `FUN_007aac85` | `—` | `0x7aac85` |
| `FUN_007b2c7b` | `—` | `0x7b2c7b` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_007b25d6` | `—` | `0x7b25d6` |
| `FUN_0077107f` | `—` | `0x77107f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x783a7c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x783aad` | No | Yes | _free |
| `operator_new` | `—` | `0x82119a` | `0x783abe` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x783acb` | No | Yes | _free |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771155` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771187` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7711ed` | FUN_0077107f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783f22` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784148` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x783e96` | FUN_00783df1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af623` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af699` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af6da` | FUN_007af4cf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7712da` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7713af` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771411` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771430` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771453` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771477` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771492` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7714b0` | FUN_0077129f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aadb1` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aadcc` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aadf5` | FUN_007aac85 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2630` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2903` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2990` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2b50` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2ba1` | FUN_007b25d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2cc2` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2e10` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2e7f` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2e9e` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2f72` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b2f98` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b30fc` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3132` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3157` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3181` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b319b` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b31b9` | FUN_007b2c7b | — | UNCONDITIONAL_CALL | Yes | Yes |
