# Function: `FUN_00489150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x489150` |
| **Signature** | `undefined FUN_00489150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x489150\n0x489162"]
    BB1["Block 1\n0x489198\n0x4891aa"]
    BB2["Block 2\n0x489164\n0x48916c"]
    BB3["Block 3\n0x489171\n0x489188"]
    BB4["Block 4\n0x4891ac\n0x4891ac"]
    BB5["Block 5\n0x48918a\n0x489196"]
    BB6["Block 6\n0x4891ae\n0x4891c3"]
    BB7["Block 7\n0x489210\n0x489225"]
    BB8["Block 8\n0x4891c5\n0x4891f8"]
    BB9["Block 9\n0x4891fa\n0x489204"]
    BB10["Block 10\n0x489229\n0x489236"]
    BB11["Block 11\n0x489238\n0x489244"]
    BB12["Block 12\n0x489248\n0x489255"]
    BB13["Block 13\n0x489257\n0x489263"]
    BB14["Block 14\n0x489267\n0x48926c"]
    BB15["Block 15\n0x489273\n0x489273"]
    BB16["Block 16\n0x48926e\n0x489271"]
    BB17["Block 17\n0x489276\n0x48929b"]
    BB18["Block 18\n0x4892e8\n0x4892eb"]
    BB19["Block 19\n0x4892ed\n0x4892fa"]
    BB20["Block 20\n0x4892fc\n0x489309"]
    BB21["Block 21\n0x48930b\n0x48930f"]
    BB22["Block 22\n0x48929d\n0x4892a0"]
    BB23["Block 23\n0x4892a2\n0x4892af"]
    BB24["Block 24\n0x4892b1\n0x4892be"]
    BB25["Block 25\n0x4892c0\n0x4892cd"]
    BB26["Block 26\n0x4892cf\n0x4892dc"]
    BB27["Block 27\n0x4892de\n0x4892e6"]
    BB28["Block 28\n0x489313\n0x489318"]
    BB29["Block 29\n0x48931a\n0x48931a"]
    BB30["Block 30\n0x48931f\n0x489339"]
    BB31["Block 31\n0x48933b\n0x489341"]
    BB32["Block 32\n0x489365\n0x489377"]
    BB33["Block 33\n0x489343\n0x489363"]
    BB34["Block 34\n0x489378\n0x48937d"]
    BB35["Block 35\n0x489380\n0x4893a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB30
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB30
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB30
    BB21 -->|"fallthrough"| BB28
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x489150 | 0x489162 | 0 | 2 |
| 1 | 0x489198 | 0x4891aa | 1 | 1 |
| 2 | 0x489164 | 0x48916c | 1 | 1 |
| 3 | 0x489171 | 0x489188 | 2 | 2 |
| 4 | 0x4891ac | 0x4891ac | 1 | 1 |
| 5 | 0x48918a | 0x489196 | 1 | 1 |
| 6 | 0x4891ae | 0x4891c3 | 2 | 2 |
| 7 | 0x489210 | 0x489225 | 1 | 1 |
| 8 | 0x4891c5 | 0x4891f8 | 1 | 2 |
| 9 | 0x4891fa | 0x489204 | 1 | 1 |
| 10 | 0x489229 | 0x489236 | 3 | 2 |
| 11 | 0x489238 | 0x489244 | 1 | 1 |
| 12 | 0x489248 | 0x489255 | 2 | 2 |
| 13 | 0x489257 | 0x489263 | 1 | 1 |
| 14 | 0x489267 | 0x48926c | 2 | 2 |
| 15 | 0x489273 | 0x489273 | 1 | 1 |
| 16 | 0x48926e | 0x489271 | 1 | 1 |
| 17 | 0x489276 | 0x48929b | 2 | 2 |
| 18 | 0x4892e8 | 0x4892eb | 1 | 2 |
| 19 | 0x4892ed | 0x4892fa | 1 | 2 |
| 20 | 0x4892fc | 0x489309 | 1 | 2 |
| 21 | 0x48930b | 0x48930f | 1 | 1 |
| 22 | 0x48929d | 0x4892a0 | 1 | 2 |
| 23 | 0x4892a2 | 0x4892af | 1 | 2 |
| 24 | 0x4892b1 | 0x4892be | 1 | 2 |
| 25 | 0x4892c0 | 0x4892cd | 1 | 2 |
| 26 | 0x4892cf | 0x4892dc | 1 | 2 |
| 27 | 0x4892de | 0x4892e6 | 1 | 1 |
| 28 | 0x489313 | 0x489318 | 2 | 2 |
| 29 | 0x48931a | 0x48931a | 1 | 1 |
| 30 | 0x48931f | 0x489339 | 10 | 2 |
| 31 | 0x48933b | 0x489341 | 1 | 2 |
| 32 | 0x489365 | 0x489377 | 1 | 1 |
| 33 | 0x489343 | 0x489363 | 1 | 1 |
| 34 | 0x489378 | 0x48937d | 2 | 1 |
| 35 | 0x489380 | 0x4893a8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `cVar5` | local | 3 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 5 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar7` | local | 6 |
| `fVar8` | local | 4 |
| `fVar9` | local | 4 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 3 |
| `uStack_14` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00489150["FUN_00489150"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00489150
    FUN_00464080_callee["FUN_00464080"]
    FUN_00489150 -->|"call"| FUN_00464080_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_00489150 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00489150 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00489150 -->|"call"| FUN_00485e00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x48916c` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x4891a1` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x489326` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x489378` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 33 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48c2ec` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
