# Function: `FUN_005e4880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4880` |
| **Signature** | `undefined FUN_005e4880(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4880\n0x5e48e0"]
    BB1["Block 1\n0x5e48e2\n0x5e48e5"]
    BB2["Block 2\n0x5e48eb\n0x5e48f2"]
    BB3["Block 3\n0x5e4901\n0x5e4901"]
    BB4["Block 4\n0x5e48f4\n0x5e48ff"]
    BB5["Block 5\n0x5e48e7\n0x5e48e9"]
    BB6["Block 6\n0x5e4903\n0x5e491f"]
    BB7["Block 7\n0x5e4921\n0x5e4932"]
    BB8["Block 8\n0x5e4943\n0x5e4950"]
    BB9["Block 9\n0x5e4934\n0x5e4941"]
    BB10["Block 10\n0x5e4953\n0x5e4980"]
    BB11["Block 11\n0x5e4982\n0x5e4982"]
    BB12["Block 12\n0x5e498b\n0x5e49ac"]
    BB13["Block 13\n0x5e49ae\n0x5e49b1"]
    BB14["Block 14\n0x5e49b3\n0x5e49bd"]
    BB15["Block 15\n0x5e49bf\n0x5e49bf"]
    BB16["Block 16\n0x5e49c6\n0x5e49e0"]
    BB17["Block 17\n0x5e49e2\n0x5e49e8"]
    BB18["Block 18\n0x5e49ed\n0x5e49f6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4880 | 0x5e48e0 | 0 | 2 |
| 1 | 0x5e48e2 | 0x5e48e5 | 1 | 2 |
| 2 | 0x5e48eb | 0x5e48f2 | 1 | 2 |
| 3 | 0x5e4901 | 0x5e4901 | 1 | 1 |
| 4 | 0x5e48f4 | 0x5e48ff | 1 | 1 |
| 5 | 0x5e48e7 | 0x5e48e9 | 2 | 1 |
| 6 | 0x5e4903 | 0x5e491f | 3 | 2 |
| 7 | 0x5e4921 | 0x5e4932 | 1 | 2 |
| 8 | 0x5e4943 | 0x5e4950 | 2 | 1 |
| 9 | 0x5e4934 | 0x5e4941 | 1 | 1 |
| 10 | 0x5e4953 | 0x5e4980 | 2 | 2 |
| 11 | 0x5e4982 | 0x5e4982 | 1 | 1 |
| 12 | 0x5e498b | 0x5e49ac | 2 | 2 |
| 13 | 0x5e49ae | 0x5e49b1 | 1 | 2 |
| 14 | 0x5e49b3 | 0x5e49bd | 1 | 2 |
| 15 | 0x5e49bf | 0x5e49bf | 3 | 1 |
| 16 | 0x5e49c6 | 0x5e49e0 | 2 | 2 |
| 17 | 0x5e49e2 | 0x5e49e8 | 1 | 1 |
| 18 | 0x5e49ed | 0x5e49f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar1` | local | 1 |
| `iVar4` | local | 8 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar5` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532ae0, 8) |
| call_arg | callee: (ram, 0x4d6720, 8) |
| call_arg | callee: (ram, 0x4d64a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x600b50, 8) |
| call_arg | callee: (ram, 0x610210, 8) |
| call_arg | callee: (ram, 0x610210, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c6d90, 8) |
| call_arg | callee: (ram, 0x532b20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4880["FUN_005e4880"]
    FUN_005ddb70_caller["FUN_005ddb70"]
    FUN_005ddb70_caller --> FUN_005e4880
    FUN_0060d5b0_caller["FUN_0060d5b0"]
    FUN_0060d5b0_caller --> FUN_005e4880
    FUN_005ddc60_caller["FUN_005ddc60"]
    FUN_005ddc60_caller --> FUN_005e4880
    FUN_005de340_caller["FUN_005de340"]
    FUN_005de340_caller --> FUN_005e4880
    FUN_00532ae0_callee["FUN_00532ae0"]
    FUN_005e4880 -->|"call"| FUN_00532ae0_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_005e4880 -->|"call"| FUN_004d6720_callee
    FUN_004d64a0_callee["FUN_004d64a0"]
    FUN_005e4880 -->|"call"| FUN_004d64a0_callee
    FUN_00600b50_callee["FUN_00600b50"]
    FUN_005e4880 -->|"call"| FUN_00600b50_callee
    FUN_00610210_callee["FUN_00610210"]
    FUN_005e4880 -->|"call"| FUN_00610210_callee
    FUN_00610210_callee["FUN_00610210"]
    FUN_005e4880 -->|"call"| FUN_00610210_callee
    _rand_callee["_rand"]
    FUN_005e4880 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e4880 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e4880 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005e4880 -->|"call"| FUN_00821b40_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_005e4880 -->|"call"| FUN_004d3aa0_callee
    FUN_004c6d90_callee["FUN_004c6d90"]
    FUN_005e4880 -->|"call"| FUN_004c6d90_callee
    FUN_00532b20_callee["FUN_00532b20"]
    FUN_005e4880 -->|"call"| FUN_00532b20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ddb70` | `—` | `0x5ddb70` |
| `FUN_0060d5b0` | `—` | `0x60d5b0` |
| `FUN_005ddc60` | `—` | `0x5ddc60` |
| `FUN_005de340` | `—` | `0x5de340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00532ae0` | `—` | `0x532ae0` | `0x5e4890` | No | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x5e4899` | No | No |  |
| `FUN_004d64a0` | `—` | `0x4d64a0` | `0x5e48a9` | No | No |  |
| `FUN_00600b50` | `—` | `0x600b50` | `0x5e4909` | No | No |  |
| `FUN_00610210` | `—` | `0x610210` | `0x5e4915` | No | No |  |
| `FUN_00610210` | `—` | `0x610210` | `0x5e4928` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e4934` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e4943` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e495a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5e4978` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x5e499b` | No | No |  |
| `FUN_004c6d90` | `—` | `0x4c6d90` | `0x5e49e8` | No | No |  |
| `FUN_00532b20` | `—` | `0x532b20` | `0x5e49ef` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60d603` | FUN_0060d5b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddcb0` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddbac` | FUN_005ddb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5de37c` | FUN_005de340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ddd96` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dddd6` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dde16` | FUN_005ddc60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x86c0bc` | — | — | DATA | No | Yes |
| `0x86c134` | — | — | DATA | No | Yes |
| `0x86c214` | — | — | DATA | No | Yes |
| `0x86c36c` | — | — | DATA | No | Yes |
| `0x86d17c` | — | — | DATA | No | Yes |
