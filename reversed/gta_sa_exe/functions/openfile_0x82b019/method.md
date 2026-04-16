# Function: `__openfile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82b019` |
| **Signature** | `FILE * __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)` |
| **Return Type** | `FILE *` |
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
 __openfile

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Filename | char * | stack[4] |
| 1 | _Mode | char * | stack[8] |
| 2 | _ShFlag | int | stack[12] |
| 3 | _File | FILE * | stack[16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x82b019\n0x82b036"]
    BB1["Block 1\n0x82b052\n0x82b052"]
    BB2["Block 2\n0x82b038\n0x82b03a"]
    BB3["Block 3\n0x82b04b\n0x82b050"]
    BB4["Block 4\n0x82b03c\n0x82b03e"]
    BB5["Block 5\n0x82b15e\n0x82b180"]
    BB6["Block 6\n0x82b044\n0x82b049"]
    BB7["Block 7\n0x82b057\n0x82b057"]
    BB8["Block 8\n0x82b05a\n0x82b05d"]
    BB9["Block 9\n0x82b139\n0x82b13e"]
    BB10["Block 10\n0x82b062\n0x82b064"]
    BB11["Block 11\n0x82b144\n0x82b15c"]
    BB12["Block 12\n0x82b162\n0x82b180"]
    BB13["Block 13\n0x82b15e\n0x82b180"]
    BB14["Block 14\n0x82b06a\n0x82b070"]
    BB15["Block 15\n0x82b0e3\n0x82b0e6"]
    BB16["Block 16\n0x82b12e\n0x82b131"]
    BB17["Block 17\n0x82b133\n0x82b133"]
    BB18["Block 18\n0x82b0e8\n0x82b0e9"]
    BB19["Block 19\n0x82b116\n0x82b119"]
    BB20["Block 20\n0x82b11f\n0x82b12c"]
    BB21["Block 21\n0x82b0eb\n0x82b0ee"]
    BB22["Block 22\n0x82b102\n0x82b105"]
    BB23["Block 23\n0x82b107\n0x82b114"]
    BB24["Block 24\n0x82b0f0\n0x82b0f3"]
    BB25["Block 25\n0x82b0f5\n0x82b0f8"]
    BB26["Block 26\n0x82b0fa\n0x82b100"]
    BB27["Block 27\n0x82b072\n0x82b072"]
    BB28["Block 28\n0x82b0d6\n0x82b0dd"]
    BB29["Block 29\n0x82b0df\n0x82b0e1"]
    BB30["Block 30\n0x82b074\n0x82b077"]
    BB31["Block 31\n0x82b0c0\n0x82b0c3"]
    BB32["Block 32\n0x82b0c5\n0x82b0d4"]
    BB33["Block 33\n0x82b079\n0x82b07c"]
    BB34["Block 34\n0x82b0b6\n0x82b0b9"]
    BB35["Block 35\n0x82b0bb\n0x82b0be"]
    BB36["Block 36\n0x82b07e\n0x82b081"]
    BB37["Block 37\n0x82b0a2\n0x82b0a5"]
    BB38["Block 38\n0x82b0a7\n0x82b0b1"]
    BB39["Block 39\n0x82b083\n0x82b084"]
    BB40["Block 40\n0x82b08a\n0x82b08d"]
    BB41["Block 41\n0x82b093\n0x82b09d"]
    BB42["Block 42\n0x82b11b\n0x82b11d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB13
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB27
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB42
    BB17 -->|"fallthrough"| BB9
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB42
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB9
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB42
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB9
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB42
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB42
    BB26 -->|"fallthrough"| BB9
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB9
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB42
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB9
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB42
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB9
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB9
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB9
    BB42 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82b019 | 0x82b036 | 0 | 2 |
| 1 | 0x82b052 | 0x82b052 | 1 | 1 |
| 2 | 0x82b038 | 0x82b03a | 1 | 2 |
| 3 | 0x82b04b | 0x82b050 | 1 | 1 |
| 4 | 0x82b03c | 0x82b03e | 1 | 2 |
| 5 | 0x82b15e | 0x82b180 | 1 | 0 |
| 6 | 0x82b044 | 0x82b049 | 1 | 1 |
| 7 | 0x82b057 | 0x82b057 | 2 | 1 |
| 8 | 0x82b05a | 0x82b05d | 2 | 1 |
| 9 | 0x82b139 | 0x82b13e | 11 | 2 |
| 10 | 0x82b062 | 0x82b064 | 1 | 2 |
| 11 | 0x82b144 | 0x82b15c | 2 | 2 |
| 12 | 0x82b162 | 0x82b180 | 1 | 0 |
| 13 | 0x82b15e | 0x82b180 | 1 | 0 |
| 14 | 0x82b06a | 0x82b070 | 1 | 2 |
| 15 | 0x82b0e3 | 0x82b0e6 | 1 | 2 |
| 16 | 0x82b12e | 0x82b131 | 1 | 2 |
| 17 | 0x82b133 | 0x82b133 | 1 | 1 |
| 18 | 0x82b0e8 | 0x82b0e9 | 1 | 2 |
| 19 | 0x82b116 | 0x82b119 | 1 | 2 |
| 20 | 0x82b11f | 0x82b12c | 1 | 1 |
| 21 | 0x82b0eb | 0x82b0ee | 1 | 2 |
| 22 | 0x82b102 | 0x82b105 | 1 | 2 |
| 23 | 0x82b107 | 0x82b114 | 1 | 1 |
| 24 | 0x82b0f0 | 0x82b0f3 | 1 | 2 |
| 25 | 0x82b0f5 | 0x82b0f8 | 1 | 2 |
| 26 | 0x82b0fa | 0x82b100 | 1 | 1 |
| 27 | 0x82b072 | 0x82b072 | 1 | 2 |
| 28 | 0x82b0d6 | 0x82b0dd | 1 | 2 |
| 29 | 0x82b0df | 0x82b0e1 | 1 | 1 |
| 30 | 0x82b074 | 0x82b077 | 1 | 2 |
| 31 | 0x82b0c0 | 0x82b0c3 | 1 | 2 |
| 32 | 0x82b0c5 | 0x82b0d4 | 1 | 1 |
| 33 | 0x82b079 | 0x82b07c | 1 | 2 |
| 34 | 0x82b0b6 | 0x82b0b9 | 1 | 2 |
| 35 | 0x82b0bb | 0x82b0be | 1 | 1 |
| 36 | 0x82b07e | 0x82b081 | 1 | 2 |
| 37 | 0x82b0a2 | 0x82b0a5 | 1 | 2 |
| 38 | 0x82b0a7 | 0x82b0b1 | 1 | 1 |
| 39 | 0x82b083 | 0x82b084 | 1 | 2 |
| 40 | 0x82b08a | 0x82b08d | 1 | 2 |
| 41 | 0x82b093 | 0x82b09d | 1 | 1 |
| 42 | 0x82b11b | 0x82b11d | 11 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `_Filename` | param | 1 |
| `_Mode` | param | 3 |
| `_OpenFlag` | local | 13 |
| `_ShFlag` | param | 1 |
| `bVar2` | local | 3 |
| `bVar3` | local | 4 |
| `bVar4` | local | 4 |
| `cVar1` | local | 2 |
| `iVar5` | local | 1 |
| `uVar6` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Filename | char * |
| parameter | _Mode | char * |
| parameter | _ShFlag | int |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x834334, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000bc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __openfile["__openfile"]
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> __openfile
    __sopen_callee["__sopen"]
    __openfile -->|"call"| __sopen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fsopen` | `—` | `0x82327c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sopen` | `—` | `0x834334` | `0x82b150` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8232b1` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
