# Function: `FUN_005c5940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5940` |
| **Signature** | `undefined FUN_005c5940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5940\n0x5c5965"]
    BB1["Block 1\n0x5c5967\n0x5c596a"]
    BB2["Block 2\n0x5c596c\n0x5c597f"]
    BB3["Block 3\n0x5c5982\n0x5c599d"]
    BB4["Block 4\n0x5c599f\n0x5c59a8"]
    BB5["Block 5\n0x5c59aa\n0x5c59b4"]
    BB6["Block 6\n0x5c59b7\n0x5c59dd"]
    BB7["Block 7\n0x5c59df\n0x5c59e8"]
    BB8["Block 8\n0x5c59ea\n0x5c59f4"]
    BB9["Block 9\n0x5c59f7\n0x5c5a01"]
    BB10["Block 10\n0x5c5a07\n0x5c5a1c"]
    BB11["Block 11\n0x5c5a1e\n0x5c5a27"]
    BB12["Block 12\n0x5c5a29\n0x5c5a33"]
    BB13["Block 13\n0x5c5a36\n0x5c5a54"]
    BB14["Block 14\n0x5c5a56\n0x5c5a5f"]
    BB15["Block 15\n0x5c5a61\n0x5c5a6b"]
    BB16["Block 16\n0x5c5a6e\n0x5c5a84"]
    BB17["Block 17\n0x5c5a86\n0x5c5a8f"]
    BB18["Block 18\n0x5c5a91\n0x5c5a9b"]
    BB19["Block 19\n0x5c5a9e\n0x5c5aa7"]
    BB20["Block 20\n0x5c5aad\n0x5c5ab1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5940 | 0x5c5965 | 0 | 2 |
| 1 | 0x5c5967 | 0x5c596a | 1 | 2 |
| 2 | 0x5c596c | 0x5c597f | 2 | 1 |
| 3 | 0x5c5982 | 0x5c599d | 2 | 2 |
| 4 | 0x5c599f | 0x5c59a8 | 1 | 2 |
| 5 | 0x5c59aa | 0x5c59b4 | 1 | 1 |
| 6 | 0x5c59b7 | 0x5c59dd | 3 | 2 |
| 7 | 0x5c59df | 0x5c59e8 | 1 | 2 |
| 8 | 0x5c59ea | 0x5c59f4 | 1 | 1 |
| 9 | 0x5c59f7 | 0x5c5a01 | 3 | 2 |
| 10 | 0x5c5a07 | 0x5c5a1c | 2 | 2 |
| 11 | 0x5c5a1e | 0x5c5a27 | 1 | 2 |
| 12 | 0x5c5a29 | 0x5c5a33 | 1 | 1 |
| 13 | 0x5c5a36 | 0x5c5a54 | 3 | 2 |
| 14 | 0x5c5a56 | 0x5c5a5f | 1 | 2 |
| 15 | 0x5c5a61 | 0x5c5a6b | 1 | 1 |
| 16 | 0x5c5a6e | 0x5c5a84 | 3 | 2 |
| 17 | 0x5c5a86 | 0x5c5a8f | 1 | 2 |
| 18 | 0x5c5a91 | 0x5c5a9b | 1 | 1 |
| 19 | 0x5c5a9e | 0x5c5aa7 | 3 | 2 |
| 20 | 0x5c5aad | 0x5c5ab1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 5 |
| `iVar2` | local | 3 |
| `iVar4` | local | 5 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 5 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c54f0, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| call_arg | callee: (ram, 0x5c5560, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005c5940["FUN_005c5940"]
    FUN_005c6100_caller["FUN_005c6100"]
    FUN_005c6100_caller --> FUN_005c5940
    FUN_005c54f0_callee["FUN_005c54f0"]
    FUN_005c5940 -->|"call"| FUN_005c54f0_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5940 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5940 -->|"call"| FUN_005c5560_callee
    FUN_005c5560_callee["FUN_005c5560"]
    FUN_005c5940 -->|"call"| FUN_005c5560_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c5940 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c6100` | `—` | `0x5c6100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005c54f0` | `—` | `0x5c54f0` | `0x5c5947` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c5956` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c597d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c59a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c59b2` | Yes | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c59ba` | No | No |  |
| `FUN_005c5560` | `—` | `0x5c5560` | `0x5c59c2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c59e0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c59f2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a31` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a57` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a69` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a87` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c5a99` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c61b0` | FUN_005c6100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61c7` | FUN_005c6100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c61db` | FUN_005c6100 | — | UNCONDITIONAL_CALL | Yes | Yes |
