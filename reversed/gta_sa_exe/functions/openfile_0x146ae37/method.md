# Function: `__openfile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146ae37` |
| **Signature** | `FILE * __openfile(char * _Filename, char * _Mode, int _ShFlag, FILE * _File)` |
| **Return Type** | `FILE *` |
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
    BB0["Block 0\n0x146ae37\n0x146ae54"]
    BB1["Block 1\n0x146ae70\n0x146ae70"]
    BB2["Block 2\n0x146ae56\n0x146ae58"]
    BB3["Block 3\n0x146ae69\n0x146ae6e"]
    BB4["Block 4\n0x146ae5a\n0x146ae5c"]
    BB5["Block 5\n0x146af7c\n0x146af9e"]
    BB6["Block 6\n0x146ae62\n0x146ae67"]
    BB7["Block 7\n0x146ae75\n0x146ae75"]
    BB8["Block 8\n0x146ae78\n0x146ae7b"]
    BB9["Block 9\n0x146af57\n0x146af5c"]
    BB10["Block 10\n0x146ae80\n0x146ae82"]
    BB11["Block 11\n0x146af62\n0x146af7a"]
    BB12["Block 12\n0x146af80\n0x146af9e"]
    BB13["Block 13\n0x146af7c\n0x146af9e"]
    BB14["Block 14\n0x146ae88\n0x146ae8e"]
    BB15["Block 15\n0x146af01\n0x146af04"]
    BB16["Block 16\n0x146af4c\n0x146af4f"]
    BB17["Block 17\n0x146af51\n0x146af51"]
    BB18["Block 18\n0x146af06\n0x146af07"]
    BB19["Block 19\n0x146af34\n0x146af37"]
    BB20["Block 20\n0x146af3d\n0x146af4a"]
    BB21["Block 21\n0x146af09\n0x146af0c"]
    BB22["Block 22\n0x146af20\n0x146af23"]
    BB23["Block 23\n0x146af25\n0x146af32"]
    BB24["Block 24\n0x146af0e\n0x146af11"]
    BB25["Block 25\n0x146af13\n0x146af16"]
    BB26["Block 26\n0x146af18\n0x146af1e"]
    BB27["Block 27\n0x146ae90\n0x146ae90"]
    BB28["Block 28\n0x146aef4\n0x146aefb"]
    BB29["Block 29\n0x146aefd\n0x146aeff"]
    BB30["Block 30\n0x146ae92\n0x146ae95"]
    BB31["Block 31\n0x146aede\n0x146aee1"]
    BB32["Block 32\n0x146aee3\n0x146aef2"]
    BB33["Block 33\n0x146ae97\n0x146ae9a"]
    BB34["Block 34\n0x146aed4\n0x146aed7"]
    BB35["Block 35\n0x146aed9\n0x146aedc"]
    BB36["Block 36\n0x146ae9c\n0x146ae9f"]
    BB37["Block 37\n0x146aec0\n0x146aec3"]
    BB38["Block 38\n0x146aec5\n0x146aecf"]
    BB39["Block 39\n0x146aea1\n0x146aea2"]
    BB40["Block 40\n0x146aea8\n0x146aeab"]
    BB41["Block 41\n0x146aeb1\n0x146aebb"]
    BB42["Block 42\n0x146af39\n0x146af3b"]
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
| 0 | 0x146ae37 | 0x146ae54 | 0 | 2 |
| 1 | 0x146ae70 | 0x146ae70 | 1 | 1 |
| 2 | 0x146ae56 | 0x146ae58 | 1 | 2 |
| 3 | 0x146ae69 | 0x146ae6e | 1 | 1 |
| 4 | 0x146ae5a | 0x146ae5c | 1 | 2 |
| 5 | 0x146af7c | 0x146af9e | 1 | 0 |
| 6 | 0x146ae62 | 0x146ae67 | 1 | 1 |
| 7 | 0x146ae75 | 0x146ae75 | 2 | 1 |
| 8 | 0x146ae78 | 0x146ae7b | 2 | 1 |
| 9 | 0x146af57 | 0x146af5c | 11 | 2 |
| 10 | 0x146ae80 | 0x146ae82 | 1 | 2 |
| 11 | 0x146af62 | 0x146af7a | 2 | 2 |
| 12 | 0x146af80 | 0x146af9e | 1 | 0 |
| 13 | 0x146af7c | 0x146af9e | 1 | 0 |
| 14 | 0x146ae88 | 0x146ae8e | 1 | 2 |
| 15 | 0x146af01 | 0x146af04 | 1 | 2 |
| 16 | 0x146af4c | 0x146af4f | 1 | 2 |
| 17 | 0x146af51 | 0x146af51 | 1 | 1 |
| 18 | 0x146af06 | 0x146af07 | 1 | 2 |
| 19 | 0x146af34 | 0x146af37 | 1 | 2 |
| 20 | 0x146af3d | 0x146af4a | 1 | 1 |
| 21 | 0x146af09 | 0x146af0c | 1 | 2 |
| 22 | 0x146af20 | 0x146af23 | 1 | 2 |
| 23 | 0x146af25 | 0x146af32 | 1 | 1 |
| 24 | 0x146af0e | 0x146af11 | 1 | 2 |
| 25 | 0x146af13 | 0x146af16 | 1 | 2 |
| 26 | 0x146af18 | 0x146af1e | 1 | 1 |
| 27 | 0x146ae90 | 0x146ae90 | 1 | 2 |
| 28 | 0x146aef4 | 0x146aefb | 1 | 2 |
| 29 | 0x146aefd | 0x146aeff | 1 | 1 |
| 30 | 0x146ae92 | 0x146ae95 | 1 | 2 |
| 31 | 0x146aede | 0x146aee1 | 1 | 2 |
| 32 | 0x146aee3 | 0x146aef2 | 1 | 1 |
| 33 | 0x146ae97 | 0x146ae9a | 1 | 2 |
| 34 | 0x146aed4 | 0x146aed7 | 1 | 2 |
| 35 | 0x146aed9 | 0x146aedc | 1 | 1 |
| 36 | 0x146ae9c | 0x146ae9f | 1 | 2 |
| 37 | 0x146aec0 | 0x146aec3 | 1 | 2 |
| 38 | 0x146aec5 | 0x146aecf | 1 | 1 |
| 39 | 0x146aea1 | 0x146aea2 | 1 | 2 |
| 40 | 0x146aea8 | 0x146aeab | 1 | 2 |
| 41 | 0x146aeb1 | 0x146aebb | 1 | 1 |
| 42 | 0x146af39 | 0x146af3b | 11 | 1 |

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
| call_arg | callee: (ram, 0x146e8ca, 8) |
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
| `__fsopen` | `—` | `0x1468095` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__sopen` | `—` | `0x146e8ca` | `0x146af6e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14680b6` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
