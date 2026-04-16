# Function: `FUN_006ea9f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ea9f5` |
| **Signature** | `undefined FUN_006ea9f5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6ea9f5\n0x6ea9fa"]
    BB1["Block 1\n0x6eaa00\n0x6eaa07"]
    BB2["Block 2\n0x6eaa0d\n0x6eaa4e"]
    BB3["Block 3\n0x6eaa58\n0x6eaa67"]
    BB4["Block 4\n0x6eaa69\n0x6eaa78"]
    BB5["Block 5\n0x6eab3e\n0x6eab41"]
    BB6["Block 6\n0x6eaa50\n0x6eaa56"]
    BB7["Block 7\n0x6eaa82\n0x6eaaae"]
    BB8["Block 8\n0x6eaab0\n0x6eaabd"]
    BB9["Block 9\n0x6eaabf\n0x6eaabf"]
    BB10["Block 10\n0x6eaac4\n0x6eaad1"]
    BB11["Block 11\n0x6eaad3\n0x6eaae0"]
    BB12["Block 12\n0x6eaae2\n0x6eaae2"]
    BB13["Block 13\n0x6eaae7\n0x6eaaef"]
    BB14["Block 14\n0x6eaaf1\n0x6eaaf1"]
    BB15["Block 15\n0x6eaaf8\n0x6eab39"]
    BB16["Block 16\n0x6eab3e\n0x6eab41"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB16
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ea9f5 | 0x6ea9fa | 0 | 2 |
| 1 | 0x6eaa00 | 0x6eaa07 | 1 | 2 |
| 2 | 0x6eaa0d | 0x6eaa4e | 1 | 2 |
| 3 | 0x6eaa58 | 0x6eaa67 | 1 | 2 |
| 4 | 0x6eaa69 | 0x6eaa78 | 1 | 2 |
| 5 | 0x6eab3e | 0x6eab41 | 1 | 0 |
| 6 | 0x6eaa50 | 0x6eaa56 | 1 | 1 |
| 7 | 0x6eaa82 | 0x6eaaae | 3 | 2 |
| 8 | 0x6eaab0 | 0x6eaabd | 1 | 2 |
| 9 | 0x6eaabf | 0x6eaabf | 1 | 1 |
| 10 | 0x6eaac4 | 0x6eaad1 | 3 | 2 |
| 11 | 0x6eaad3 | 0x6eaae0 | 1 | 2 |
| 12 | 0x6eaae2 | 0x6eaae2 | 1 | 1 |
| 13 | 0x6eaae7 | 0x6eaaef | 3 | 2 |
| 14 | 0x6eaaf1 | 0x6eaaf1 | 1 | 1 |
| 15 | 0x6eaaf8 | 0x6eab39 | 2 | 1 |
| 16 | 0x6eab3e | 0x6eab41 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 4 |
| `cVar2` | local | 3 |
| `fStack_10` | local | 5 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 3 |
| `fStack_c` | local | 3 |
| `in_AL` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x6e8580, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ea9f5["FUN_006ea9f5"]
    thunk_FUN_006ea9f5_caller["thunk_FUN_006ea9f5"]
    thunk_FUN_006ea9f5_caller --> FUN_006ea9f5
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_006ea9f5 -->|"call"| FUN_0056e010_callee
    FUN_006e8580_callee["FUN_006e8580"]
    FUN_006ea9f5 -->|"call"| FUN_006e8580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_006ea9f5` | `—` | `0x403af9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x6eaa14` | No | No |  |
| `FUN_006e8580` | `—` | `0x6e8580` | `0x6eaa44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403afe` | thunk_FUN_006ea9f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
