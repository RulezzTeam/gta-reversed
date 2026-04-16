# Function: `FUN_006d2250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2250` |
| **Signature** | `undefined FUN_006d2250(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2250\n0x6d225e"]
    BB1["Block 1\n0x6d2260\n0x6d2267"]
    BB2["Block 2\n0x6d2269\n0x6d227b"]
    BB3["Block 3\n0x6d227e\n0x6d2286"]
    BB4["Block 4\n0x6d2289\n0x6d2293"]
    BB5["Block 5\n0x6d2295\n0x6d229c"]
    BB6["Block 6\n0x6d22a0\n0x6d22a3"]
    BB7["Block 7\n0x6d22a5\n0x6d22ac"]
    BB8["Block 8\n0x6d22ae\n0x6d22bc"]
    BB9["Block 9\n0x6d22bf\n0x6d22c3"]
    BB10["Block 10\n0x6d22c6\n0x6d22d3"]
    BB11["Block 11\n0x6d22d6\n0x6d22e9"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2250 | 0x6d225e | 0 | 2 |
| 1 | 0x6d2260 | 0x6d2267 | 1 | 2 |
| 2 | 0x6d2269 | 0x6d227b | 1 | 1 |
| 3 | 0x6d227e | 0x6d2286 | 2 | 1 |
| 4 | 0x6d2289 | 0x6d2293 | 2 | 2 |
| 5 | 0x6d2295 | 0x6d229c | 1 | 1 |
| 6 | 0x6d22a0 | 0x6d22a3 | 2 | 2 |
| 7 | 0x6d22a5 | 0x6d22ac | 1 | 2 |
| 8 | 0x6d22ae | 0x6d22bc | 1 | 1 |
| 9 | 0x6d22bf | 0x6d22c3 | 2 | 1 |
| 10 | 0x6d22c6 | 0x6d22d3 | 2 | 2 |
| 11 | 0x6d22d6 | 0x6d22e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x43dcd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x43dcd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2250["FUN_006d2250"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_006d2250
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_006d2250 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0043dcd0_callee["FUN_0043dcd0"]
    FUN_006d2250 -->|"call"| FUN_0043dcd0_callee
    None_callee[""]
    FUN_006d2250 --->|"indirect"| None_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_006d2250 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0043dcd0_callee["FUN_0043dcd0"]
    FUN_006d2250 -->|"call"| FUN_0043dcd0_callee
    None_callee[""]
    FUN_006d2250 --->|"indirect"| None_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006d2250 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006d2250 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x6d2260` | No | Yes | FUN_0156cf30 |
| `FUN_0043dcd0` | `—` | `0x43dcd0` | `0x6d2276` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d2286` | Yes | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x6d22a5` | No | Yes | FUN_0156cf30 |
| `FUN_0043dcd0` | `—` | `0x43dcd0` | `0x6d22b7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d22c3` | Yes | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6d22d7` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6d22e5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44b99b` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
