# Function: `FUN_00745af5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745af5` |
| **Signature** | `undefined FUN_00745af5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x745af5\n0x745afa"]
    BB1["Block 1\n0x745afc\n0x745b07"]
    BB2["Block 2\n0x745c5e\n0x745c66"]
    BB3["Block 3\n0x745b0d\n0x745b0d"]
    BB4["Block 4\n0x745b12\n0x745b3b"]
    BB5["Block 5\n0x745b41\n0x745b55"]
    BB6["Block 6\n0x745c46\n0x745c4c"]
    BB7["Block 7\n0x745b5b\n0x745b71"]
    BB8["Block 8\n0x745b77\n0x745b81"]
    BB9["Block 9\n0x745b87\n0x745b96"]
    BB10["Block 10\n0x745b98\n0x745ba7"]
    BB11["Block 11\n0x745ba9\n0x745bb8"]
    BB12["Block 12\n0x745bba\n0x745bc9"]
    BB13["Block 13\n0x745bcb\n0x745bd1"]
    BB14["Block 14\n0x745bd3\n0x745bd9"]
    BB15["Block 15\n0x745bdb\n0x745bfc"]
    BB16["Block 16\n0x745c38\n0x745c44"]
    BB17["Block 17\n0x745bfe\n0x745c36"]
    BB18["Block 18\n0x745c53\n0x745c56"]
    BB19["Block 19\n0x745c5e\n0x745c66"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB19
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB16
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745af5 | 0x745afa | 0 | 2 |
| 1 | 0x745afc | 0x745b07 | 1 | 2 |
| 2 | 0x745c5e | 0x745c66 | 1 | 0 |
| 3 | 0x745b0d | 0x745b0d | 1 | 1 |
| 4 | 0x745b12 | 0x745b3b | 2 | 2 |
| 5 | 0x745b41 | 0x745b55 | 2 | 2 |
| 6 | 0x745c46 | 0x745c4c | 1 | 1 |
| 7 | 0x745b5b | 0x745b71 | 1 | 2 |
| 8 | 0x745b77 | 0x745b81 | 1 | 2 |
| 9 | 0x745b87 | 0x745b96 | 1 | 2 |
| 10 | 0x745b98 | 0x745ba7 | 1 | 2 |
| 11 | 0x745ba9 | 0x745bb8 | 1 | 2 |
| 12 | 0x745bba | 0x745bc9 | 1 | 2 |
| 13 | 0x745bcb | 0x745bd1 | 4 | 2 |
| 14 | 0x745bd3 | 0x745bd9 | 1 | 2 |
| 15 | 0x745bdb | 0x745bfc | 2 | 2 |
| 16 | 0x745c38 | 0x745c44 | 4 | 1 |
| 17 | 0x745bfe | 0x745c36 | 2 | 1 |
| 18 | 0x745c53 | 0x745c56 | 3 | 2 |
| 19 | 0x745c5e | 0x745c66 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_c` | local | 12 |
| `fVar1` | local | 1 |
| `iStack_10` | local | 12 |
| `iStack_14` | local | 12 |
| `iStack_18` | local | 12 |
| `iVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2c60, 8) |
| call_arg | callee: (ram, 0x745a80, 8) |
| call_arg | callee: (ram, 0x7f2c60, 8) |
| call_arg | callee: (ram, 0x7f2cc0, 8) |
| call_arg | callee: (ram, 0x72f460, 8) |
| call_arg | callee: (ram, 0x7f2cf0, 8) |
| call_arg | callee: (ram, 0x72f460, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745af5["FUN_00745af5"]
    FUN_00402012_caller["FUN_00402012"]
    FUN_00402012_caller --> FUN_00745af5
    FUN_007f2c60_callee["FUN_007f2c60"]
    FUN_00745af5 -->|"call"| FUN_007f2c60_callee
    FUN_00745a80_callee["FUN_00745a80"]
    FUN_00745af5 -->|"call"| FUN_00745a80_callee
    FUN_007f2c60_callee["FUN_007f2c60"]
    FUN_00745af5 -->|"call"| FUN_007f2c60_callee
    FUN_007f2cc0_callee["FUN_007f2cc0"]
    FUN_00745af5 -->|"call"| FUN_007f2cc0_callee
    FUN_0072f460_callee["FUN_0072f460"]
    FUN_00745af5 -->|"call"| FUN_0072f460_callee
    FUN_007f2cf0_callee["FUN_007f2cf0"]
    FUN_00745af5 -->|"call"| FUN_007f2cf0_callee
    FUN_0072f460_callee["FUN_0072f460"]
    FUN_00745af5 -->|"call"| FUN_0072f460_callee
    None_callee[""]
    FUN_00745af5 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00402012` | `—` | `0x402012` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2c60` | `—` | `0x7f2c60` | `0x745afc` | No | No |  |
| `FUN_00745a80` | `—` | `0x745a80` | `0x745b0d` | No | No |  |
| `FUN_007f2c60` | `—` | `0x7f2c60` | `0x745b14` | No | No |  |
| `FUN_007f2cc0` | `—` | `0x7f2cc0` | `0x745b1e` | No | No |  |
| `FUN_0072f460` | `—` | `0x72f460` | `0x745b2a` | No | No |  |
| `FUN_007f2cf0` | `—` | `0x7f2cf0` | `0x745b47` | No | No |  |
| `FUN_0072f460` | `—` | `0x72f460` | `0x745c04` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745c2d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402022` | FUN_00402012 | — | UNCONDITIONAL_CALL | Yes | Yes |
