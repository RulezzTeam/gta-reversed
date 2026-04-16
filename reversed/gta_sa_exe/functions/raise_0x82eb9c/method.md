# Function: `_raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82eb9c` |
| **Signature** | `int _raise(int _SigNum)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _raise

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _SigNum | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x82eb9c\n0x82ebb2"]
    BB1["Block 1\n0x82ec1e\n0x82ec23"]
    BB2["Block 2\n0x82ebb4\n0x82ebb6"]
    BB3["Block 3\n0x82ebb8\n0x82ebbb"]
    BB4["Block 4\n0x82ebbd\n0x82ebc0"]
    BB5["Block 5\n0x82ebc2\n0x82ebc5"]
    BB6["Block 6\n0x82ebf1\n0x82ebfc"]
    BB7["Block 7\n0x82ebc7\n0x82ebca"]
    BB8["Block 8\n0x82ebe4\n0x82ebef"]
    BB9["Block 9\n0x82ebcc\n0x82ebcd"]
    BB10["Block 10\n0x82ebcf\n0x82ed14"]
    BB11["Block 11\n0x82ebd7\n0x82ebe2"]
    BB12["Block 12\n0x82ec29\n0x82ec30"]
    BB13["Block 13\n0x82ebfe\n0x82ec1c"]
    BB14["Block 14\n0x82ec33\n0x82ec39"]
    BB15["Block 15\n0x82ed0d\n0x82ed14"]
    BB16["Block 16\n0x82ec3f\n0x82ec41"]
    BB17["Block 17\n0x82ec43\n0x82ec45"]
    BB18["Block 18\n0x82ec4a\n0x82ec4d"]
    BB19["Block 19\n0x82ec4f\n0x82ec56"]
    BB20["Block 20\n0x82ec58\n0x82ec61"]
    BB21["Block 21\n0x82ec63\n0x82ec66"]
    BB22["Block 22\n0x82ec68\n0x82ec6b"]
    BB23["Block 23\n0x82ec6d\n0x82ec79"]
    BB24["Block 24\n0x82ec7b\n0x82ec81"]
    BB25["Block 25\n0x82ec88\n0x82ec8b"]
    BB26["Block 26\n0x82ecb4\n0x82ecb4"]
    BB27["Block 27\n0x82ec92\n0x82eca5"]
    BB28["Block 28\n0x82eca7\n0x82ecb2"]
    BB29["Block 29\n0x82ecb6\n0x82ecc3"]
    BB30["Block 30\n0x82ece4\n0x82ecf5"]
    BB31["Block 31\n0x82ecf7\n0x82ecfa"]
    BB32["Block 32\n0x82ed0d\n0x82ed14"]
    BB33["Block 33\n0x82ecc5\n0x82eccd"]
    BB34["Block 34\n0x82ecfc\n0x82ed05"]
    BB35["Block 35\n0x82ed07\n0x82ed0a"]
    BB36["Block 36\n0x82ed0d\n0x82ed14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB12
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB36
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82eb9c | 0x82ebb2 | 0 | 2 |
| 1 | 0x82ec1e | 0x82ec23 | 1 | 1 |
| 2 | 0x82ebb4 | 0x82ebb6 | 1 | 2 |
| 3 | 0x82ebb8 | 0x82ebbb | 1 | 2 |
| 4 | 0x82ebbd | 0x82ebc0 | 1 | 2 |
| 5 | 0x82ebc2 | 0x82ebc5 | 1 | 2 |
| 6 | 0x82ebf1 | 0x82ebfc | 1 | 1 |
| 7 | 0x82ebc7 | 0x82ebca | 1 | 2 |
| 8 | 0x82ebe4 | 0x82ebef | 1 | 1 |
| 9 | 0x82ebcc | 0x82ebcd | 1 | 2 |
| 10 | 0x82ebcf | 0x82ed14 | 1 | 0 |
| 11 | 0x82ebd7 | 0x82ebe2 | 1 | 1 |
| 12 | 0x82ec29 | 0x82ec30 | 4 | 1 |
| 13 | 0x82ebfe | 0x82ec1c | 3 | 1 |
| 14 | 0x82ec33 | 0x82ec39 | 2 | 2 |
| 15 | 0x82ed0d | 0x82ed14 | 1 | 0 |
| 16 | 0x82ec3f | 0x82ec41 | 1 | 2 |
| 17 | 0x82ec43 | 0x82ec45 | 1 | 0 |
| 18 | 0x82ec4a | 0x82ec4d | 1 | 2 |
| 19 | 0x82ec4f | 0x82ec56 | 1 | 1 |
| 20 | 0x82ec58 | 0x82ec61 | 2 | 2 |
| 21 | 0x82ec63 | 0x82ec66 | 1 | 2 |
| 22 | 0x82ec68 | 0x82ec6b | 1 | 2 |
| 23 | 0x82ec6d | 0x82ec79 | 3 | 2 |
| 24 | 0x82ec7b | 0x82ec81 | 1 | 1 |
| 25 | 0x82ec88 | 0x82ec8b | 2 | 2 |
| 26 | 0x82ecb4 | 0x82ecb4 | 2 | 1 |
| 27 | 0x82ec92 | 0x82eca5 | 2 | 2 |
| 28 | 0x82eca7 | 0x82ecb2 | 1 | 1 |
| 29 | 0x82ecb6 | 0x82ecc3 | 2 | 2 |
| 30 | 0x82ece4 | 0x82ecf5 | 1 | 2 |
| 31 | 0x82ecf7 | 0x82ecfa | 1 | 2 |
| 32 | 0x82ed0d | 0x82ed14 | 1 | 0 |
| 33 | 0x82ecc5 | 0x82eccd | 1 | 1 |
| 34 | 0x82ecfc | 0x82ed05 | 3 | 2 |
| 35 | 0x82ed07 | 0x82ed0a | 1 | 1 |
| 36 | 0x82ed0d | 0x82ed14 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SigNum` | param | 1 |
| `bVar1` | local | 3 |
| `iVar2` | local | 4 |
| `p_Stack_28` | local | 3 |
| `pcVar4` | local | 7 |
| `puVar3` | local | 7 |
| `pvStack_2c` | local | 5 |
| `pvStack_30` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SigNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x82e9b3, 8) |
| call_arg | callee: (ram, 0x823cbf, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82adbe, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x82ecd7, 8) |
| call_arg | callee: (register, 0x1c, 4) |
| call_arg | callee: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _raise["_raise"]
    _abort_caller["_abort"]
    _abort_caller --> _raise
    __getptd_callee["__getptd"]
    _raise -->|"call"| __getptd_callee
    siglookup_callee["siglookup"]
    _raise -->|"call"| siglookup_callee
    __exit_callee["__exit"]
    _raise -->|"call"| __exit_callee
    __lock_callee["__lock"]
    _raise -->|"call"| __lock_callee
    FUN_0082ecd7_callee["FUN_0082ecd7"]
    _raise -->|"call"| FUN_0082ecd7_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_abort` | `—` | `0x832ee7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82ebfe` | No | No |  |
| `siglookup` | `—` | `0x82e9b3` | `0x82ec0e` | No | No |  |
| `__exit` | `—` | `0x823cbf` | `0x82ec45` | No | No |  |
| `__lock` | `—` | `0x82adbe` | `0x82ec50` | No | No |  |
| `FUN_0082ecd7` | `—` | `0x82ecd7` | `0x82ecba` | No | No |  |
| `(register, 0x1c, 4)` | `—` | `(register, 0x1c, 4)` | `0x82ecca` | Yes | No |  |
| `(register, 0x1c, 4)` | `—` | `(register, 0x1c, 4)` | `0x82ece7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x832ef0` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
