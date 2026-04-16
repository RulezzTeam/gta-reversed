# Function: `_raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5ef3` |
| **Signature** | `int _raise(int _SigNum)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5ef3\n0x14b5eff"]
    BB1["Block 1\n0x14b5f59\n0x14b5f5f"]
    BB2["Block 2\n0x14b5f01\n0x14b5f03"]
    BB3["Block 3\n0x14b5f05\n0x14b5f08"]
    BB4["Block 4\n0x14b5f0a\n0x14b5f0d"]
    BB5["Block 5\n0x14b5f4b\n0x14b5f57"]
    BB6["Block 6\n0x14b5f0f\n0x14b5f12"]
    BB7["Block 7\n0x14b5f3e\n0x14b5f49"]
    BB8["Block 8\n0x14b5f14\n0x14b5f17"]
    BB9["Block 9\n0x14b5f31\n0x14b5f3c"]
    BB10["Block 10\n0x14b5f19\n0x14b5f1a"]
    BB11["Block 11\n0x14b5f1c\n0x14b601b"]
    BB12["Block 12\n0x14b5f24\n0x14b5f2f"]
    BB13["Block 13\n0x14b5f64\n0x14b5f67"]
    BB14["Block 14\n0x14b6016\n0x14b601b"]
    BB15["Block 15\n0x14b5f6d\n0x14b5f6f"]
    BB16["Block 16\n0x14b5f71\n0x14b5f73"]
    BB17["Block 17\n0x14b5f78\n0x14b5f7e"]
    BB18["Block 18\n0x14b5f80\n0x14b5f83"]
    BB19["Block 19\n0x14b5f85\n0x14b5f88"]
    BB20["Block 20\n0x14b5f8a\n0x14b5f99"]
    BB21["Block 21\n0x14b5f9b\n0x14b5fae"]
    BB22["Block 22\n0x14b5fb3\n0x14b5fb5"]
    BB23["Block 23\n0x14b5fdf\n0x14b5fe4"]
    BB24["Block 24\n0x14b5ff4\n0x14b5ffb"]
    BB25["Block 25\n0x14b5ffd\n0x14b6000"]
    BB26["Block 26\n0x14b6016\n0x14b601b"]
    BB27["Block 27\n0x14b5fe6\n0x14b5ff2"]
    BB28["Block 28\n0x14b6002\n0x14b600b"]
    BB29["Block 29\n0x14b600d\n0x14b6010"]
    BB30["Block 30\n0x14b6016\n0x14b601b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB30
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5ef3 | 0x14b5eff | 0 | 2 |
| 1 | 0x14b5f59 | 0x14b5f5f | 1 | 1 |
| 2 | 0x14b5f01 | 0x14b5f03 | 1 | 2 |
| 3 | 0x14b5f05 | 0x14b5f08 | 1 | 2 |
| 4 | 0x14b5f0a | 0x14b5f0d | 1 | 2 |
| 5 | 0x14b5f4b | 0x14b5f57 | 3 | 1 |
| 6 | 0x14b5f0f | 0x14b5f12 | 1 | 2 |
| 7 | 0x14b5f3e | 0x14b5f49 | 1 | 1 |
| 8 | 0x14b5f14 | 0x14b5f17 | 1 | 2 |
| 9 | 0x14b5f31 | 0x14b5f3c | 1 | 1 |
| 10 | 0x14b5f19 | 0x14b5f1a | 1 | 2 |
| 11 | 0x14b5f1c | 0x14b601b | 1 | 0 |
| 12 | 0x14b5f24 | 0x14b5f2f | 1 | 1 |
| 13 | 0x14b5f64 | 0x14b5f67 | 5 | 2 |
| 14 | 0x14b6016 | 0x14b601b | 1 | 0 |
| 15 | 0x14b5f6d | 0x14b5f6f | 1 | 2 |
| 16 | 0x14b5f71 | 0x14b5f73 | 1 | 0 |
| 17 | 0x14b5f78 | 0x14b5f7e | 1 | 2 |
| 18 | 0x14b5f80 | 0x14b5f83 | 1 | 2 |
| 19 | 0x14b5f85 | 0x14b5f88 | 1 | 2 |
| 20 | 0x14b5f8a | 0x14b5f99 | 3 | 2 |
| 21 | 0x14b5f9b | 0x14b5fae | 1 | 1 |
| 22 | 0x14b5fb3 | 0x14b5fb5 | 2 | 2 |
| 23 | 0x14b5fdf | 0x14b5fe4 | 2 | 2 |
| 24 | 0x14b5ff4 | 0x14b5ffb | 1 | 2 |
| 25 | 0x14b5ffd | 0x14b6000 | 1 | 2 |
| 26 | 0x14b6016 | 0x14b601b | 1 | 0 |
| 27 | 0x14b5fe6 | 0x14b5ff2 | 2 | 1 |
| 28 | 0x14b6002 | 0x14b600b | 3 | 2 |
| 29 | 0x14b600d | 0x14b6010 | 1 | 1 |
| 30 | 0x14b6016 | 0x14b601b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SigNum` | param | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 6 |
| `pcVar5` | local | 6 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SigNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b5eba, 8) |
| call_arg | callee: (ram, 0x14b0145, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (register, 0x18, 4) |
| call_arg | callee: (register, 0x18, 4) |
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
    siglookup_callee["siglookup"]
    _raise -->|"call"| siglookup_callee
    __exit_callee["__exit"]
    _raise -->|"call"| __exit_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
    None_callee[""]
    _raise --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_abort` | `—` | `0x14b55e1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `siglookup` | `—` | `0x14b5eba` | `0x14b5f4d` | No | No |  |
| `__exit` | `—` | `0x14b0145` | `0x14b5f73` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x14b5fee` | Yes | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x14b5ff5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b55ea` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
