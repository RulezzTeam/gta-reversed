# Function: `__read`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ded0` |
| **Signature** | `int __read(int _FileHandle, void * _DstBuf, uint _MaxCharCount)` |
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
 __read

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _FileHandle | int | stack[4] |
| 1 | _DstBuf | void * | stack[8] |
| 2 | _MaxCharCount | uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x146ded0\n0x146dee2"]
    BB1["Block 1\n0x146dee8\n0x146df04"]
    BB2["Block 2\n0x146df0a\n0x146df17"]
    BB3["Block 3\n0x146df19\n0x146df1c"]
    BB4["Block 4\n0x146df7b\n0x146e0bd"]
    BB5["Block 5\n0x146df1e\n0x146df21"]
    BB6["Block 6\n0x146df23\n0x146df27"]
    BB7["Block 7\n0x146df29\n0x146df40"]
    BB8["Block 8\n0x146df45\n0x146df5c"]
    BB9["Block 9\n0x146df8e\n0x146df9b"]
    BB10["Block 10\n0x146e0b9\n0x146e0bd"]
    BB11["Block 11\n0x146dfa1\n0x146dfa3"]
    BB12["Block 12\n0x146dfa5\n0x146dfa8"]
    BB13["Block 13\n0x146dfb5\n0x146dfbb"]
    BB14["Block 14\n0x146dfaa\n0x146dfb3"]
    BB15["Block 15\n0x146dfbe\n0x146dfce"]
    BB16["Block 16\n0x146dfd4\n0x146dfdb"]
    BB17["Block 17\n0x146e08a\n0x146e091"]
    BB18["Block 18\n0x146e093\n0x146e097"]
    BB19["Block 19\n0x146dfe1\n0x146dfe3"]
    BB20["Block 20\n0x146dff0\n0x146dff4"]
    BB21["Block 21\n0x146e00a\n0x146e026"]
    BB22["Block 22\n0x146e028\n0x146e030"]
    BB23["Block 23\n0x146e032\n0x146e036"]
    BB24["Block 24\n0x146e038\n0x146e03f"]
    BB25["Block 25\n0x146e053\n0x146e056"]
    BB26["Block 26\n0x146e058\n0x146e05c"]
    BB27["Block 27\n0x146e063\n0x146e076"]
    BB28["Block 28\n0x146e041\n0x146e046"]
    BB29["Block 29\n0x146e048\n0x146e051"]
    BB30["Block 30\n0x146dff6\n0x146dffd"]
    BB31["Block 31\n0x146dfff\n0x146e003"]
    BB32["Block 32\n0x146e05e\n0x146e061"]
    BB33["Block 33\n0x146e078\n0x146e078"]
    BB34["Block 34\n0x146e07b\n0x146e07b"]
    BB35["Block 35\n0x146dfe5\n0x146dfeb"]
    BB36["Block 36\n0x146e07c\n0x146e082"]
    BB37["Block 37\n0x146e09a\n0x146e0bd"]
    BB38["Block 38\n0x146df5e\n0x146df69"]
    BB39["Block 39\n0x146df76\n0x146df79"]
    BB40["Block 40\n0x146df82\n0x146e0bd"]
    BB41["Block 41\n0x146df7b\n0x146e0bd"]
    BB42["Block 42\n0x146df6b\n0x146e0bd"]
    BB43["Block 43\n0x146e0a5\n0x146e0bd"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB43
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB41
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB41
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB38
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB37
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB33
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB36
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB34
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB16
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB42
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146ded0 | 0x146dee2 | 0 | 2 |
| 1 | 0x146dee8 | 0x146df04 | 1 | 2 |
| 2 | 0x146df0a | 0x146df17 | 1 | 2 |
| 3 | 0x146df19 | 0x146df1c | 1 | 2 |
| 4 | 0x146df7b | 0x146e0bd | 2 | 0 |
| 5 | 0x146df1e | 0x146df21 | 1 | 2 |
| 6 | 0x146df23 | 0x146df27 | 1 | 2 |
| 7 | 0x146df29 | 0x146df40 | 1 | 1 |
| 8 | 0x146df45 | 0x146df5c | 3 | 2 |
| 9 | 0x146df8e | 0x146df9b | 1 | 2 |
| 10 | 0x146e0b9 | 0x146e0bd | 1 | 0 |
| 11 | 0x146dfa1 | 0x146dfa3 | 1 | 2 |
| 12 | 0x146dfa5 | 0x146dfa8 | 1 | 2 |
| 13 | 0x146dfb5 | 0x146dfbb | 2 | 1 |
| 14 | 0x146dfaa | 0x146dfb3 | 1 | 1 |
| 15 | 0x146dfbe | 0x146dfce | 2 | 2 |
| 16 | 0x146dfd4 | 0x146dfdb | 2 | 2 |
| 17 | 0x146e08a | 0x146e091 | 1 | 2 |
| 18 | 0x146e093 | 0x146e097 | 1 | 1 |
| 19 | 0x146dfe1 | 0x146dfe3 | 1 | 2 |
| 20 | 0x146dff0 | 0x146dff4 | 1 | 2 |
| 21 | 0x146e00a | 0x146e026 | 1 | 2 |
| 22 | 0x146e028 | 0x146e030 | 1 | 2 |
| 23 | 0x146e032 | 0x146e036 | 2 | 2 |
| 24 | 0x146e038 | 0x146e03f | 1 | 2 |
| 25 | 0x146e053 | 0x146e056 | 1 | 2 |
| 26 | 0x146e058 | 0x146e05c | 1 | 2 |
| 27 | 0x146e063 | 0x146e076 | 2 | 2 |
| 28 | 0x146e041 | 0x146e046 | 1 | 2 |
| 29 | 0x146e048 | 0x146e051 | 1 | 1 |
| 30 | 0x146dff6 | 0x146dffd | 1 | 2 |
| 31 | 0x146dfff | 0x146e003 | 1 | 1 |
| 32 | 0x146e05e | 0x146e061 | 3 | 1 |
| 33 | 0x146e078 | 0x146e078 | 4 | 1 |
| 34 | 0x146e07b | 0x146e07b | 3 | 1 |
| 35 | 0x146dfe5 | 0x146dfeb | 1 | 1 |
| 36 | 0x146e07c | 0x146e082 | 3 | 2 |
| 37 | 0x146e09a | 0x146e0bd | 4 | 0 |
| 38 | 0x146df5e | 0x146df69 | 1 | 2 |
| 39 | 0x146df76 | 0x146df79 | 1 | 2 |
| 40 | 0x146df82 | 0x146e0bd | 1 | 0 |
| 41 | 0x146df7b | 0x146e0bd | 1 | 0 |
| 42 | 0x146df6b | 0x146e0bd | 1 | 0 |
| 43 | 0x146e0a5 | 0x146e0bd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_DstBuf` | param | 1 |
| `_FileHandle` | param | 1 |
| `_MaxCharCount` | param | 3 |
| `bVar3` | local | 1 |
| `cStack_5` | local | 11 |
| `cVar4` | local | 1 |
| `iStack_14` | local | 11 |
| `iVar10` | local | 1 |
| `iVar6` | local | 3 |
| `pbVar2` | local | 3 |
| `pcStack_10` | local | 16 |
| `pcStack_c` | local | 13 |
| `pcVar5` | local | 5 |
| `pcVar9` | local | 6 |
| `piVar1` | local | 1 |
| `pvVar8` | local | 3 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _FileHandle | int |
| parameter | _DstBuf | void * |
| parameter | _MaxCharCount | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000011f, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (const, 0x24548b36, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| call_arg | callee: (ram, 0x146e6a1, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (const, 0x24548b36, 4) |
| call_arg | callee: (const, 0x7240774, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x146b740, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __read["__read"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __read
    __filbuf_caller["__filbuf"]
    __filbuf_caller --> __read
    None_callee[""]
    __read --->|"indirect"| None_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    __dosmaperr_callee["__dosmaperr"]
    __read -->|"call"| __dosmaperr_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    None_callee[""]
    __read --->|"indirect"| None_callee
    __lseek_callee["__lseek"]
    __read -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x146e8ca` |
| `__filbuf` | `—` | `0x146b07d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x24548b36, 4)` | `—` | `(const, 0x24548b36, 4)` | `0x146df54` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146df5e` | Yes | No |  |
| `__dosmaperr` | `—` | `0x146e6a1` | `0x146df83` | No | No |  |
| `(const, 0x24548b36, 4)` | `—` | `(const, 0x24548b36, 4)` | `0x146e01e` | Yes | No |  |
| `(const, 0x7240774, 4)` | `—` | `(const, 0x7240774, 4)` | `0x146e028` | Yes | No |  |
| `__lseek` | `—` | `0x146b740` | `0x146e06a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146b0c7` | __filbuf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146eb5a` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
