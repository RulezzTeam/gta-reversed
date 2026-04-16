# Function: `FUN_0041d210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d210` |
| **Signature** | `undefined FUN_0041d210(void)` |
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
    BB0["Block 0\n0x41d210\n0x41d21f"]
    BB1["Block 1\n0x41d221\n0x41d223"]
    BB2["Block 2\n0x41d298\n0x41d2af"]
    BB3["Block 3\n0x41d2b1\n0x41d2b1"]
    BB4["Block 4\n0x41d2b3\n0x41d2be"]
    BB5["Block 5\n0x41d2c0\n0x41d2d4"]
    BB6["Block 6\n0x41d2d6\n0x41d2d6"]
    BB7["Block 7\n0x41d2d8\n0x41d2e3"]
    BB8["Block 8\n0x41d2e5\n0x41d2fb"]
    BB9["Block 9\n0x41d225\n0x41d23c"]
    BB10["Block 10\n0x41d23e\n0x41d23e"]
    BB11["Block 11\n0x41d245\n0x41d25c"]
    BB12["Block 12\n0x41d25e\n0x41d262"]
    BB13["Block 13\n0x41d265\n0x41d296"]
    BB14["Block 14\n0x41d301\n0x41d309"]
    BB15["Block 15\n0x41d33e\n0x41d346"]
    BB16["Block 16\n0x41d30b\n0x41d31b"]
    BB17["Block 17\n0x41d31e\n0x41d33d"]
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
| 0 | 0x41d210 | 0x41d21f | 0 | 2 |
| 1 | 0x41d221 | 0x41d223 | 1 | 2 |
| 2 | 0x41d298 | 0x41d2af | 2 | 2 |
| 3 | 0x41d2b1 | 0x41d2b1 | 1 | 1 |
| 4 | 0x41d2b3 | 0x41d2be | 2 | 2 |
| 5 | 0x41d2c0 | 0x41d2d4 | 1 | 2 |
| 6 | 0x41d2d6 | 0x41d2d6 | 1 | 1 |
| 7 | 0x41d2d8 | 0x41d2e3 | 2 | 2 |
| 8 | 0x41d2e5 | 0x41d2fb | 2 | 1 |
| 9 | 0x41d225 | 0x41d23c | 1 | 2 |
| 10 | 0x41d23e | 0x41d23e | 1 | 1 |
| 11 | 0x41d245 | 0x41d25c | 2 | 2 |
| 12 | 0x41d25e | 0x41d262 | 1 | 1 |
| 13 | 0x41d265 | 0x41d296 | 2 | 1 |
| 14 | 0x41d301 | 0x41d309 | 3 | 2 |
| 15 | 0x41d33e | 0x41d346 | 1 | 1 |
| 16 | 0x41d30b | 0x41d31b | 1 | 1 |
| 17 | 0x41d31e | 0x41d33d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 6 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x42f870, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0041d210["FUN_0041d210"]
    FUN_00645420_caller["FUN_00645420"]
    FUN_00645420_caller --> FUN_0041d210
    thunk_FUN_0156a4a0_callee["thunk_FUN_0156a4a0"]
    FUN_0041d210 -->|"call"| thunk_FUN_0156a4a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00645420` | `—` | `0x645420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a4a0` | `—` | `0x42f870` | `0x41d28e` | No | Yes | FUN_0156a4a0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x645581` | FUN_00645420 | — | UNCONDITIONAL_CALL | Yes | Yes |
