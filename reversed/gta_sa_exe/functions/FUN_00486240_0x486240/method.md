# Function: `FUN_00486240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486240` |
| **Signature** | `undefined FUN_00486240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x486240\n0x486247"]
    BB1["Block 1\n0x48624d\n0x486263"]
    BB2["Block 2\n0x486265\n0x48626d"]
    BB3["Block 3\n0x48626f\n0x486275"]
    BB4["Block 4\n0x4862d0\n0x4862d1"]
    BB5["Block 5\n0x486277\n0x48629d"]
    BB6["Block 6\n0x48629f\n0x48629f"]
    BB7["Block 7\n0x4862a9\n0x4862b0"]
    BB8["Block 8\n0x4862b2\n0x4862bf"]
    BB9["Block 9\n0x4862c1\n0x4862ce"]
    BB10["Block 10\n0x4862d6\n0x4862ea"]
    BB11["Block 11\n0x4862ec\n0x4862ec"]
    BB12["Block 12\n0x4862f2\n0x4862f3"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486240 | 0x486247 | 0 | 2 |
| 1 | 0x48624d | 0x486263 | 1 | 2 |
| 2 | 0x486265 | 0x48626d | 1 | 2 |
| 3 | 0x48626f | 0x486275 | 1 | 2 |
| 4 | 0x4862d0 | 0x4862d1 | 1 | 1 |
| 5 | 0x486277 | 0x48629d | 1 | 2 |
| 6 | 0x48629f | 0x48629f | 1 | 1 |
| 7 | 0x4862a9 | 0x4862b0 | 2 | 2 |
| 8 | 0x4862b2 | 0x4862bf | 1 | 2 |
| 9 | 0x4862c1 | 0x4862ce | 1 | 1 |
| 10 | 0x4862d6 | 0x4862ea | 6 | 2 |
| 11 | 0x4862ec | 0x4862ec | 1 | 1 |
| 12 | 0x4862f2 | 0x4862f3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1950, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d2370, 8) |
| call_arg | callee: (ram, 0x6d2330, 8) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x565510, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486240["FUN_00486240"]
    FUN_00409d10_caller["FUN_00409d10"]
    FUN_00409d10_caller --> FUN_00486240
    FUN_006d1950_callee["FUN_006d1950"]
    FUN_00486240 -->|"call"| FUN_006d1950_callee
    FUN_006d2370_callee["FUN_006d2370"]
    FUN_00486240 -->|"call"| FUN_006d2370_callee
    FUN_006d2330_callee["FUN_006d2330"]
    FUN_00486240 -->|"call"| FUN_006d2330_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_00486240 -->|"call"| FUN_006d1610_callee
    FUN_00565510_callee["FUN_00565510"]
    FUN_00486240 -->|"call"| FUN_00565510_callee
    None_callee[""]
    FUN_00486240 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409d10` | `—` | `0x409d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1950` | `—` | `0x6d1950` | `0x486279` | No | No |  |
| `FUN_006d2370` | `—` | `0x6d2370` | `0x4862b8` | No | No |  |
| `FUN_006d2330` | `—` | `0x6d2330` | `0x4862c9` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x4862d1` | No | No |  |
| `FUN_00565510` | `—` | `0x565510` | `0x4862d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4862e5` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409de2` | FUN_00409d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4677a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ad5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
