# Function: `FUN_004d0240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d0240` |
| **Signature** | `undefined FUN_004d0240(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4d0240\n0x4d024b"]
    BB1["Block 1\n0x4d0253\n0x4d0264"]
    BB2["Block 2\n0x4d0278\n0x4d027c"]
    BB3["Block 3\n0x4d0282\n0x4d028d"]
    BB4["Block 4\n0x4d029b\n0x4d02a1"]
    BB5["Block 5\n0x4d028f\n0x4d0299"]
    BB6["Block 6\n0x4d02a5\n0x4d02ad"]
    BB7["Block 7\n0x4d030f\n0x4d031b"]
    BB8["Block 8\n0x4d0327\n0x4d032d"]
    BB9["Block 9\n0x4d031d\n0x4d0325"]
    BB10["Block 10\n0x4d0330\n0x4d0346"]
    BB11["Block 11\n0x4d02af\n0x4d02b6"]
    BB12["Block 12\n0x4d02c4\n0x4d02ca"]
    BB13["Block 13\n0x4d02b8\n0x4d02c2"]
    BB14["Block 14\n0x4d02ce\n0x4d02d8"]
    BB15["Block 15\n0x4d02da\n0x4d02e4"]
    BB16["Block 16\n0x4d02fb\n0x4d030c"]
    BB17["Block 17\n0x4d02e6\n0x4d02e6"]
    BB18["Block 18\n0x4d02ea\n0x4d02f9"]
    BB19["Block 19\n0x4d0266\n0x4d0275"]
    BB20["Block 20\n0x4d024d\n0x4d0250"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB20
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB19
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d0240 | 0x4d024b | 0 | 2 |
| 1 | 0x4d0253 | 0x4d0264 | 1 | 2 |
| 2 | 0x4d0278 | 0x4d027c | 1 | 1 |
| 3 | 0x4d0282 | 0x4d028d | 2 | 2 |
| 4 | 0x4d029b | 0x4d02a1 | 1 | 1 |
| 5 | 0x4d028f | 0x4d0299 | 1 | 1 |
| 6 | 0x4d02a5 | 0x4d02ad | 2 | 2 |
| 7 | 0x4d030f | 0x4d031b | 1 | 2 |
| 8 | 0x4d0327 | 0x4d032d | 1 | 1 |
| 9 | 0x4d031d | 0x4d0325 | 1 | 1 |
| 10 | 0x4d0330 | 0x4d0346 | 2 | 0 |
| 11 | 0x4d02af | 0x4d02b6 | 1 | 2 |
| 12 | 0x4d02c4 | 0x4d02ca | 1 | 1 |
| 13 | 0x4d02b8 | 0x4d02c2 | 1 | 1 |
| 14 | 0x4d02ce | 0x4d02d8 | 2 | 2 |
| 15 | 0x4d02da | 0x4d02e4 | 1 | 2 |
| 16 | 0x4d02fb | 0x4d030c | 1 | 0 |
| 17 | 0x4d02e6 | 0x4d02e6 | 1 | 1 |
| 18 | 0x4d02ea | 0x4d02f9 | 2 | 1 |
| 19 | 0x4d0266 | 0x4d0275 | 1 | 0 |
| 20 | 0x4d024d | 0x4d0250 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 4 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0190, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d0240["FUN_004d0240"]
    FUN_004d1570_caller["FUN_004d1570"]
    FUN_004d1570_caller --> FUN_004d0240
    FUN_004cea80_caller["FUN_004cea80"]
    FUN_004cea80_caller --> FUN_004d0240
    FUN_004d0190_callee["FUN_004d0190"]
    FUN_004d0240 -->|"call"| FUN_004d0190_callee
    FUN_004d0190_callee["FUN_004d0190"]
    FUN_004d0240 -->|"call"| FUN_004d0190_callee
    FUN_004d0190_callee["FUN_004d0190"]
    FUN_004d0240 -->|"call"| FUN_004d0190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d1570` | `—` | `0x4d1570` |
| `FUN_004cea80` | `—` | `0x4cea80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0190` | `—` | `0x4d0190` | `0x4d026b` | No | No |  |
| `FUN_004d0190` | `—` | `0x4d0190` | `0x4d02ff` | No | No |  |
| `FUN_004d0190` | `—` | `0x4d0190` | `0x4d033c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ceb25` | FUN_004cea80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d15ba` | FUN_004d1570 | — | UNCONDITIONAL_CALL | Yes | Yes |
