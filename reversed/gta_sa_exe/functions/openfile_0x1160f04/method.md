# Function: `__openfile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160f04` |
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
    BB0["Block 0\n0x1160f04\n0x1160f21"]
    BB1["Block 1\n0x1160f3d\n0x1160f3d"]
    BB2["Block 2\n0x1160f23\n0x1160f25"]
    BB3["Block 3\n0x1160f36\n0x1160f3b"]
    BB4["Block 4\n0x1160f27\n0x1160f29"]
    BB5["Block 5\n0x1161049\n0x116106b"]
    BB6["Block 6\n0x1160f2f\n0x1160f34"]
    BB7["Block 7\n0x1160f42\n0x1160f42"]
    BB8["Block 8\n0x1160f45\n0x1160f48"]
    BB9["Block 9\n0x1161024\n0x1161029"]
    BB10["Block 10\n0x1160f4d\n0x1160f4f"]
    BB11["Block 11\n0x116102f\n0x1161047"]
    BB12["Block 12\n0x116104d\n0x116106b"]
    BB13["Block 13\n0x1161049\n0x116106b"]
    BB14["Block 14\n0x1160f55\n0x1160f5b"]
    BB15["Block 15\n0x1160fce\n0x1160fd1"]
    BB16["Block 16\n0x1161019\n0x116101c"]
    BB17["Block 17\n0x116101e\n0x116101e"]
    BB18["Block 18\n0x1160fd3\n0x1160fd4"]
    BB19["Block 19\n0x1161001\n0x1161004"]
    BB20["Block 20\n0x116100a\n0x1161017"]
    BB21["Block 21\n0x1160fd6\n0x1160fd9"]
    BB22["Block 22\n0x1160fed\n0x1160ff0"]
    BB23["Block 23\n0x1160ff2\n0x1160fff"]
    BB24["Block 24\n0x1160fdb\n0x1160fde"]
    BB25["Block 25\n0x1160fe0\n0x1160fe3"]
    BB26["Block 26\n0x1160fe5\n0x1160feb"]
    BB27["Block 27\n0x1160f5d\n0x1160f5d"]
    BB28["Block 28\n0x1160fc1\n0x1160fc8"]
    BB29["Block 29\n0x1160fca\n0x1160fcc"]
    BB30["Block 30\n0x1160f5f\n0x1160f62"]
    BB31["Block 31\n0x1160fab\n0x1160fae"]
    BB32["Block 32\n0x1160fb0\n0x1160fbf"]
    BB33["Block 33\n0x1160f64\n0x1160f67"]
    BB34["Block 34\n0x1160fa1\n0x1160fa4"]
    BB35["Block 35\n0x1160fa6\n0x1160fa9"]
    BB36["Block 36\n0x1160f69\n0x1160f6c"]
    BB37["Block 37\n0x1160f8d\n0x1160f90"]
    BB38["Block 38\n0x1160f92\n0x1160f9c"]
    BB39["Block 39\n0x1160f6e\n0x1160f6f"]
    BB40["Block 40\n0x1160f75\n0x1160f78"]
    BB41["Block 41\n0x1160f7e\n0x1160f88"]
    BB42["Block 42\n0x1161006\n0x1161008"]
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
| 0 | 0x1160f04 | 0x1160f21 | 0 | 2 |
| 1 | 0x1160f3d | 0x1160f3d | 1 | 1 |
| 2 | 0x1160f23 | 0x1160f25 | 1 | 2 |
| 3 | 0x1160f36 | 0x1160f3b | 1 | 1 |
| 4 | 0x1160f27 | 0x1160f29 | 1 | 2 |
| 5 | 0x1161049 | 0x116106b | 1 | 0 |
| 6 | 0x1160f2f | 0x1160f34 | 1 | 1 |
| 7 | 0x1160f42 | 0x1160f42 | 2 | 1 |
| 8 | 0x1160f45 | 0x1160f48 | 2 | 1 |
| 9 | 0x1161024 | 0x1161029 | 11 | 2 |
| 10 | 0x1160f4d | 0x1160f4f | 1 | 2 |
| 11 | 0x116102f | 0x1161047 | 2 | 2 |
| 12 | 0x116104d | 0x116106b | 1 | 0 |
| 13 | 0x1161049 | 0x116106b | 1 | 0 |
| 14 | 0x1160f55 | 0x1160f5b | 1 | 2 |
| 15 | 0x1160fce | 0x1160fd1 | 1 | 2 |
| 16 | 0x1161019 | 0x116101c | 1 | 2 |
| 17 | 0x116101e | 0x116101e | 1 | 1 |
| 18 | 0x1160fd3 | 0x1160fd4 | 1 | 2 |
| 19 | 0x1161001 | 0x1161004 | 1 | 2 |
| 20 | 0x116100a | 0x1161017 | 1 | 1 |
| 21 | 0x1160fd6 | 0x1160fd9 | 1 | 2 |
| 22 | 0x1160fed | 0x1160ff0 | 1 | 2 |
| 23 | 0x1160ff2 | 0x1160fff | 1 | 1 |
| 24 | 0x1160fdb | 0x1160fde | 1 | 2 |
| 25 | 0x1160fe0 | 0x1160fe3 | 1 | 2 |
| 26 | 0x1160fe5 | 0x1160feb | 1 | 1 |
| 27 | 0x1160f5d | 0x1160f5d | 1 | 2 |
| 28 | 0x1160fc1 | 0x1160fc8 | 1 | 2 |
| 29 | 0x1160fca | 0x1160fcc | 1 | 1 |
| 30 | 0x1160f5f | 0x1160f62 | 1 | 2 |
| 31 | 0x1160fab | 0x1160fae | 1 | 2 |
| 32 | 0x1160fb0 | 0x1160fbf | 1 | 1 |
| 33 | 0x1160f64 | 0x1160f67 | 1 | 2 |
| 34 | 0x1160fa1 | 0x1160fa4 | 1 | 2 |
| 35 | 0x1160fa6 | 0x1160fa9 | 1 | 1 |
| 36 | 0x1160f69 | 0x1160f6c | 1 | 2 |
| 37 | 0x1160f8d | 0x1160f90 | 1 | 2 |
| 38 | 0x1160f92 | 0x1160f9c | 1 | 1 |
| 39 | 0x1160f6e | 0x1160f6f | 1 | 2 |
| 40 | 0x1160f75 | 0x1160f78 | 1 | 2 |
| 41 | 0x1160f7e | 0x1160f88 | 1 | 1 |
| 42 | 0x1161006 | 0x1161008 | 11 | 1 |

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
| parameter | _Mode | char * |
| parameter | _ShFlag | int |
| parameter | _File | FILE * |
| parameter | _Filename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1163d8b, 8) |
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
| `__fsopen` | `—` | `0x115c98e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sopen` | `—` | `0x1163d8b` | `0x116103b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c9af` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
