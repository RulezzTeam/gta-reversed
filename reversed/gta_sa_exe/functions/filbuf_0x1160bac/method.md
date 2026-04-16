# Function: `__filbuf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1160bac` |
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
    BB0["Block 0\n0x1160bac\n0x1160bb6"]
    BB1["Block 1\n0x1160bbc\n0x1160bbe"]
    BB2["Block 2\n0x1160bc4\n0x1160bc6"]
    BB3["Block 3\n0x1160bd3\n0x1160bdd"]
    BB4["Block 4\n0x1160be8\n0x1160beb"]
    BB5["Block 5\n0x1160bdf\n0x1160be6"]
    BB6["Block 6\n0x1160bed\n0x1160c03"]
    BB7["Block 7\n0x1160c05\n0x1160c08"]
    BB8["Block 8\n0x1160c74\n0x1160c81"]
    BB9["Block 9\n0x1160c0a\n0x1160c10"]
    BB10["Block 10\n0x1160c12\n0x1160c19"]
    BB11["Block 11\n0x1160c2f\n0x1160c2f"]
    BB12["Block 12\n0x1160c1b\n0x1160c2d"]
    BB13["Block 13\n0x1160c34\n0x1160c3e"]
    BB14["Block 14\n0x1160c40\n0x1160c46"]
    BB15["Block 15\n0x1160c49\n0x1160c50"]
    BB16["Block 16\n0x1160c52\n0x1160c58"]
    BB17["Block 17\n0x1160c5a\n0x1160c5d"]
    BB18["Block 18\n0x1160c5f\n0x1160c5f"]
    BB19["Block 19\n0x1160c66\n0x1160c73"]
    BB20["Block 20\n0x1160bc8\n0x1160bce"]
    BB21["Block 21\n0x1160c85\n0x1160c89"]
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
| 0 | 0x1160bac | 0x1160bb6 | 0 | 2 |
| 1 | 0x1160bbc | 0x1160bbe | 1 | 2 |
| 2 | 0x1160bc4 | 0x1160bc6 | 1 | 2 |
| 3 | 0x1160bd3 | 0x1160bdd | 1 | 2 |
| 4 | 0x1160be8 | 0x1160beb | 1 | 1 |
| 5 | 0x1160bdf | 0x1160be6 | 1 | 1 |
| 6 | 0x1160bed | 0x1160c03 | 2 | 2 |
| 7 | 0x1160c05 | 0x1160c08 | 1 | 2 |
| 8 | 0x1160c74 | 0x1160c81 | 2 | 1 |
| 9 | 0x1160c0a | 0x1160c10 | 1 | 2 |
| 10 | 0x1160c12 | 0x1160c19 | 1 | 2 |
| 11 | 0x1160c2f | 0x1160c2f | 1 | 1 |
| 12 | 0x1160c1b | 0x1160c2d | 1 | 1 |
| 13 | 0x1160c34 | 0x1160c3e | 2 | 2 |
| 14 | 0x1160c40 | 0x1160c46 | 1 | 1 |
| 15 | 0x1160c49 | 0x1160c50 | 3 | 2 |
| 16 | 0x1160c52 | 0x1160c58 | 1 | 2 |
| 17 | 0x1160c5a | 0x1160c5d | 1 | 2 |
| 18 | 0x1160c5f | 0x1160c5f | 1 | 1 |
| 19 | 0x1160c66 | 0x1160c73 | 4 | 0 |
| 20 | 0x1160bc8 | 0x1160bce | 1 | 1 |
| 21 | 0x1160c85 | 0x1160c89 | 4 | 0 |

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
| call_arg | callee: (ram, 0x1162f30, 8) |
| global_write | addr: (unique, 0x1000009e, 4) |
| call_arg | callee: (ram, 0x1160c8a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __filbuf["__filbuf"]
    FUN_0115c6be_caller["FUN_0115c6be"]
    FUN_0115c6be_caller --> __filbuf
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
| `FUN_0115c6be` | `—` | `0x115c6be` |
| `__inc` | `—` | `0x12ac1d7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getbuf` | `—` | `0x1162f30` | `0x1160be0` | No | No |  |
| `__read` | `—` | `0x1160c8a` | `0x1160bf6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c768` | FUN_0115c6be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12ac1e6` | __inc | — | UNCONDITIONAL_CALL | Yes | Yes |
