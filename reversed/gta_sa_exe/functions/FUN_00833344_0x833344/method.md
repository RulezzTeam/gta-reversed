# Function: `FUN_00833344`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833344` |
| **Signature** | `undefined FUN_00833344(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x833344\n0x83336d"]
    BB1["Block 1\n0x833381\n0x833384"]
    BB2["Block 2\n0x833398\n0x83339b"]
    BB3["Block 3\n0x83339d\n0x8333a7"]
    BB4["Block 4\n0x833386\n0x833396"]
    BB5["Block 5\n0x83336f\n0x83337f"]
    BB6["Block 6\n0x8333ac\n0x8333b5"]
    BB7["Block 7\n0x833476\n0x833476"]
    BB8["Block 8\n0x8333bb\n0x8333c6"]
    BB9["Block 9\n0x8333c8\n0x8333ca"]
    BB10["Block 10\n0x8333cc\n0x8333d9"]
    BB11["Block 11\n0x8333dc\n0x8333de"]
    BB12["Block 12\n0x8333e0\n0x8333ee"]
    BB13["Block 13\n0x8333f0\n0x83340a"]
    BB14["Block 14\n0x83340c\n0x833412"]
    BB15["Block 15\n0x833414\n0x833422"]
    BB16["Block 16\n0x833424\n0x833424"]
    BB17["Block 17\n0x833426\n0x83342e"]
    BB18["Block 18\n0x833430\n0x83343b"]
    BB19["Block 19\n0x83343d\n0x83343d"]
    BB20["Block 20\n0x83343f\n0x833447"]
    BB21["Block 21\n0x833449\n0x833457"]
    BB22["Block 22\n0x83345f\n0x833463"]
    BB23["Block 23\n0x833465\n0x83346b"]
    BB24["Block 24\n0x83346d\n0x83346e"]
    BB25["Block 25\n0x833479\n0x83348a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB20
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833344 | 0x83336d | 0 | 2 |
| 1 | 0x833381 | 0x833384 | 1 | 2 |
| 2 | 0x833398 | 0x83339b | 1 | 2 |
| 3 | 0x83339d | 0x8333a7 | 1 | 1 |
| 4 | 0x833386 | 0x833396 | 1 | 1 |
| 5 | 0x83336f | 0x83337f | 1 | 1 |
| 6 | 0x8333ac | 0x8333b5 | 4 | 2 |
| 7 | 0x833476 | 0x833476 | 1 | 1 |
| 8 | 0x8333bb | 0x8333c6 | 1 | 2 |
| 9 | 0x8333c8 | 0x8333ca | 1 | 2 |
| 10 | 0x8333cc | 0x8333d9 | 2 | 1 |
| 11 | 0x8333dc | 0x8333de | 2 | 2 |
| 12 | 0x8333e0 | 0x8333ee | 1 | 2 |
| 13 | 0x8333f0 | 0x83340a | 1 | 1 |
| 14 | 0x83340c | 0x833412 | 2 | 2 |
| 15 | 0x833414 | 0x833422 | 1 | 1 |
| 16 | 0x833424 | 0x833424 | 1 | 1 |
| 17 | 0x833426 | 0x83342e | 2 | 2 |
| 18 | 0x833430 | 0x83343b | 1 | 1 |
| 19 | 0x83343d | 0x83343d | 1 | 1 |
| 20 | 0x83343f | 0x833447 | 2 | 2 |
| 21 | 0x833449 | 0x833457 | 1 | 1 |
| 22 | 0x83345f | 0x833463 | 3 | 2 |
| 23 | 0x833465 | 0x83346b | 1 | 2 |
| 24 | 0x83346d | 0x83346e | 1 | 0 |
| 25 | 0x833479 | 0x83348a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 3 |
| `iStack_20` | local | 5 |
| `iVar1` | local | 9 |
| `param_1` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x858030, 8) |
| call_arg | callee: (ram, 0x858034, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x83319e, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x83348b, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00833344["FUN_00833344"]
    FUN_00833494_caller["FUN_00833494"]
    FUN_00833494_caller --> FUN_00833344
    __lock_callee["__lock"]
    FUN_00833344 -->|"call"| __lock_callee
    None_callee[""]
    FUN_00833344 -->|"call"| None_callee
    None_callee[""]
    FUN_00833344 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_00833344 -->|"call"| _malloc_callee
    FUN_0083319e_callee["FUN_0083319e"]
    FUN_00833344 -->|"call"| FUN_0083319e_callee
    _free_callee["_free"]
    FUN_00833344 -->|"call"| _free_callee
    FUN_0083348b_callee["FUN_0083348b"]
    FUN_00833344 -->|"call"| FUN_0083348b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833494` | `—` | `0x833494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x833356` | No | No |  |
| `0x858030` | `—` | `0x858030` | `0x833379` | No | No |  |
| `0x858034` | `—` | `0x858034` | `0x833390` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x8333d1` | No | No |  |
| `FUN_0083319e` | `—` | `0x83319e` | `0x8333e3` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x83346e` | No | No |  |
| `FUN_0083348b` | `—` | `0x83348b` | `0x83347d` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9c084` | `0xc9c084` | .data | 46 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83349f` | FUN_00833494 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
