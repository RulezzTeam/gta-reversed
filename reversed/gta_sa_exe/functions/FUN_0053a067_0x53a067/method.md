# Function: `FUN_0053a067`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53a067` |
| **Signature** | `undefined FUN_0053a067(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 40 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x53a067\n0x53a069"]
    BB1["Block 1\n0x53a0c5\n0x53a0c9"]
    BB2["Block 2\n0x53a06b\n0x53a074"]
    BB3["Block 3\n0x53a076\n0x53a07a"]
    BB4["Block 4\n0x53a0a7\n0x53a0ae"]
    BB5["Block 5\n0x53a0b0\n0x53a0b4"]
    BB6["Block 6\n0x53a0cc\n0x53a0ce"]
    BB7["Block 7\n0x53a0d0\n0x53a0d3"]
    BB8["Block 8\n0x53a0d5\n0x53a0dc"]
    BB9["Block 9\n0x53a0de\n0x53a0e4"]
    BB10["Block 10\n0x53a0e7\n0x53a0ef"]
    BB11["Block 11\n0x53a266\n0x53a26a"]
    BB12["Block 12\n0x53a0f5\n0x53a0fc"]
    BB13["Block 13\n0x53a139\n0x53a13b"]
    BB14["Block 14\n0x53a15b\n0x53a15d"]
    BB15["Block 15\n0x53a15f\n0x53a15f"]
    BB16["Block 16\n0x53a13d\n0x53a149"]
    BB17["Block 17\n0x53a14b\n0x53a159"]
    BB18["Block 18\n0x53a0fe\n0x53a114"]
    BB19["Block 19\n0x53a116\n0x53a11f"]
    BB20["Block 20\n0x53a12d\n0x53a137"]
    BB21["Block 21\n0x53a121\n0x53a12b"]
    BB22["Block 22\n0x53a165\n0x53a16a"]
    BB23["Block 23\n0x53a171\n0x53a171"]
    BB24["Block 24\n0x53a16c\n0x53a16f"]
    BB25["Block 25\n0x53a174\n0x53a1a1"]
    BB26["Block 26\n0x53a1a3\n0x53a1ac"]
    BB27["Block 27\n0x53a1bf\n0x53a1cd"]
    BB28["Block 28\n0x53a1e9\n0x53a1ff"]
    BB29["Block 29\n0x53a1cf\n0x53a1e7"]
    BB30["Block 30\n0x53a1ae\n0x53a1bd"]
    BB31["Block 31\n0x53a202\n0x53a20b"]
    BB32["Block 32\n0x53a20d\n0x53a20e"]
    BB33["Block 33\n0x53a213\n0x53a225"]
    BB34["Block 34\n0x53a227\n0x53a228"]
    BB35["Block 35\n0x53a22d\n0x53a235"]
    BB36["Block 36\n0x53a237\n0x53a238"]
    BB37["Block 37\n0x53a23d\n0x53a252"]
    BB38["Block 38\n0x53a254\n0x53a254"]
    BB39["Block 39\n0x53a256\n0x53a26a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB7
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53a067 | 0x53a069 | 0 | 2 |
| 1 | 0x53a0c5 | 0x53a0c9 | 1 | 0 |
| 2 | 0x53a06b | 0x53a074 | 1 | 2 |
| 3 | 0x53a076 | 0x53a07a | 1 | 0 |
| 4 | 0x53a0a7 | 0x53a0ae | 1 | 2 |
| 5 | 0x53a0b0 | 0x53a0b4 | 1 | 0 |
| 6 | 0x53a0cc | 0x53a0ce | 1 | 1 |
| 7 | 0x53a0d0 | 0x53a0d3 | 2 | 2 |
| 8 | 0x53a0d5 | 0x53a0dc | 1 | 2 |
| 9 | 0x53a0de | 0x53a0e4 | 1 | 0 |
| 10 | 0x53a0e7 | 0x53a0ef | 1 | 2 |
| 11 | 0x53a266 | 0x53a26a | 1 | 0 |
| 12 | 0x53a0f5 | 0x53a0fc | 1 | 2 |
| 13 | 0x53a139 | 0x53a13b | 1 | 2 |
| 14 | 0x53a15b | 0x53a15d | 1 | 2 |
| 15 | 0x53a15f | 0x53a15f | 1 | 1 |
| 16 | 0x53a13d | 0x53a149 | 1 | 2 |
| 17 | 0x53a14b | 0x53a159 | 1 | 1 |
| 18 | 0x53a0fe | 0x53a114 | 1 | 2 |
| 19 | 0x53a116 | 0x53a11f | 1 | 2 |
| 20 | 0x53a12d | 0x53a137 | 1 | 1 |
| 21 | 0x53a121 | 0x53a12b | 1 | 1 |
| 22 | 0x53a165 | 0x53a16a | 7 | 2 |
| 23 | 0x53a171 | 0x53a171 | 1 | 1 |
| 24 | 0x53a16c | 0x53a16f | 1 | 1 |
| 25 | 0x53a174 | 0x53a1a1 | 2 | 2 |
| 26 | 0x53a1a3 | 0x53a1ac | 1 | 2 |
| 27 | 0x53a1bf | 0x53a1cd | 2 | 2 |
| 28 | 0x53a1e9 | 0x53a1ff | 1 | 1 |
| 29 | 0x53a1cf | 0x53a1e7 | 1 | 1 |
| 30 | 0x53a1ae | 0x53a1bd | 1 | 1 |
| 31 | 0x53a202 | 0x53a20b | 3 | 2 |
| 32 | 0x53a20d | 0x53a20e | 1 | 1 |
| 33 | 0x53a213 | 0x53a225 | 2 | 2 |
| 34 | 0x53a227 | 0x53a228 | 1 | 1 |
| 35 | 0x53a22d | 0x53a235 | 2 | 2 |
| 36 | 0x53a237 | 0x53a238 | 1 | 1 |
| 37 | 0x53a23d | 0x53a252 | 2 | 2 |
| 38 | 0x53a254 | 0x53a254 | 1 | 1 |
| 39 | 0x53a256 | 0x53a26a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `cVar5` | local | 2 |
| `iVar7` | local | 5 |
| `in_EAX` | local | 1 |
| `in_stack_00000010` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 3 |
| `pbVar1` | local | 2 |
| `pbVar9` | local | 4 |
| `puVar8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3960, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x532010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x1000011e, 4) |
| global_write | addr: (unique, 0x10000122, 4) |
| global_write | addr: (unique, 0x10000126, 4) |
| global_write | addr: (unique, 0x100000e6, 4) |
| global_write | addr: (unique, 0x100000ea, 4) |
| global_write | addr: (unique, 0x100000ee, 4) |
| global_write | addr: (unique, 0x100000f2, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x1000013a, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x10000136, 4) |
| call_arg | callee: (ram, 0x407180, 8) |
| global_write | addr: (unique, 0x10000132, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x10000142, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053a067["FUN_0053a067"]
    FUN_00409bc8_caller["FUN_00409bc8"]
    FUN_00409bc8_caller --> FUN_0053a067
    thunk_FUN_004012d0_callee["thunk_FUN_004012d0"]
    FUN_0053a067 -->|"call"| thunk_FUN_004012d0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0053a067 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a067 -->|"call"| FUN_00532010_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a067 -->|"call"| FUN_00532010_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_0053a067 -->|"call"| FUN_00532010_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0053a067 -->|"call"| FUN_005df8f0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0053a067 -->|"call"| FUN_00407180_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0053a067 -->|"call"| FUN_00407180_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a067 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0053a067 -->|"call"| FUN_00571b70_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0053a067 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0053a067 -->|"call"| FUN_00571b70_callee
    FUN_00539360_callee["FUN_00539360"]
    FUN_0053a067 -->|"call"| FUN_00539360_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409bc8` | `—` | `0x409bc8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_004012d0` | `—` | `0x5e3960` | `0x53a06d` | No | Yes | FUN_004012d0 |
| `FUN_0056e210` | `—` | `0x56e210` | `0x53a106` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a123` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a12f` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x53a151` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x53a1a5` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x53a1cf` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x53a1e9` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a20e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a218` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x53a228` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x53a238` | No | No |  |
| `FUN_00539360` | `—` | `0x539360` | `0x53a261` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409bce` | FUN_00409bc8 | — | UNCONDITIONAL_CALL | Yes | Yes |
