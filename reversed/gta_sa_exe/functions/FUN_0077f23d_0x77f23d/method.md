# Function: `FUN_0077f23d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77f23d` |
| **Signature** | `undefined FUN_0077f23d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x77f23d\n0x77f24a"]
    BB1["Block 1\n0x77f24c\n0x77f37e"]
    BB2["Block 2\n0x77f256\n0x77f25c"]
    BB3["Block 3\n0x77f326\n0x77f328"]
    BB4["Block 4\n0x77f350\n0x77f35b"]
    BB5["Block 5\n0x77f35d\n0x77f37e"]
    BB6["Block 6\n0x77f364\n0x77f377"]
    BB7["Block 7\n0x77f37b\n0x77f37e"]
    BB8["Block 8\n0x77f32a\n0x77f331"]
    BB9["Block 9\n0x77f333\n0x77f333"]
    BB10["Block 10\n0x77f335\n0x77f33a"]
    BB11["Block 11\n0x77f33c\n0x77f33f"]
    BB12["Block 12\n0x77f341\n0x77f346"]
    BB13["Block 13\n0x77f348\n0x77f34e"]
    BB14["Block 14\n0x77f262\n0x77f26f"]
    BB15["Block 15\n0x77f37b\n0x77f37e"]
    BB16["Block 16\n0x77f275\n0x77f27e"]
    BB17["Block 17\n0x77f35d\n0x77f37e"]
    BB18["Block 18\n0x77f284\n0x77f2a7"]
    BB19["Block 19\n0x77f2a9\n0x77f2c2"]
    BB20["Block 20\n0x77f2c2\n0x77f2c2"]
    BB21["Block 21\n0x77f2cd\n0x77f2d3"]
    BB22["Block 22\n0x77f2d9\n0x77f2df"]
    BB23["Block 23\n0x77f2e1\n0x77f2e3"]
    BB24["Block 24\n0x77f2e5\n0x77f2ed"]
    BB25["Block 25\n0x77f2fb\n0x77f2fd"]
    BB26["Block 26\n0x77f2ef\n0x77f2f5"]
    BB27["Block 27\n0x77f2f7\n0x77f2f9"]
    BB28["Block 28\n0x77f300\n0x77f302"]
    BB29["Block 29\n0x77f304\n0x77f319"]
    BB30["Block 30\n0x77f31b\n0x77f321"]
    BB31["Block 31\n0x77f379\n0x77f37e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB14
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB31
    BB6 -->|"branch true"| BB15
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB31
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB31
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB31
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB20
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77f23d | 0x77f24a | 0 | 2 |
| 1 | 0x77f24c | 0x77f37e | 1 | 0 |
| 2 | 0x77f256 | 0x77f25c | 1 | 2 |
| 3 | 0x77f326 | 0x77f328 | 1 | 2 |
| 4 | 0x77f350 | 0x77f35b | 1 | 2 |
| 5 | 0x77f35d | 0x77f37e | 1 | 0 |
| 6 | 0x77f364 | 0x77f377 | 1 | 2 |
| 7 | 0x77f37b | 0x77f37e | 1 | 0 |
| 8 | 0x77f32a | 0x77f331 | 1 | 2 |
| 9 | 0x77f333 | 0x77f333 | 1 | 1 |
| 10 | 0x77f335 | 0x77f33a | 2 | 2 |
| 11 | 0x77f33c | 0x77f33f | 1 | 1 |
| 12 | 0x77f341 | 0x77f346 | 2 | 2 |
| 13 | 0x77f348 | 0x77f34e | 1 | 1 |
| 14 | 0x77f262 | 0x77f26f | 1 | 2 |
| 15 | 0x77f37b | 0x77f37e | 1 | 0 |
| 16 | 0x77f275 | 0x77f27e | 1 | 2 |
| 17 | 0x77f35d | 0x77f37e | 1 | 0 |
| 18 | 0x77f284 | 0x77f2a7 | 1 | 2 |
| 19 | 0x77f2a9 | 0x77f2c2 | 1 | 1 |
| 20 | 0x77f2c2 | 0x77f2c2 | 2 | 2 |
| 21 | 0x77f2cd | 0x77f2d3 | 1 | 2 |
| 22 | 0x77f2d9 | 0x77f2df | 2 | 2 |
| 23 | 0x77f2e1 | 0x77f2e3 | 1 | 2 |
| 24 | 0x77f2e5 | 0x77f2ed | 1 | 2 |
| 25 | 0x77f2fb | 0x77f2fd | 2 | 1 |
| 26 | 0x77f2ef | 0x77f2f5 | 1 | 2 |
| 27 | 0x77f2f7 | 0x77f2f9 | 2 | 1 |
| 28 | 0x77f300 | 0x77f302 | 2 | 2 |
| 29 | 0x77f304 | 0x77f319 | 2 | 1 |
| 30 | 0x77f31b | 0x77f321 | 2 | 1 |
| 31 | 0x77f379 | 0x77f37e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `bVar8` | local | 3 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 7 |
| `param_3` | param | 4 |
| `param_4` | param | 4 |
| `pbVar2` | local | 3 |
| `pbVar6` | local | 1 |
| `pbVar7` | local | 3 |
| `piVar4` | local | 3 |
| `uVar5` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | int * |
| parameter | param_4 | int * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f21d, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x77f23d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077f23d["FUN_0077f23d"]
    FUN_0077f407_caller["FUN_0077f407"]
    FUN_0077f407_caller --> FUN_0077f23d
    FUN_0078060a_caller["FUN_0078060a"]
    FUN_0078060a_caller --> FUN_0077f23d
    FUN_0077f23d_caller["FUN_0077f23d"]
    FUN_0077f23d_caller --> FUN_0077f23d
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> FUN_0077f23d
    FUN_0078018b_caller["FUN_0078018b"]
    FUN_0078018b_caller --> FUN_0077f23d
    FUN_0077fa8f_caller["FUN_0077fa8f"]
    FUN_0077fa8f_caller --> FUN_0077f23d
    FUN_0078003b_caller["FUN_0078003b"]
    FUN_0078003b_caller --> FUN_0077f23d
    FUN_0077f21d_callee["FUN_0077f21d"]
    FUN_0077f23d -->|"call"| FUN_0077f21d_callee
    None_callee[""]
    FUN_0077f23d --->|"indirect"| None_callee
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0077f23d -->|"call"| FUN_0077f23d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077f407` | `—` | `0x77f407` |
| `FUN_0078060a` | `—` | `0x78060a` |
| `FUN_0077f23d` | `—` | `0x77f23d` |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_0078018b` | `—` | `0x78018b` |
| `FUN_0077fa8f` | `—` | `0x77fa8f` |
| `FUN_0078003b` | `—` | `0x78003b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `—` | `0x77f21d` | `0x77f268` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x77f356` | Yes | No |  |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x77f370` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77f370` | FUN_0077f23d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77f470` | FUN_0077f407 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77faf9` | FUN_0077fa8f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78006d` | FUN_0078003b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7801db` | FUN_0078018b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7804fe` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780620` | FUN_0078060a | — | UNCONDITIONAL_CALL | Yes | Yes |
