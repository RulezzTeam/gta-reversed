# Function: `FUN_00561c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x561c90` |
| **Signature** | `undefined FUN_00561c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x561c90\n0x561c9f"]
    BB1["Block 1\n0x561ca1\n0x561ca1"]
    BB2["Block 2\n0x561ca3\n0x561cab"]
    BB3["Block 3\n0x561ce7\n0x561cec"]
    BB4["Block 4\n0x561d28\n0x561d2d"]
    BB5["Block 5\n0x561d69\n0x561d6e"]
    BB6["Block 6\n0x561daa\n0x561daf"]
    BB7["Block 7\n0x561de5\n0x561de8"]
    BB8["Block 8\n0x561e1d\n0x561e20"]
    BB9["Block 9\n0x561e22\n0x561e31"]
    BB10["Block 10\n0x561e34\n0x561e3f"]
    BB11["Block 11\n0x561dea\n0x561e1b"]
    BB12["Block 12\n0x561db1\n0x561de3"]
    BB13["Block 13\n0x561d70\n0x561da5"]
    BB14["Block 14\n0x561d2f\n0x561d64"]
    BB15["Block 15\n0x561cee\n0x561d23"]
    BB16["Block 16\n0x561cad\n0x561ce2"]
    BB17["Block 17\n0x561e43\n0x561e47"]
    BB18["Block 18\n0x561e49\n0x561e4e"]
    BB19["Block 19\n0x561e51\n0x561e55"]
    BB20["Block 20\n0x561e57\n0x561e5f"]
    BB21["Block 21\n0x561e65\n0x561e68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x561c90 | 0x561c9f | 0 | 2 |
| 1 | 0x561ca1 | 0x561ca1 | 1 | 1 |
| 2 | 0x561ca3 | 0x561cab | 2 | 2 |
| 3 | 0x561ce7 | 0x561cec | 1 | 2 |
| 4 | 0x561d28 | 0x561d2d | 1 | 2 |
| 5 | 0x561d69 | 0x561d6e | 1 | 2 |
| 6 | 0x561daa | 0x561daf | 1 | 2 |
| 7 | 0x561de5 | 0x561de8 | 1 | 2 |
| 8 | 0x561e1d | 0x561e20 | 1 | 2 |
| 9 | 0x561e22 | 0x561e31 | 1 | 1 |
| 10 | 0x561e34 | 0x561e3f | 2 | 1 |
| 11 | 0x561dea | 0x561e1b | 1 | 1 |
| 12 | 0x561db1 | 0x561de3 | 1 | 1 |
| 13 | 0x561d70 | 0x561da5 | 1 | 1 |
| 14 | 0x561d2f | 0x561d64 | 1 | 1 |
| 15 | 0x561cee | 0x561d23 | 1 | 1 |
| 16 | 0x561cad | 0x561ce2 | 1 | 1 |
| 17 | 0x561e43 | 0x561e47 | 7 | 2 |
| 18 | 0x561e49 | 0x561e4e | 1 | 1 |
| 19 | 0x561e51 | 0x561e55 | 2 | 2 |
| 20 | 0x561e57 | 0x561e5f | 1 | 1 |
| 21 | 0x561e65 | 0x561e68 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001af, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000019b, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000187, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000173, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000015f, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00561c90["FUN_00561c90"]
    FUN_00562470_caller["FUN_00562470"]
    FUN_00562470_caller --> FUN_00561c90
    FUN_00562540_caller["FUN_00562540"]
    FUN_00562540_caller --> FUN_00561c90
    FUN_00562c90_caller["FUN_00562c90"]
    FUN_00562c90_caller --> FUN_00561c90
    FUN_00562120_caller["FUN_00562120"]
    FUN_00562120_caller --> FUN_00561c90
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_00561c90 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00562470` | `—` | `0x562470` |
| `FUN_00562540` | `—` | `0x562540` |
| `FUN_00562c90` | `—` | `0x562c90` |
| `FUN_00562120` | `—` | `0x562120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561cc5` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561d06` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561d47` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561d88` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561dcb` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561e04` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x561e2c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562277` | FUN_00562120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56250d` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624b3` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624c2` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624d1` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624e0` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624ef` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5624fe` | FUN_00562470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562e33` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562f26` | FUN_00562c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x562563` | FUN_00562540 | — | UNCONDITIONAL_CALL | Yes | Yes |
