# Function: `_raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165ad4` |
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

**Basic Blocks:** 34 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x1165ad4\n0x1165ae0"]
    BB1["Block 1\n0x1165b3a\n0x1165b40"]
    BB2["Block 2\n0x1165ae2\n0x1165ae4"]
    BB3["Block 3\n0x1165ae6\n0x1165ae9"]
    BB4["Block 4\n0x1165aeb\n0x1165aee"]
    BB5["Block 5\n0x1165b2c\n0x1165b38"]
    BB6["Block 6\n0x1165af0\n0x1165af3"]
    BB7["Block 7\n0x1165b1f\n0x1165b2a"]
    BB8["Block 8\n0x1165af5\n0x1165af8"]
    BB9["Block 9\n0x1165b12\n0x1165b1d"]
    BB10["Block 10\n0x1165afa\n0x1165afb"]
    BB11["Block 11\n0x1165afd\n0x1165bfc"]
    BB12["Block 12\n0x1165b05\n0x1165b10"]
    BB13["Block 13\n0x1165b45\n0x1165b48"]
    BB14["Block 14\n0x1165bf7\n0x1165bfc"]
    BB15["Block 15\n0x1165b4e\n0x1165b50"]
    BB16["Block 16\n0x1165b52\n0x1165b54"]
    BB17["Block 17\n0x1165b59\n0x1165b5f"]
    BB18["Block 18\n0x1165b61\n0x1165b64"]
    BB19["Block 19\n0x1165b66\n0x1165b69"]
    BB20["Block 20\n0x1165b6b\n0x1165b7a"]
    BB21["Block 21\n0x1165b7c\n0x1165b8f"]
    BB22["Block 22\n0x1165b94\n0x1165b96"]
    BB23["Block 23\n0x1165bc0\n0x1165bc5"]
    BB24["Block 24\n0x1165bd5\n0x1165bdc"]
    BB25["Block 25\n0x1165bde\n0x1165be1"]
    BB26["Block 26\n0x1165bf7\n0x1165bfc"]
    BB27["Block 27\n0x1165b98\n0x1165ba7"]
    BB28["Block 28\n0x1165ba9\n0x1165bb3"]
    BB29["Block 29\n0x1165bb5\n0x1165bbc"]
    BB30["Block 30\n0x1165bc7\n0x1165bd3"]
    BB31["Block 31\n0x1165be3\n0x1165bec"]
    BB32["Block 32\n0x1165bee\n0x1165bf1"]
    BB33["Block 33\n0x1165bf7\n0x1165bfc"]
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
    BB13 -->|"branch true"| BB33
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
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB33
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1165ad4 | 0x1165ae0 | 0 | 2 |
| 1 | 0x1165b3a | 0x1165b40 | 1 | 1 |
| 2 | 0x1165ae2 | 0x1165ae4 | 1 | 2 |
| 3 | 0x1165ae6 | 0x1165ae9 | 1 | 2 |
| 4 | 0x1165aeb | 0x1165aee | 1 | 2 |
| 5 | 0x1165b2c | 0x1165b38 | 3 | 1 |
| 6 | 0x1165af0 | 0x1165af3 | 1 | 2 |
| 7 | 0x1165b1f | 0x1165b2a | 1 | 1 |
| 8 | 0x1165af5 | 0x1165af8 | 1 | 2 |
| 9 | 0x1165b12 | 0x1165b1d | 1 | 1 |
| 10 | 0x1165afa | 0x1165afb | 1 | 2 |
| 11 | 0x1165afd | 0x1165bfc | 1 | 0 |
| 12 | 0x1165b05 | 0x1165b10 | 1 | 1 |
| 13 | 0x1165b45 | 0x1165b48 | 5 | 2 |
| 14 | 0x1165bf7 | 0x1165bfc | 1 | 0 |
| 15 | 0x1165b4e | 0x1165b50 | 1 | 2 |
| 16 | 0x1165b52 | 0x1165b54 | 1 | 0 |
| 17 | 0x1165b59 | 0x1165b5f | 1 | 2 |
| 18 | 0x1165b61 | 0x1165b64 | 1 | 2 |
| 19 | 0x1165b66 | 0x1165b69 | 1 | 2 |
| 20 | 0x1165b6b | 0x1165b7a | 3 | 2 |
| 21 | 0x1165b7c | 0x1165b8f | 1 | 1 |
| 22 | 0x1165b94 | 0x1165b96 | 2 | 2 |
| 23 | 0x1165bc0 | 0x1165bc5 | 2 | 2 |
| 24 | 0x1165bd5 | 0x1165bdc | 1 | 2 |
| 25 | 0x1165bde | 0x1165be1 | 1 | 2 |
| 26 | 0x1165bf7 | 0x1165bfc | 1 | 0 |
| 27 | 0x1165b98 | 0x1165ba7 | 1 | 2 |
| 28 | 0x1165ba9 | 0x1165bb3 | 1 | 1 |
| 29 | 0x1165bb5 | 0x1165bbc | 2 | 2 |
| 30 | 0x1165bc7 | 0x1165bd3 | 3 | 1 |
| 31 | 0x1165be3 | 0x1165bec | 3 | 2 |
| 32 | 0x1165bee | 0x1165bf1 | 1 | 1 |
| 33 | 0x1165bf7 | 0x1165bfc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SigNum` | param | 6 |
| `iVar1` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `pcVar5` | local | 6 |
| `puVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _SigNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1165a9b, 8) |
| call_arg | callee: (ram, 0x115afcc, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x8, 4) |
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
    __assert_caller["__assert"]
    __assert_caller --> _raise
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
| `__assert` | `—` | `0x12aa950` |
| `_abort` | `—` | `0x11632a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `siglookup` | `—` | `0x1165a9b` | `0x1165b2e` | No | No |  |
| `__exit` | `—` | `0x115afcc` | `0x1165b54` | No | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x1165bcf` | Yes | No |  |
| `(register, 0x18, 4)` | `—` | `(register, 0x18, 4)` | `0x1165bd6` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11632ac` | _abort | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aacc0` | __assert | — | UNCONDITIONAL_CALL | Yes | Yes |
