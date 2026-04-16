# Function: `FUN_00595380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595380` |
| **Signature** | `undefined FUN_00595380(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x595380\n0x595491"]
    BB1["Block 1\n0x595496\n0x59549e"]
    BB2["Block 2\n0x5954a0\n0x5954ae"]
    BB3["Block 3\n0x5954b3\n0x5954e5"]
    BB4["Block 4\n0x5954e7\n0x5954e9"]
    BB5["Block 5\n0x5954ed\n0x5954f9"]
    BB6["Block 6\n0x5954fb\n0x5954fe"]
    BB7["Block 7\n0x595502\n0x59550e"]
    BB8["Block 8\n0x595510\n0x595513"]
    BB9["Block 9\n0x595517\n0x595522"]
    BB10["Block 10\n0x595524\n0x595526"]
    BB11["Block 11\n0x59552a\n0x595536"]
    BB12["Block 12\n0x595538\n0x59553b"]
    BB13["Block 13\n0x59553f\n0x59554b"]
    BB14["Block 14\n0x59554d\n0x595550"]
    BB15["Block 15\n0x595554\n0x595558"]
    BB16["Block 16\n0x59555e\n0x595586"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595380 | 0x595491 | 0 | 1 |
| 1 | 0x595496 | 0x59549e | 2 | 2 |
| 2 | 0x5954a0 | 0x5954ae | 1 | 1 |
| 3 | 0x5954b3 | 0x5954e5 | 2 | 2 |
| 4 | 0x5954e7 | 0x5954e9 | 1 | 1 |
| 5 | 0x5954ed | 0x5954f9 | 2 | 2 |
| 6 | 0x5954fb | 0x5954fe | 1 | 1 |
| 7 | 0x595502 | 0x59550e | 2 | 2 |
| 8 | 0x595510 | 0x595513 | 1 | 1 |
| 9 | 0x595517 | 0x595522 | 2 | 2 |
| 10 | 0x595524 | 0x595526 | 1 | 1 |
| 11 | 0x59552a | 0x595536 | 2 | 2 |
| 12 | 0x595538 | 0x59553b | 1 | 1 |
| 13 | 0x59553f | 0x59554b | 2 | 2 |
| 14 | 0x59554d | 0x595550 | 1 | 1 |
| 15 | 0x595554 | 0x595558 | 2 | 2 |
| 16 | 0x59555e | 0x595586 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 10 |
| `fStack_14` | local | 10 |
| `fStack_18` | local | 10 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_28` | local | 10 |
| `fStack_2c` | local | 10 |
| `fStack_30` | local | 10 |
| `fStack_34` | local | 10 |
| `fStack_38` | local | 10 |
| `fStack_3c` | local | 10 |
| `fStack_40` | local | 10 |
| `fStack_44` | local | 10 |
| `fStack_48` | local | 10 |
| `fStack_4c` | local | 10 |
| `fStack_50` | local | 10 |
| `fStack_54` | local | 10 |
| `fStack_58` | local | 10 |
| `fStack_5c` | local | 10 |
| `fStack_60` | local | 10 |
| `fStack_64` | local | 10 |
| `fStack_68` | local | 9 |
| `fStack_6c` | local | 8 |
| `fStack_70` | local | 4 |
| `fStack_74` | local | 4 |
| `fStack_78` | local | 4 |
| `fStack_7c` | local | 4 |
| `fStack_80` | local | 4 |
| `fStack_84` | local | 4 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar2` | local | 1 |
| `pfVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x44dd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00595380["FUN_00595380"]
    FUN_00595590_caller["FUN_00595590"]
    FUN_00595590_caller --> FUN_00595380
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00595380 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00595380 -->|"call"| FUN_0054f1b0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_00595380 -->|"call"| FUN_0059c890_callee
    FUN_0044dd10_callee["FUN_0044dd10"]
    FUN_00595380 -->|"call"| FUN_0044dd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00595590` | `—` | `0x595590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5954a2` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5954ae` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5954c0` | No | No |  |
| `FUN_0044dd10` | `—` | `0x44dd10` | `0x595577` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59559d` | FUN_00595590 | — | UNCONDITIONAL_CALL | Yes | Yes |
