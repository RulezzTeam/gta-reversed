# Function: `FUN_00520e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x520e40` |
| **Signature** | `undefined FUN_00520e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x520e40\n0x520e51"]
    BB1["Block 1\n0x520e53\n0x520e57"]
    BB2["Block 2\n0x520e59\n0x520e5d"]
    BB3["Block 3\n0x520e60\n0x520e60"]
    BB4["Block 4\n0x520e75\n0x520e8e"]
    BB5["Block 5\n0x520e90\n0x520e92"]
    BB6["Block 6\n0x520e98\n0x520e98"]
    BB7["Block 7\n0x520e94\n0x520e96"]
    BB8["Block 8\n0x520e9a\n0x520ea8"]
    BB9["Block 9\n0x520eb8\n0x520eb8"]
    BB10["Block 10\n0x520eaa\n0x520eb6"]
    BB11["Block 11\n0x520ebc\n0x520ec6"]
    BB12["Block 12\n0x5211f1\n0x5211f7"]
    BB13["Block 13\n0x5211ff\n0x5211ff"]
    BB14["Block 14\n0x5211f9\n0x5211fd"]
    BB15["Block 15\n0x521203\n0x521227"]
    BB16["Block 16\n0x52122d\n0x521235"]
    BB17["Block 17\n0x52132b\n0x521337"]
    BB18["Block 18\n0x52123b\n0x52128b"]
    BB19["Block 19\n0x5212a0\n0x5212b1"]
    BB20["Block 20\n0x52128d\n0x52129e"]
    BB21["Block 21\n0x5212b2\n0x521329"]
    BB22["Block 22\n0x52133d\n0x52134a"]
    BB23["Block 23\n0x52134c\n0x521351"]
    BB24["Block 24\n0x521353\n0x521361"]
    BB25["Block 25\n0x521366\n0x5213b1"]
    BB26["Block 26\n0x5213b7\n0x5213c2"]
    BB27["Block 27\n0x5213c4\n0x5213d2"]
    BB28["Block 28\n0x5213d7\n0x521407"]
    BB29["Block 29\n0x521409\n0x521417"]
    BB30["Block 30\n0x52141c\n0x521447"]
    BB31["Block 31\n0x521469\n0x521484"]
    BB32["Block 32\n0x521449\n0x521467"]
    BB33["Block 33\n0x521487\n0x52149f"]
    BB34["Block 34\n0x5214a1\n0x5214e9"]
    BB35["Block 35\n0x520ecc\n0x520ece"]
    BB36["Block 36\n0x520ed4\n0x520edb"]
    BB37["Block 37\n0x5214ef\n0x5214f8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x520e40 | 0x520e51 | 0 | 2 |
| 1 | 0x520e53 | 0x520e57 | 1 | 2 |
| 2 | 0x520e59 | 0x520e5d | 1 | 2 |
| 3 | 0x520e60 | 0x520e60 | 3 | 0 |
| 4 | 0x520e75 | 0x520e8e | 1 | 2 |
| 5 | 0x520e90 | 0x520e92 | 1 | 2 |
| 6 | 0x520e98 | 0x520e98 | 2 | 1 |
| 7 | 0x520e94 | 0x520e96 | 1 | 1 |
| 8 | 0x520e9a | 0x520ea8 | 2 | 2 |
| 9 | 0x520eb8 | 0x520eb8 | 1 | 1 |
| 10 | 0x520eaa | 0x520eb6 | 1 | 1 |
| 11 | 0x520ebc | 0x520ec6 | 2 | 2 |
| 12 | 0x5211f1 | 0x5211f7 | 1 | 2 |
| 13 | 0x5211ff | 0x5211ff | 1 | 1 |
| 14 | 0x5211f9 | 0x5211fd | 1 | 1 |
| 15 | 0x521203 | 0x521227 | 2 | 2 |
| 16 | 0x52122d | 0x521235 | 1 | 2 |
| 17 | 0x52132b | 0x521337 | 1 | 1 |
| 18 | 0x52123b | 0x52128b | 1 | 2 |
| 19 | 0x5212a0 | 0x5212b1 | 1 | 1 |
| 20 | 0x52128d | 0x52129e | 1 | 1 |
| 21 | 0x5212b2 | 0x521329 | 2 | 1 |
| 22 | 0x52133d | 0x52134a | 3 | 2 |
| 23 | 0x52134c | 0x521351 | 1 | 2 |
| 24 | 0x521353 | 0x521361 | 1 | 1 |
| 25 | 0x521366 | 0x5213b1 | 2 | 1 |
| 26 | 0x5213b7 | 0x5213c2 | 2 | 2 |
| 27 | 0x5213c4 | 0x5213d2 | 1 | 1 |
| 28 | 0x5213d7 | 0x521407 | 2 | 2 |
| 29 | 0x521409 | 0x521417 | 1 | 1 |
| 30 | 0x52141c | 0x521447 | 2 | 2 |
| 31 | 0x521469 | 0x521484 | 1 | 1 |
| 32 | 0x521449 | 0x521467 | 1 | 1 |
| 33 | 0x521487 | 0x52149f | 2 | 2 |
| 34 | 0x5214a1 | 0x5214e9 | 1 | 1 |
| 35 | 0x520ecc | 0x520ece | 1 | 2 |
| 36 | 0x520ed4 | 0x520edb | 1 | 0 |
| 37 | 0x5214ef | 0x5214f8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `bVar7` | local | 1 |
| `fStack_1c` | local | 33 |
| `fStack_20` | local | 33 |
| `fStack_24` | local | 33 |
| `fStack_4` | local | 21 |
| `fVar2` | local | 2 |
| `iVar10` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar11` | local | 2 |
| `pfVar4` | local | 2 |
| `puVar1` | local | 1 |
| `sVar3` | local | 1 |
| `uVar6` | local | 1 |
| `uVar8` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ee1d0, 8) |
| call_arg | callee: (ram, 0x5df910, 8) |
| call_arg | callee: (ram, 0x446f90, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x411990, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00520e40["FUN_00520e40"]
    FUN_00527d0d_caller["FUN_00527d0d"]
    FUN_00527d0d_caller --> FUN_00520e40
    FUN_004012b0_callee["FUN_004012b0"]
    FUN_00520e40 -->|"call"| FUN_004012b0_callee
    FUN_007ee1d0_callee["FUN_007ee1d0"]
    FUN_00520e40 -->|"call"| FUN_007ee1d0_callee
    FUN_005df910_callee["FUN_005df910"]
    FUN_00520e40 -->|"call"| FUN_005df910_callee
    thunk_FUN_01569bf0_callee["thunk_FUN_01569bf0"]
    FUN_00520e40 -->|"call"| thunk_FUN_01569bf0_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_00520e40 -->|"call"| FUN_00532b00_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_00520e40 -->|"call"| FUN_00532b20_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_00520e40 -->|"call"| FUN_005e4280_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00520e40 -->|"call"| FUN_00411990_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00520e40 -->|"call"| FUN_00411990_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_00520e40 -->|"call"| FUN_0040fe90_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_00520e40 -->|"call"| FUN_00411a00_callee
    FUN_00411990_callee["FUN_00411990"]
    FUN_00520e40 -->|"call"| FUN_00411990_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e40 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e40 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00520e40 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00520e40 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00520e40 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00527d0d` | `—` | `0x527d0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012b0` | `—` | `0x4012b0` | `0x520e60` | No | No |  |
| `FUN_007ee1d0` | `—` | `0x7ee1d0` | `0x521210` | No | No |  |
| `FUN_005df910` | `—` | `0x5df910` | `0x521255` | No | No |  |
| `thunk_FUN_01569bf0` | `—` | `0x446f90` | `0x52125c` | No | Yes | FUN_01569bf0 |
| `FUN_00532b00` | `—` | `0x532b00` | `0x521263` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x52126a` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x52127a` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x52128d` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5212a0` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x5212b2` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x5212bf` | No | No |  |
| `FUN_00411990` | `—` | `0x411990` | `0x5212ca` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x521355` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x521361` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5213c6` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5213d2` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5213f7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x52140b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x521417` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52143c` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521450` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x521470` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x52148c` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x521497` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527e04` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527e0f` | FUN_00527d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
