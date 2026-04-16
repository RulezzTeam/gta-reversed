# Function: `_ftell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14921e8` |
| **Signature** | `long _ftell(FILE * _File)` |
| **Return Type** | `long` |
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
 _ftell

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x14921e8\n0x14921ff"]
    BB1["Block 1\n0x1492201\n0x1492201"]
    BB2["Block 2\n0x1492204\n0x1492215"]
    BB3["Block 3\n0x1492217\n0x149221f"]
    BB4["Block 4\n0x1492221\n0x1492340"]
    BB5["Block 5\n0x1492229\n0x1492238"]
    BB6["Block 6\n0x1492273\n0x1492275"]
    BB7["Block 7\n0x1492277\n0x1492277"]
    BB8["Block 8\n0x1492281\n0x1492284"]
    BB9["Block 9\n0x149223a\n0x1492250"]
    BB10["Block 10\n0x1492252\n0x1492256"]
    BB11["Block 11\n0x1492258\n0x149225b"]
    BB12["Block 12\n0x149225d\n0x149225d"]
    BB13["Block 13\n0x1492260\n0x1492263"]
    BB14["Block 14\n0x1492265\n0x1492269"]
    BB15["Block 15\n0x1492289\n0x149228d"]
    BB16["Block 16\n0x1492293\n0x1492298"]
    BB17["Block 17\n0x14922a2\n0x14922c2"]
    BB18["Block 18\n0x14922c4\n0x14922d6"]
    BB19["Block 19\n0x14922f5\n0x149230d"]
    BB20["Block 20\n0x149230f\n0x1492315"]
    BB21["Block 21\n0x1492317\n0x149231a"]
    BB22["Block 22\n0x149231c\n0x149231c"]
    BB23["Block 23\n0x149231f\n0x1492324"]
    BB24["Block 24\n0x14922d8\n0x14922e0"]
    BB25["Block 25\n0x14922eb\n0x14922ed"]
    BB26["Block 26\n0x14922e2\n0x14922e5"]
    BB27["Block 27\n0x14922e7\n0x14922e7"]
    BB28["Block 28\n0x14922ea\n0x14922ea"]
    BB29["Block 29\n0x14922ef\n0x14922f3"]
    BB30["Block 30\n0x1492329\n0x1492329"]
    BB31["Block 31\n0x149232b\n0x149232b"]
    BB32["Block 32\n0x149232e\n0x1492331"]
    BB33["Block 33\n0x149229a\n0x149229d"]
    BB34["Block 34\n0x1492334\n0x149233a"]
    BB35["Block 35\n0x149233c\n0x1492340"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB35
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB35
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB33
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB25
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14921e8 | 0x14921ff | 0 | 2 |
| 1 | 0x1492201 | 0x1492201 | 1 | 1 |
| 2 | 0x1492204 | 0x1492215 | 2 | 2 |
| 3 | 0x1492217 | 0x149221f | 1 | 2 |
| 4 | 0x1492221 | 0x1492340 | 1 | 0 |
| 5 | 0x1492229 | 0x1492238 | 1 | 2 |
| 6 | 0x1492273 | 0x1492275 | 1 | 2 |
| 7 | 0x1492277 | 0x1492277 | 1 | 1 |
| 8 | 0x1492281 | 0x1492284 | 2 | 1 |
| 9 | 0x149223a | 0x1492250 | 1 | 2 |
| 10 | 0x1492252 | 0x1492256 | 1 | 2 |
| 11 | 0x1492258 | 0x149225b | 2 | 2 |
| 12 | 0x149225d | 0x149225d | 1 | 1 |
| 13 | 0x1492260 | 0x1492263 | 2 | 2 |
| 14 | 0x1492265 | 0x1492269 | 4 | 2 |
| 15 | 0x1492289 | 0x149228d | 1 | 2 |
| 16 | 0x1492293 | 0x1492298 | 1 | 2 |
| 17 | 0x14922a2 | 0x14922c2 | 1 | 2 |
| 18 | 0x14922c4 | 0x14922d6 | 1 | 2 |
| 19 | 0x14922f5 | 0x149230d | 1 | 2 |
| 20 | 0x149230f | 0x1492315 | 1 | 2 |
| 21 | 0x1492317 | 0x149231a | 1 | 2 |
| 22 | 0x149231c | 0x149231c | 3 | 1 |
| 23 | 0x149231f | 0x1492324 | 2 | 1 |
| 24 | 0x14922d8 | 0x14922e0 | 1 | 1 |
| 25 | 0x14922eb | 0x14922ed | 2 | 2 |
| 26 | 0x14922e2 | 0x14922e5 | 1 | 2 |
| 27 | 0x14922e7 | 0x14922e7 | 1 | 1 |
| 28 | 0x14922ea | 0x14922ea | 2 | 1 |
| 29 | 0x14922ef | 0x14922f3 | 1 | 1 |
| 30 | 0x1492329 | 0x1492329 | 2 | 2 |
| 31 | 0x149232b | 0x149232b | 1 | 1 |
| 32 | 0x149232e | 0x1492331 | 3 | 1 |
| 33 | 0x149229a | 0x149229d | 1 | 1 |
| 34 | 0x1492334 | 0x149233a | 3 | 1 |
| 35 | 0x149233c | 0x1492340 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 9 |
| `_FileHandle` | local | 1 |
| `bVar2` | local | 3 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 10 |
| `iVar9` | local | 1 |
| `lVar4` | local | 1 |
| `pFVar3` | local | 5 |
| `pFVar6` | local | 4 |
| `pcVar5` | local | 4 |
| `pcVar7` | local | 2 |
| `pcVar8` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x149215c, 8) |
| call_arg | callee: (ram, 0x149215c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _ftell["_ftell"]
    _fseek_caller["_fseek"]
    _fseek_caller --> _ftell
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
    __lseek_callee["__lseek"]
    _ftell -->|"call"| __lseek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fseek` | `—` | `0x148f74a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lseek` | `—` | `0x149215c` | `0x1492208` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x14922cb` | No | No |  |
| `__lseek` | `—` | `0x149215c` | `0x14922fd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f775` | _fseek | — | UNCONDITIONAL_CALL | Yes | Yes |
