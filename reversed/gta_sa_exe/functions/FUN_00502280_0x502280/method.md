# Function: `FUN_00502280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502280` |
| **Signature** | `undefined FUN_00502280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x502280\n0x50228c"]
    BB1["Block 1\n0x5023c5\n0x5023c7"]
    BB2["Block 2\n0x502292\n0x50229f"]
    BB3["Block 3\n0x5022a1\n0x5022a9"]
    BB4["Block 4\n0x5022ab\n0x5022b3"]
    BB5["Block 5\n0x5022b5\n0x5022bc"]
    BB6["Block 6\n0x5022be\n0x5022c5"]
    BB7["Block 7\n0x5022c7\n0x5022c9"]
    BB8["Block 8\n0x5022ce\n0x5022df"]
    BB9["Block 9\n0x5022e1\n0x5022e9"]
    BB10["Block 10\n0x5022eb\n0x5022ed"]
    BB11["Block 11\n0x5022f2\n0x502300"]
    BB12["Block 12\n0x502302\n0x502309"]
    BB13["Block 13\n0x50230f\n0x50230f"]
    BB14["Block 14\n0x50230b\n0x50230d"]
    BB15["Block 15\n0x502311\n0x502322"]
    BB16["Block 16\n0x502328\n0x50232a"]
    BB17["Block 17\n0x5023c8\n0x5023cf"]
    BB18["Block 18\n0x5023d5\n0x5023dd"]
    BB19["Block 19\n0x5023df\n0x5023e6"]
    BB20["Block 20\n0x502330\n0x502330"]
    BB21["Block 21\n0x502335\n0x50233d"]
    BB22["Block 22\n0x50233f\n0x502341"]
    BB23["Block 23\n0x502346\n0x50234c"]
    BB24["Block 24\n0x50234e\n0x502356"]
    BB25["Block 25\n0x502358\n0x502360"]
    BB26["Block 26\n0x502362\n0x502364"]
    BB27["Block 27\n0x502366\n0x50236e"]
    BB28["Block 28\n0x502370\n0x502378"]
    BB29["Block 29\n0x50237a\n0x50237c"]
    BB30["Block 30\n0x502381\n0x502383"]
    BB31["Block 31\n0x502385\n0x50238b"]
    BB32["Block 32\n0x50238d\n0x502395"]
    BB33["Block 33\n0x502397\n0x50239f"]
    BB34["Block 34\n0x5023a1\n0x5023a3"]
    BB35["Block 35\n0x5023a8\n0x5023c7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502280 | 0x50228c | 0 | 2 |
| 1 | 0x5023c5 | 0x5023c7 | 1 | 0 |
| 2 | 0x502292 | 0x50229f | 1 | 2 |
| 3 | 0x5022a1 | 0x5022a9 | 1 | 2 |
| 4 | 0x5022ab | 0x5022b3 | 1 | 2 |
| 5 | 0x5022b5 | 0x5022bc | 1 | 2 |
| 6 | 0x5022be | 0x5022c5 | 1 | 2 |
| 7 | 0x5022c7 | 0x5022c9 | 2 | 1 |
| 8 | 0x5022ce | 0x5022df | 5 | 2 |
| 9 | 0x5022e1 | 0x5022e9 | 1 | 2 |
| 10 | 0x5022eb | 0x5022ed | 1 | 1 |
| 11 | 0x5022f2 | 0x502300 | 3 | 2 |
| 12 | 0x502302 | 0x502309 | 1 | 2 |
| 13 | 0x50230f | 0x50230f | 2 | 1 |
| 14 | 0x50230b | 0x50230d | 1 | 1 |
| 15 | 0x502311 | 0x502322 | 2 | 2 |
| 16 | 0x502328 | 0x50232a | 1 | 2 |
| 17 | 0x5023c8 | 0x5023cf | 2 | 2 |
| 18 | 0x5023d5 | 0x5023dd | 1 | 2 |
| 19 | 0x5023df | 0x5023e6 | 1 | 1 |
| 20 | 0x502330 | 0x502330 | 1 | 1 |
| 21 | 0x502335 | 0x50233d | 2 | 2 |
| 22 | 0x50233f | 0x502341 | 1 | 1 |
| 23 | 0x502346 | 0x50234c | 2 | 2 |
| 24 | 0x50234e | 0x502356 | 1 | 2 |
| 25 | 0x502358 | 0x502360 | 1 | 2 |
| 26 | 0x502362 | 0x502364 | 5 | 2 |
| 27 | 0x502366 | 0x50236e | 1 | 2 |
| 28 | 0x502370 | 0x502378 | 1 | 2 |
| 29 | 0x50237a | 0x50237c | 2 | 1 |
| 30 | 0x502381 | 0x502383 | 3 | 2 |
| 31 | 0x502385 | 0x50238b | 2 | 2 |
| 32 | 0x50238d | 0x502395 | 1 | 2 |
| 33 | 0x502397 | 0x50239f | 1 | 2 |
| 34 | 0x5023a1 | 0x5023a3 | 2 | 1 |
| 35 | 0x5023a8 | 0x5023c7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 8 |
| `bVar4` | local | 2 |
| `cVar2` | local | 5 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4f5ba0, 8) |
| call_arg | callee: (ram, 0x4fd0b0, 8) |
| global_write | addr: (unique, 0x100000cc, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d9e10, 8) |
| call_arg | callee: (ram, 0x4fcf40, 8) |
| call_arg | callee: (ram, 0x4f5b20, 8) |
| call_arg | callee: (ram, 0x4f5b60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000100, 4) |
| call_arg | callee: (ram, 0x501e10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f5700, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00502280["FUN_00502280"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_00502280
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00502280
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_00502280 -->|"call"| FUN_005e0170_callee
    thunk_FUN_00405bc4_callee["thunk_FUN_00405bc4"]
    FUN_00502280 -->|"call"| thunk_FUN_00405bc4_callee
    FUN_004fd0b0_callee["FUN_004fd0b0"]
    FUN_00502280 -->|"call"| FUN_004fd0b0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00502280 -->|"call"| FUN_005df8f0_callee
    thunk_FUN_00401a99_callee["thunk_FUN_00401a99"]
    FUN_00502280 -->|"call"| thunk_FUN_00401a99_callee
    FUN_004fcf40_callee["FUN_004fcf40"]
    FUN_00502280 -->|"call"| FUN_004fcf40_callee
    FUN_004f5b20_callee["FUN_004f5b20"]
    FUN_00502280 -->|"call"| FUN_004f5b20_callee
    FUN_004f5b60_callee["FUN_004f5b60"]
    FUN_00502280 -->|"call"| FUN_004f5b60_callee
    FUN_00501e10_callee["FUN_00501e10"]
    FUN_00502280 -->|"call"| FUN_00501e10_callee
    FUN_004f5700_callee["FUN_004f5700"]
    FUN_00502280 -->|"call"| FUN_004f5700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_006b9250` | `—` | `0x6b9250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x5022be` | No | No |  |
| `thunk_FUN_00405bc4` | `—` | `0x4f5ba0` | `0x5022c9` | No | Yes | FUN_00405bc4 |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` | `0x5022ed` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x502302` | No | No |  |
| `thunk_FUN_00401a99` | `—` | `0x4d9e10` | `0x502311` | No | Yes | FUN_00401a99 |
| `FUN_004fcf40` | `—` | `0x4fcf40` | `0x502341` | No | No |  |
| `FUN_004f5b20` | `—` | `0x4f5b20` | `0x50237c` | No | No |  |
| `FUN_004f5b60` | `—` | `0x4f5b60` | `0x5023a3` | No | No |  |
| `FUN_00501e10` | `—` | `0x501e10` | `0x5023be` | No | No |  |
| `FUN_004f5700` | `—` | `0x4f5700` | `0x5023e1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b9298` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b18f1` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1793` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f86b6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
