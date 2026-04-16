# Function: `FUN_004560e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4560e0` |
| **Signature** | `undefined FUN_004560e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4560e0\n0x4560f0"]
    BB1["Block 1\n0x4560f7\n0x4560f7"]
    BB2["Block 2\n0x4560f2\n0x4560f5"]
    BB3["Block 3\n0x4560fa\n0x456115"]
    BB4["Block 4\n0x45611c\n0x45611c"]
    BB5["Block 5\n0x456117\n0x45611a"]
    BB6["Block 6\n0x456121\n0x456158"]
    BB7["Block 7\n0x45615e\n0x456225"]
    BB8["Block 8\n0x456229\n0x456260"]
    BB9["Block 9\n0x456262\n0x456270"]
    BB10["Block 10\n0x456275\n0x456281"]
    BB11["Block 11\n0x456283\n0x456291"]
    BB12["Block 12\n0x456296\n0x4562a3"]
    BB13["Block 13\n0x4562a5\n0x4562b3"]
    BB14["Block 14\n0x4562b8\n0x4562c1"]
    BB15["Block 15\n0x4562c3\n0x4562d1"]
    BB16["Block 16\n0x4562d6\n0x4562e7"]
    BB17["Block 17\n0x4562e9\n0x4562f7"]
    BB18["Block 18\n0x4562fc\n0x456309"]
    BB19["Block 19\n0x45630b\n0x456319"]
    BB20["Block 20\n0x45631e\n0x456327"]
    BB21["Block 21\n0x456329\n0x456337"]
    BB22["Block 22\n0x45633c\n0x456345"]
    BB23["Block 23\n0x456347\n0x456355"]
    BB24["Block 24\n0x45635a\n0x456363"]
    BB25["Block 25\n0x456388\n0x456397"]
    BB26["Block 26\n0x456365\n0x456387"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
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
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4560e0 | 0x4560f0 | 0 | 2 |
| 1 | 0x4560f7 | 0x4560f7 | 1 | 1 |
| 2 | 0x4560f2 | 0x4560f5 | 1 | 1 |
| 3 | 0x4560fa | 0x456115 | 2 | 2 |
| 4 | 0x45611c | 0x45611c | 1 | 1 |
| 5 | 0x456117 | 0x45611a | 1 | 1 |
| 6 | 0x456121 | 0x456158 | 2 | 2 |
| 7 | 0x45615e | 0x456225 | 1 | 1 |
| 8 | 0x456229 | 0x456260 | 2 | 2 |
| 9 | 0x456262 | 0x456270 | 1 | 1 |
| 10 | 0x456275 | 0x456281 | 2 | 2 |
| 11 | 0x456283 | 0x456291 | 1 | 1 |
| 12 | 0x456296 | 0x4562a3 | 2 | 2 |
| 13 | 0x4562a5 | 0x4562b3 | 1 | 1 |
| 14 | 0x4562b8 | 0x4562c1 | 2 | 2 |
| 15 | 0x4562c3 | 0x4562d1 | 1 | 1 |
| 16 | 0x4562d6 | 0x4562e7 | 2 | 2 |
| 17 | 0x4562e9 | 0x4562f7 | 1 | 1 |
| 18 | 0x4562fc | 0x456309 | 2 | 2 |
| 19 | 0x45630b | 0x456319 | 1 | 1 |
| 20 | 0x45631e | 0x456327 | 2 | 2 |
| 21 | 0x456329 | 0x456337 | 1 | 1 |
| 22 | 0x45633c | 0x456345 | 2 | 2 |
| 23 | 0x456347 | 0x456355 | 1 | 1 |
| 24 | 0x45635a | 0x456363 | 2 | 2 |
| 25 | 0x456388 | 0x456397 | 1 | 0 |
| 26 | 0x456365 | 0x456387 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 31 |
| `fStack_8` | local | 31 |
| `fStack_c` | local | 31 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| call_arg | callee: (ram, 0x6fc580, 8) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004560e0["FUN_004560e0"]
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_004560e0
    None_callee[""]
    FUN_004560e0 -->|"call"| None_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004560e0 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_004560e0 -->|"call"| thunk_FUN_00401efa_callee
    FUN_006fc580_callee["FUN_006fc580"]
    FUN_004560e0 -->|"call"| FUN_006fc580_callee
    None_callee[""]
    FUN_004560e0 -->|"call"| None_callee
    None_callee[""]
    FUN_004560e0 -->|"call"| None_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004560e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004560e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004560e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004560e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_004560e0 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_004560e0 -->|"call"| FUN_0054f560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535fa0` | `—` | `0x535fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x456185` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4561ab` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x4561e3` | No | Yes | FUN_00401efa |
| `FUN_006fc580` | `—` | `0x6fc580` | `0x456219` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x456254` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x45625a` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456264` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456270` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456285` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456291` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4562a7` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4562b3` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4562c5` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4562d1` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x4562eb` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x4562f7` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45630d` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456319` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x45632b` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456337` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456349` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456355` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x456367` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x456373` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536961` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
