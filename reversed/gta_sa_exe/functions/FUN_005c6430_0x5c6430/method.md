# Function: `FUN_005c6430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c6430` |
| **Signature** | `undefined FUN_005c6430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5c6430\n0x5c6435"]
    BB1["Block 1\n0x5c6437\n0x5c643c"]
    BB2["Block 2\n0x5c643e\n0x5c6443"]
    BB3["Block 3\n0x5c6445\n0x5c644a"]
    BB4["Block 4\n0x5c644c\n0x5c645a"]
    BB5["Block 5\n0x5c645d\n0x5c6467"]
    BB6["Block 6\n0x5c6469\n0x5c646c"]
    BB7["Block 7\n0x5c646e\n0x5c6481"]
    BB8["Block 8\n0x5c6484\n0x5c6488"]
    BB9["Block 9\n0x5c648a\n0x5c64a0"]
    BB10["Block 10\n0x5c64a3\n0x5c64ad"]
    BB11["Block 11\n0x5c64af\n0x5c64ca"]
    BB12["Block 12\n0x5c64cd\n0x5c64eb"]
    BB13["Block 13\n0x5c64ed\n0x5c64ed"]
    BB14["Block 14\n0x5c64f0\n0x5c64f5"]
    BB15["Block 15\n0x5c64f7\n0x5c64fa"]
    BB16["Block 16\n0x5c64fc\n0x5c6500"]
    BB17["Block 17\n0x5c6502\n0x5c6505"]
    BB18["Block 18\n0x5c6507\n0x5c6515"]
    BB19["Block 19\n0x5c6518\n0x5c6523"]
    BB20["Block 20\n0x5c6525\n0x5c6525"]
    BB21["Block 21\n0x5c6527\n0x5c6537"]
    BB22["Block 22\n0x5c6539\n0x5c6539"]
    BB23["Block 23\n0x5c653b\n0x5c654a"]
    BB24["Block 24\n0x5c654c\n0x5c6556"]
    BB25["Block 25\n0x5c655c\n0x5c655c"]
    BB26["Block 26\n0x5c6560\n0x5c65da"]
    BB27["Block 27\n0x5c65dc\n0x5c65fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB14
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c6430 | 0x5c6435 | 0 | 2 |
| 1 | 0x5c6437 | 0x5c643c | 1 | 2 |
| 2 | 0x5c643e | 0x5c6443 | 1 | 2 |
| 3 | 0x5c6445 | 0x5c644a | 1 | 2 |
| 4 | 0x5c644c | 0x5c645a | 4 | 1 |
| 5 | 0x5c645d | 0x5c6467 | 2 | 2 |
| 6 | 0x5c6469 | 0x5c646c | 1 | 2 |
| 7 | 0x5c646e | 0x5c6481 | 2 | 1 |
| 8 | 0x5c6484 | 0x5c6488 | 2 | 2 |
| 9 | 0x5c648a | 0x5c64a0 | 1 | 1 |
| 10 | 0x5c64a3 | 0x5c64ad | 2 | 2 |
| 11 | 0x5c64af | 0x5c64ca | 1 | 1 |
| 12 | 0x5c64cd | 0x5c64eb | 2 | 2 |
| 13 | 0x5c64ed | 0x5c64ed | 1 | 1 |
| 14 | 0x5c64f0 | 0x5c64f5 | 2 | 2 |
| 15 | 0x5c64f7 | 0x5c64fa | 1 | 2 |
| 16 | 0x5c64fc | 0x5c6500 | 1 | 2 |
| 17 | 0x5c6502 | 0x5c6505 | 1 | 2 |
| 18 | 0x5c6507 | 0x5c6515 | 4 | 1 |
| 19 | 0x5c6518 | 0x5c6523 | 2 | 2 |
| 20 | 0x5c6525 | 0x5c6525 | 1 | 1 |
| 21 | 0x5c6527 | 0x5c6537 | 2 | 2 |
| 22 | 0x5c6539 | 0x5c6539 | 1 | 1 |
| 23 | 0x5c653b | 0x5c654a | 2 | 2 |
| 24 | 0x5c654c | 0x5c6556 | 2 | 2 |
| 25 | 0x5c655c | 0x5c655c | 1 | 1 |
| 26 | 0x5c6560 | 0x5c65da | 2 | 2 |
| 27 | 0x5c65dc | 0x5c65fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar3` | local | 7 |
| `piVar4` | local | 3 |
| `puVar5` | local | 3 |
| `uVar2` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001ff, 4) |
| call_arg | callee: (ram, 0x5cf890, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c6430["FUN_005c6430"]
    FUN_005c6a90_caller["FUN_005c6a90"]
    FUN_005c6a90_caller --> FUN_005c6430
    None_callee[""]
    FUN_005c6430 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6430 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6430 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6430 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c6430 --->|"indirect"| None_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6430 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6430 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6430 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6430 -->|"call"| FUN_005cf890_callee
    FUN_005cf890_callee["FUN_005cf890"]
    FUN_005c6430 -->|"call"| FUN_005cf890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6a90` | `—` | `0x5c6a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6458` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c647f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c649e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c64c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c6513` | Yes | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c657b` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c6595` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c65ac` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c65c3` | No | No |  |
| `FUN_005cf890` | `—` | `0x5cf890` | `0x5c65ea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c6ac5` | FUN_005c6a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
