# Function: `FUN_0071e13a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e13a` |
| **Signature** | `undefined FUN_0071e13a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x71e13a\n0x71e144"]
    BB1["Block 1\n0x71e146\n0x71e14e"]
    BB2["Block 2\n0x71e150\n0x71e156"]
    BB3["Block 3\n0x71e159\n0x71e163"]
    BB4["Block 4\n0x71e184\n0x71e25b"]
    BB5["Block 5\n0x71e563\n0x71e56b"]
    BB6["Block 6\n0x71e165\n0x71e17f"]
    BB7["Block 7\n0x71e261\n0x71e269"]
    BB8["Block 8\n0x71e28f\n0x71e364"]
    BB9["Block 9\n0x71e563\n0x71e56b"]
    BB10["Block 10\n0x71e26b\n0x71e28a"]
    BB11["Block 11\n0x71e36a\n0x71e379"]
    BB12["Block 12\n0x71e37b\n0x71e381"]
    BB13["Block 13\n0x71e387\n0x71e390"]
    BB14["Block 14\n0x71e392\n0x71e394"]
    BB15["Block 15\n0x71e398\n0x71e3ad"]
    BB16["Block 16\n0x71e3af\n0x71e3b5"]
    BB17["Block 17\n0x71e3bb\n0x71e3c4"]
    BB18["Block 18\n0x71e3c6\n0x71e3c8"]
    BB19["Block 19\n0x71e3cc\n0x71e3e1"]
    BB20["Block 20\n0x71e3e3\n0x71e3e9"]
    BB21["Block 21\n0x71e3ef\n0x71e3f8"]
    BB22["Block 22\n0x71e3fa\n0x71e3fc"]
    BB23["Block 23\n0x71e400\n0x71e415"]
    BB24["Block 24\n0x71e417\n0x71e41d"]
    BB25["Block 25\n0x71e423\n0x71e42c"]
    BB26["Block 26\n0x71e42e\n0x71e430"]
    BB27["Block 27\n0x71e434\n0x71e47f"]
    BB28["Block 28\n0x71e481\n0x71e49b"]
    BB29["Block 29\n0x71e49d\n0x71e52a"]
    BB30["Block 30\n0x71e56e\n0x71e56e"]
    BB31["Block 31\n0x71e52c\n0x71e561"]
    BB32["Block 32\n0x71e563\n0x71e56b"]
    BB33["Block 33\n0x71e571\n0x71e579"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB32
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB32
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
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
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e13a | 0x71e144 | 0 | 2 |
| 1 | 0x71e146 | 0x71e14e | 1 | 2 |
| 2 | 0x71e150 | 0x71e156 | 1 | 0 |
| 3 | 0x71e159 | 0x71e163 | 2 | 2 |
| 4 | 0x71e184 | 0x71e25b | 1 | 2 |
| 5 | 0x71e563 | 0x71e56b | 1 | 0 |
| 6 | 0x71e165 | 0x71e17f | 1 | 1 |
| 7 | 0x71e261 | 0x71e269 | 2 | 2 |
| 8 | 0x71e28f | 0x71e364 | 1 | 2 |
| 9 | 0x71e563 | 0x71e56b | 1 | 0 |
| 10 | 0x71e26b | 0x71e28a | 1 | 1 |
| 11 | 0x71e36a | 0x71e379 | 2 | 2 |
| 12 | 0x71e37b | 0x71e381 | 1 | 1 |
| 13 | 0x71e387 | 0x71e390 | 2 | 2 |
| 14 | 0x71e392 | 0x71e394 | 1 | 1 |
| 15 | 0x71e398 | 0x71e3ad | 2 | 2 |
| 16 | 0x71e3af | 0x71e3b5 | 1 | 1 |
| 17 | 0x71e3bb | 0x71e3c4 | 2 | 2 |
| 18 | 0x71e3c6 | 0x71e3c8 | 1 | 1 |
| 19 | 0x71e3cc | 0x71e3e1 | 2 | 2 |
| 20 | 0x71e3e3 | 0x71e3e9 | 1 | 1 |
| 21 | 0x71e3ef | 0x71e3f8 | 2 | 2 |
| 22 | 0x71e3fa | 0x71e3fc | 1 | 1 |
| 23 | 0x71e400 | 0x71e415 | 2 | 2 |
| 24 | 0x71e417 | 0x71e41d | 1 | 1 |
| 25 | 0x71e423 | 0x71e42c | 2 | 2 |
| 26 | 0x71e42e | 0x71e430 | 1 | 1 |
| 27 | 0x71e434 | 0x71e47f | 2 | 2 |
| 28 | 0x71e481 | 0x71e49b | 1 | 1 |
| 29 | 0x71e49d | 0x71e52a | 2 | 2 |
| 30 | 0x71e56e | 0x71e56e | 1 | 1 |
| 31 | 0x71e52c | 0x71e561 | 1 | 2 |
| 32 | 0x71e563 | 0x71e56b | 1 | 0 |
| 33 | 0x71e571 | 0x71e579 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 3 |
| `fStack_10` | local | 9 |
| `fStack_14` | local | 9 |
| `fStack_18` | local | 9 |
| `fStack_1c` | local | 9 |
| `fStack_20` | local | 9 |
| `fStack_24` | local | 9 |
| `fStack_28` | local | 9 |
| `fStack_2c` | local | 9 |
| `fStack_30` | local | 9 |
| `fStack_34` | local | 11 |
| `fStack_38` | local | 11 |
| `fStack_3c` | local | 11 |
| `fStack_4` | local | 9 |
| `fStack_44` | local | 9 |
| `fStack_48` | local | 9 |
| `fStack_4c` | local | 3 |
| `fVar3` | local | 20 |
| `fVar4` | local | 7 |
| `iVar2` | local | 3 |
| `iVar6` | local | 5 |
| `in_CL` | local | 1 |
| `in_EAX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 12 |
| `param_3` | param | 11 |
| `pfVar1` | local | 1 |
| `uStack_40` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71da00, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x71da00, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x71db80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071e13a["FUN_0071e13a"]
    FUN_00401759_caller["FUN_00401759"]
    FUN_00401759_caller --> FUN_0071e13a
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e13a -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e13a -->|"call"| FUN_0059c890_callee
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_0071e13a -->|"call"| FUN_0071da00_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e13a -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071e13a -->|"call"| FUN_0059c890_callee
    FUN_0071da00_callee["FUN_0071da00"]
    FUN_0071e13a -->|"call"| FUN_0071da00_callee
    FUN_0071db80_callee["FUN_0071db80"]
    FUN_0071e13a -->|"call"| FUN_0071db80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401759` | `—` | `0x401759` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e196` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e1be` | No | No |  |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71e250` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e2a0` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71e2c8` | No | No |  |
| `FUN_0071da00` | `—` | `0x71da00` | `0x71e35a` | No | No |  |
| `FUN_0071db80` | `—` | `0x71db80` | `0x71e520` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40175f` | FUN_00401759 | — | UNCONDITIONAL_CALL | Yes | Yes |
