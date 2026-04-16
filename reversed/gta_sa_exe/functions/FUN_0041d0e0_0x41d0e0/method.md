# Function: `FUN_0041d0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d0e0` |
| **Signature** | `undefined FUN_0041d0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x41d0e0\n0x41d0ef"]
    BB1["Block 1\n0x41d0f1\n0x41d0f3"]
    BB2["Block 2\n0x41d156\n0x41d16d"]
    BB3["Block 3\n0x41d16f\n0x41d16f"]
    BB4["Block 4\n0x41d171\n0x41d17c"]
    BB5["Block 5\n0x41d17e\n0x41d192"]
    BB6["Block 6\n0x41d194\n0x41d194"]
    BB7["Block 7\n0x41d196\n0x41d1a1"]
    BB8["Block 8\n0x41d1a3\n0x41d1b9"]
    BB9["Block 9\n0x41d0f5\n0x41d10c"]
    BB10["Block 10\n0x41d10e\n0x41d10e"]
    BB11["Block 11\n0x41d115\n0x41d12c"]
    BB12["Block 12\n0x41d12e\n0x41d132"]
    BB13["Block 13\n0x41d135\n0x41d154"]
    BB14["Block 14\n0x41d1bf\n0x41d1c7"]
    BB15["Block 15\n0x41d1fc\n0x41d204"]
    BB16["Block 16\n0x41d1c9\n0x41d1d9"]
    BB17["Block 17\n0x41d1dc\n0x41d1fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d0e0 | 0x41d0ef | 0 | 2 |
| 1 | 0x41d0f1 | 0x41d0f3 | 1 | 2 |
| 2 | 0x41d156 | 0x41d16d | 2 | 2 |
| 3 | 0x41d16f | 0x41d16f | 1 | 1 |
| 4 | 0x41d171 | 0x41d17c | 2 | 2 |
| 5 | 0x41d17e | 0x41d192 | 1 | 2 |
| 6 | 0x41d194 | 0x41d194 | 1 | 1 |
| 7 | 0x41d196 | 0x41d1a1 | 2 | 2 |
| 8 | 0x41d1a3 | 0x41d1b9 | 2 | 1 |
| 9 | 0x41d0f5 | 0x41d10c | 1 | 2 |
| 10 | 0x41d10e | 0x41d10e | 1 | 1 |
| 11 | 0x41d115 | 0x41d12c | 2 | 2 |
| 12 | 0x41d12e | 0x41d132 | 1 | 1 |
| 13 | 0x41d135 | 0x41d154 | 2 | 1 |
| 14 | 0x41d1bf | 0x41d1c7 | 3 | 2 |
| 15 | 0x41d1fc | 0x41d204 | 1 | 1 |
| 16 | 0x41d1c9 | 0x41d1d9 | 1 | 1 |
| 17 | 0x41d1dc | 0x41d1fb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `fVar4` | local | 6 |
| `iVar3` | local | 1 |
| `iVar6` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char |
| parameter | param_1 | int |
| parameter | param_3 | undefined1 |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x42f870, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041d0e0["FUN_0041d0e0"]
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_0041d0e0
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_0041d0e0 -->|"call"| thunk_FUN_0156a4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645420` | `—` | `0x645420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x41d13f` | No | Yes | FUN_0156a4a0 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1463ae5` | FUN_01463abc | — | READ | No | Yes |
| `0x1463b0f` | FUN_01463abc | — | READ | No | Yes |
| `0x645563` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
