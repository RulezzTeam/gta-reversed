# Function: `FUN_004c4360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4360` |
| **Signature** | `undefined FUN_004c4360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4360\n0x4c4369"]
    BB1["Block 1\n0x4c436b\n0x4c4379"]
    BB2["Block 2\n0x4c437f\n0x4c437f"]
    BB3["Block 3\n0x4c437b\n0x4c437d"]
    BB4["Block 4\n0x4c4381\n0x4c4381"]
    BB5["Block 5\n0x4c4384\n0x4c4399"]
    BB6["Block 6\n0x4c439f\n0x4c439f"]
    BB7["Block 7\n0x4c439b\n0x4c439d"]
    BB8["Block 8\n0x4c43a1\n0x4c43ba"]
    BB9["Block 9\n0x4c43bc\n0x4c43c9"]
    BB10["Block 10\n0x4c43cc\n0x4c43d8"]
    BB11["Block 11\n0x4c43e4\n0x4c43ee"]
    BB12["Block 12\n0x4c43f0\n0x4c43f8"]
    BB13["Block 13\n0x4c43da\n0x4c43e2"]
    BB14["Block 14\n0x4c43fb\n0x4c4403"]
    BB15["Block 15\n0x4c4405\n0x4c440f"]
    BB16["Block 16\n0x4c4411\n0x4c4417"]
    BB17["Block 17\n0x4c441a\n0x4c4420"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4360 | 0x4c4369 | 0 | 2 |
| 1 | 0x4c436b | 0x4c4379 | 1 | 2 |
| 2 | 0x4c437f | 0x4c437f | 1 | 1 |
| 3 | 0x4c437b | 0x4c437d | 1 | 1 |
| 4 | 0x4c4381 | 0x4c4381 | 2 | 1 |
| 5 | 0x4c4384 | 0x4c4399 | 2 | 2 |
| 6 | 0x4c439f | 0x4c439f | 1 | 1 |
| 7 | 0x4c439b | 0x4c439d | 1 | 1 |
| 8 | 0x4c43a1 | 0x4c43ba | 2 | 2 |
| 9 | 0x4c43bc | 0x4c43c9 | 1 | 1 |
| 10 | 0x4c43cc | 0x4c43d8 | 2 | 2 |
| 11 | 0x4c43e4 | 0x4c43ee | 1 | 2 |
| 12 | 0x4c43f0 | 0x4c43f8 | 1 | 1 |
| 13 | 0x4c43da | 0x4c43e2 | 1 | 1 |
| 14 | 0x4c43fb | 0x4c4403 | 3 | 2 |
| 15 | 0x4c4405 | 0x4c440f | 1 | 2 |
| 16 | 0x4c4411 | 0x4c4417 | 1 | 1 |
| 17 | 0x4c441a | 0x4c4420 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 6 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 2 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4b80, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| call_arg | callee: (ram, 0x5d7f40, 8) |
| call_arg | callee: (ram, 0x5d7f00, 8) |
| call_arg | callee: (ram, 0x5d5b80, 8) |
| call_arg | callee: (ram, 0x5d5b60, 8) |
| call_arg | callee: (ram, 0x49ce10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4360["FUN_004c4360"]
    FUN_004c4b80_callee["FUN_004c4b80"]
    FUN_004c4360 -->|"call"| FUN_004c4b80_callee
    None_callee[""]
    FUN_004c4360 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c4360 --->|"indirect"| None_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_004c4360 -->|"call"| FUN_004d3fb0_callee
    FUN_005d7f40_callee["FUN_005d7f40"]
    FUN_004c4360 -->|"call"| FUN_005d7f40_callee
    FUN_005d7f00_callee["FUN_005d7f00"]
    FUN_004c4360 -->|"call"| FUN_005d7f00_callee
    FUN_005d5b80_callee["FUN_005d5b80"]
    FUN_004c4360 -->|"call"| FUN_005d5b80_callee
    FUN_005d5b60_callee["FUN_005d5b60"]
    FUN_004c4360 -->|"call"| FUN_005d5b60_callee
    thunk_FUN_0156f270_callee["thunk_FUN_0156f270"]
    FUN_004c4360 -->|"call"| thunk_FUN_0156f270_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4b80` | `—` | `0x4c4b80` | `0x4c43ab` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c43b4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c43c0` | Yes | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x4c43c4` | No | No |  |
| `FUN_005d7f40` | `—` | `0x5d7f40` | `0x4c43cd` | No | No |  |
| `FUN_005d7f00` | `—` | `0x5d7f00` | `0x4c43da` | No | No |  |
| `FUN_005d5b80` | `—` | `0x5d5b80` | `0x4c43e4` | No | No |  |
| `FUN_005d5b60` | `—` | `0x5d5b60` | `0x4c43f3` | No | No |  |
| `thunk_FUN_0156f270` | `—` | `0x49ce10` | `0x4c4412` | No | Yes | FUN_0156f270 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bc2c` | — | — | DATA | No | Yes |
| `0x85bc6c` | — | — | DATA | No | Yes |
| `0x85bcac` | — | — | DATA | No | Yes |
| `0x85bcec` | — | — | DATA | No | Yes |
| `0x85bd2c` | — | — | DATA | No | Yes |
