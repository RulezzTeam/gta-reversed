# Function: `FUN_007705fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7705fa` |
| **Signature** | `undefined FUN_007705fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7705fa\n0x77060c"]
    BB1["Block 1\n0x770612\n0x770616"]
    BB2["Block 2\n0x7706a2\n0x7706a2"]
    BB3["Block 3\n0x77061e\n0x770624"]
    BB4["Block 4\n0x770660\n0x770663"]
    BB5["Block 5\n0x770665\n0x770666"]
    BB6["Block 6\n0x770668\n0x770669"]
    BB7["Block 7\n0x770626\n0x770626"]
    BB8["Block 8\n0x770628\n0x77062b"]
    BB9["Block 9\n0x770656\n0x77065e"]
    BB10["Block 10\n0x77062d\n0x77062e"]
    BB11["Block 11\n0x770630\n0x770633"]
    BB12["Block 12\n0x770675\n0x77067d"]
    BB13["Block 13\n0x770635\n0x770638"]
    BB14["Block 14\n0x77063a\n0x77063c"]
    BB15["Block 15\n0x77066b\n0x770673"]
    BB16["Block 16\n0x770641\n0x770643"]
    BB17["Block 17\n0x770645\n0x770648"]
    BB18["Block 18\n0x77067f\n0x7706aa"]
    BB19["Block 19\n0x77064a\n0x770652"]
    BB20["Block 20\n0x7706a7\n0x7706aa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB20
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7705fa | 0x77060c | 0 | 2 |
| 1 | 0x770612 | 0x770616 | 1 | 2 |
| 2 | 0x7706a2 | 0x7706a2 | 2 | 1 |
| 3 | 0x77061e | 0x770624 | 2 | 2 |
| 4 | 0x770660 | 0x770663 | 1 | 2 |
| 5 | 0x770665 | 0x770666 | 1 | 2 |
| 6 | 0x770668 | 0x770669 | 1 | 2 |
| 7 | 0x770626 | 0x770626 | 1 | 2 |
| 8 | 0x770628 | 0x77062b | 1 | 2 |
| 9 | 0x770656 | 0x77065e | 2 | 1 |
| 10 | 0x77062d | 0x77062e | 1 | 2 |
| 11 | 0x770630 | 0x770633 | 1 | 2 |
| 12 | 0x770675 | 0x77067d | 2 | 1 |
| 13 | 0x770635 | 0x770638 | 1 | 2 |
| 14 | 0x77063a | 0x77063c | 2 | 1 |
| 15 | 0x77066b | 0x770673 | 2 | 1 |
| 16 | 0x770641 | 0x770643 | 4 | 2 |
| 17 | 0x770645 | 0x770648 | 1 | 2 |
| 18 | 0x77067f | 0x7706aa | 3 | 0 |
| 19 | 0x77064a | 0x770652 | 2 | 2 |
| 20 | 0x7706a7 | 0x7706aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar5` | local | 3 |
| `puStack_8` | local | 3 |
| `puVar4` | local | 5 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007705fa["FUN_007705fa"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_007705fa
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_007705fa -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x77068f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77218f` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
