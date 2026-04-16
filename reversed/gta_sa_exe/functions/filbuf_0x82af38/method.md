# Function: `__filbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82af38` |
| **Signature** | `int __filbuf(FILE * _File)` |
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
 __filbuf

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _File | FILE * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x82af38\n0x82af42"]
    BB1["Block 1\n0x82af48\n0x82af4a"]
    BB2["Block 2\n0x82af50\n0x82af52"]
    BB3["Block 3\n0x82af5f\n0x82af69"]
    BB4["Block 4\n0x82af74\n0x82af77"]
    BB5["Block 5\n0x82af6b\n0x82af72"]
    BB6["Block 6\n0x82af79\n0x82af8f"]
    BB7["Block 7\n0x82af91\n0x82af94"]
    BB8["Block 8\n0x82b003\n0x82b010"]
    BB9["Block 9\n0x82af96\n0x82af9c"]
    BB10["Block 10\n0x82af9e\n0x82afa5"]
    BB11["Block 11\n0x82afbe\n0x82afbe"]
    BB12["Block 12\n0x82afa7\n0x82afbc"]
    BB13["Block 13\n0x82afc3\n0x82afcd"]
    BB14["Block 14\n0x82afcf\n0x82afd5"]
    BB15["Block 15\n0x82afd8\n0x82afdf"]
    BB16["Block 16\n0x82afe1\n0x82afe7"]
    BB17["Block 17\n0x82afe9\n0x82afec"]
    BB18["Block 18\n0x82afee\n0x82afee"]
    BB19["Block 19\n0x82aff5\n0x82b002"]
    BB20["Block 20\n0x82af54\n0x82af5a"]
    BB21["Block 21\n0x82b014\n0x82b018"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB21
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82af38 | 0x82af42 | 0 | 2 |
| 1 | 0x82af48 | 0x82af4a | 1 | 2 |
| 2 | 0x82af50 | 0x82af52 | 1 | 2 |
| 3 | 0x82af5f | 0x82af69 | 1 | 2 |
| 4 | 0x82af74 | 0x82af77 | 1 | 1 |
| 5 | 0x82af6b | 0x82af72 | 1 | 1 |
| 6 | 0x82af79 | 0x82af8f | 2 | 2 |
| 7 | 0x82af91 | 0x82af94 | 1 | 2 |
| 8 | 0x82b003 | 0x82b010 | 2 | 1 |
| 9 | 0x82af96 | 0x82af9c | 1 | 2 |
| 10 | 0x82af9e | 0x82afa5 | 1 | 2 |
| 11 | 0x82afbe | 0x82afbe | 1 | 1 |
| 12 | 0x82afa7 | 0x82afbc | 1 | 1 |
| 13 | 0x82afc3 | 0x82afcd | 2 | 2 |
| 14 | 0x82afcf | 0x82afd5 | 1 | 1 |
| 15 | 0x82afd8 | 0x82afdf | 3 | 2 |
| 16 | 0x82afe1 | 0x82afe7 | 1 | 2 |
| 17 | 0x82afe9 | 0x82afec | 1 | 2 |
| 18 | 0x82afee | 0x82afee | 1 | 1 |
| 19 | 0x82aff5 | 0x82b002 | 4 | 0 |
| 20 | 0x82af54 | 0x82af5a | 1 | 1 |
| 21 | 0x82b014 | 0x82b018 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | param | 1 |
| `bVar1` | local | 1 |
| `iVar3` | local | 1 |
| `puVar4` | local | 3 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _File | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x83361b, 8) |
| global_write | addr: (unique, 0x100000a2, 4) |
| call_arg | callee: (ram, 0x82b617, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000da, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __filbuf["__filbuf"]
    FUN_00823798_caller["FUN_00823798"]
    FUN_00823798_caller --> __filbuf
    __fread_lk_caller["__fread_lk"]
    __fread_lk_caller --> __filbuf
    __inc_caller["__inc"]
    __inc_caller --> __filbuf
    __getbuf_callee["__getbuf"]
    __filbuf -->|"call"| __getbuf_callee
    __read_callee["__read"]
    __filbuf -->|"call"| __read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00823798` | `—` | `0x823798` |
| `__fread_lk` | `—` | `0x823438` |
| `__inc` | `—` | `0x829094` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x83361b` | `0x82af6c` | No | No |  |
| `__read` | `—` | `0x82b617` | `0x82af82` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8234e2` | __fread_lk | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8237dc` | FUN_00823798 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8290a3` | __inc | — | UNCONDITIONAL_CALL | Yes | Yes |
