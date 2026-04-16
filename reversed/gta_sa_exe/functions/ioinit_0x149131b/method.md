# Function: `__ioinit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x149131b` |
| **Signature** | `int __ioinit(void)` |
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
 __ioinit

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x149131b\n0x149132b"]
    BB1["Block 1\n0x1491335\n0x149134a"]
    BB2["Block 2\n0x1491366\n0x1491368"]
    BB3["Block 3\n0x149134c\n0x1491360"]
    BB4["Block 4\n0x149136a\n0x149137e"]
    BB5["Block 5\n0x1491384\n0x149138a"]
    BB6["Block 6\n0x1491390\n0x14913a0"]
    BB7["Block 7\n0x14913a2\n0x14913a2"]
    BB8["Block 8\n0x14913a4\n0x14913aa"]
    BB9["Block 9\n0x14913ac\n0x14913ac"]
    BB10["Block 10\n0x14913b1\n0x14913be"]
    BB11["Block 11\n0x14913c0\n0x14913cf"]
    BB12["Block 12\n0x14913e7\n0x14913e9"]
    BB13["Block 13\n0x14913d1\n0x14913e1"]
    BB14["Block 14\n0x14913eb\n0x14913f4"]
    BB15["Block 15\n0x14913fe\n0x1491402"]
    BB16["Block 16\n0x1491404\n0x1491409"]
    BB17["Block 17\n0x149140b\n0x1491411"]
    BB18["Block 18\n0x1491413\n0x1491416"]
    BB19["Block 19\n0x1491418\n0x1491421"]
    BB20["Block 20\n0x1491423\n0x149143e"]
    BB21["Block 21\n0x1491441\n0x1491448"]
    BB22["Block 22\n0x149144b\n0x149144b"]
    BB23["Block 23\n0x149144d\n0x1491458"]
    BB24["Block 24\n0x14914a7\n0x14914a7"]
    BB25["Block 25\n0x149145a\n0x1491460"]
    BB26["Block 26\n0x1491467\n0x149146e"]
    BB27["Block 27\n0x1491462\n0x1491465"]
    BB28["Block 28\n0x1491471\n0x149147d"]
    BB29["Block 29\n0x149147f\n0x1491488"]
    BB30["Block 30\n0x149148a\n0x1491494"]
    BB31["Block 31\n0x149149c\n0x149149f"]
    BB32["Block 32\n0x14914a1\n0x14914a5"]
    BB33["Block 33\n0x1491496\n0x149149a"]
    BB34["Block 34\n0x14914ab\n0x14914af"]
    BB35["Block 35\n0x14914b1\n0x14914c1"]
    BB36["Block 36\n0x149132d\n0x1491330"]
    BB37["Block 37\n0x14914c2\n0x14914c5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB36
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB22
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB22
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB23
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x149131b | 0x149132b | 0 | 2 |
| 1 | 0x1491335 | 0x149134a | 1 | 1 |
| 2 | 0x1491366 | 0x1491368 | 2 | 2 |
| 3 | 0x149134c | 0x1491360 | 1 | 1 |
| 4 | 0x149136a | 0x149137e | 1 | 2 |
| 5 | 0x1491384 | 0x149138a | 1 | 2 |
| 6 | 0x1491390 | 0x14913a0 | 1 | 2 |
| 7 | 0x14913a2 | 0x14913a2 | 1 | 1 |
| 8 | 0x14913a4 | 0x14913aa | 2 | 2 |
| 9 | 0x14913ac | 0x14913ac | 1 | 1 |
| 10 | 0x14913b1 | 0x14913be | 2 | 2 |
| 11 | 0x14913c0 | 0x14913cf | 1 | 1 |
| 12 | 0x14913e7 | 0x14913e9 | 2 | 2 |
| 13 | 0x14913d1 | 0x14913e1 | 1 | 1 |
| 14 | 0x14913eb | 0x14913f4 | 1 | 2 |
| 15 | 0x14913fe | 0x1491402 | 3 | 2 |
| 16 | 0x1491404 | 0x1491409 | 2 | 2 |
| 17 | 0x149140b | 0x1491411 | 1 | 2 |
| 18 | 0x1491413 | 0x1491416 | 1 | 2 |
| 19 | 0x1491418 | 0x1491421 | 1 | 2 |
| 20 | 0x1491423 | 0x149143e | 2 | 1 |
| 21 | 0x1491441 | 0x1491448 | 4 | 2 |
| 22 | 0x149144b | 0x149144b | 4 | 1 |
| 23 | 0x149144d | 0x1491458 | 2 | 2 |
| 24 | 0x14914a7 | 0x14914a7 | 1 | 1 |
| 25 | 0x149145a | 0x1491460 | 1 | 2 |
| 26 | 0x1491467 | 0x149146e | 1 | 1 |
| 27 | 0x1491462 | 0x1491465 | 1 | 1 |
| 28 | 0x1491471 | 0x149147d | 2 | 2 |
| 29 | 0x149147f | 0x1491488 | 1 | 2 |
| 30 | 0x149148a | 0x1491494 | 1 | 2 |
| 31 | 0x149149c | 0x149149f | 1 | 2 |
| 32 | 0x14914a1 | 0x14914a5 | 1 | 1 |
| 33 | 0x1491496 | 0x149149a | 3 | 1 |
| 34 | 0x14914ab | 0x14914af | 4 | 2 |
| 35 | 0x14914b1 | 0x14914c1 | 1 | 1 |
| 36 | 0x149132d | 0x1491330 | 1 | 1 |
| 37 | 0x14914c2 | 0x14914c5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 10 |
| `iVar6` | local | 8 |
| `pbVar7` | local | 3 |
| `pbVar8` | local | 3 |
| `piStack_14` | local | 3 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 7 |
| `puVar5` | local | 3 |
| `sStack_16` | local | 3 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000011c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10011160, 4) |
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000130, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1001115c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000154, 4) |
| global_write | addr: (unique, 0x10000164, 4) |
| call_arg | callee: (ram, 0x10011158, 4) |
| call_arg | callee: (ram, 0x1001115c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000174, 4) |
| global_write | addr: (unique, 0x1000016c, 4) |
| global_write | addr: (unique, 0x10000160, 4) |
| call_arg | callee: (ram, 0x10011154, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __ioinit["__ioinit"]
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __ioinit
    _malloc_callee["_malloc"]
    __ioinit -->|"call"| _malloc_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    __ioinit -->|"call"| _malloc_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
    None_callee[""]
    __ioinit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x148eb36` | `0x1491323` | No | No |  |
| `(ram, 0x10011160, 4)` | `—` | `(ram, 0x10011160, 4)` | `0x1491372` | Yes | No |  |
| `_malloc` | `—` | `0x148eb36` | `0x14913b6` | No | No |  |
| `(ram, 0x1001115c, 4)` | `—` | `(ram, 0x1001115c, 4)` | `0x1491419` | Yes | No |  |
| `(ram, 0x10011158, 4)` | `—` | `(ram, 0x10011158, 4)` | `0x1491472` | Yes | No |  |
| `(ram, 0x1001115c, 4)` | `—` | `(ram, 0x1001115c, 4)` | `0x1491480` | Yes | No |  |
| `(ram, 0x10011154, 4)` | `—` | `(ram, 0x10011154, 4)` | `0x14914b7` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f47f` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
