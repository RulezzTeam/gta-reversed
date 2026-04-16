# Function: `FUN_011577d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11577d0` |
| **Signature** | `undefined FUN_011577d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x11577d0\n0x115784e"]
    BB1["Block 1\n0x1157850\n0x1157852"]
    BB2["Block 2\n0x1157854\n0x115785a"]
    BB3["Block 3\n0x115785c\n0x1157862"]
    BB4["Block 4\n0x1157864\n0x115786a"]
    BB5["Block 5\n0x115786c\n0x115786e"]
    BB6["Block 6\n0x1157870\n0x1157876"]
    BB7["Block 7\n0x1157878\n0x115787e"]
    BB8["Block 8\n0x1157880\n0x1157886"]
    BB9["Block 9\n0x1157888\n0x115788e"]
    BB10["Block 10\n0x1157890\n0x1157896"]
    BB11["Block 11\n0x1157898\n0x115789a"]
    BB12["Block 12\n0x115789c\n0x11578a2"]
    BB13["Block 13\n0x11578a4\n0x11578aa"]
    BB14["Block 14\n0x11578ac\n0x11578b2"]
    BB15["Block 15\n0x11578bf\n0x11578db"]
    BB16["Block 16\n0x11578e0\n0x11578fc"]
    BB17["Block 17\n0x11578fe\n0x1157902"]
    BB18["Block 18\n0x115792a\n0x1157934"]
    BB19["Block 19\n0x1157904\n0x1157929"]
    BB20["Block 20\n0x11578b4\n0x11578be"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11577d0 | 0x115784e | 0 | 2 |
| 1 | 0x1157850 | 0x1157852 | 1 | 2 |
| 2 | 0x1157854 | 0x115785a | 1 | 2 |
| 3 | 0x115785c | 0x1157862 | 1 | 2 |
| 4 | 0x1157864 | 0x115786a | 1 | 2 |
| 5 | 0x115786c | 0x115786e | 1 | 2 |
| 6 | 0x1157870 | 0x1157876 | 1 | 2 |
| 7 | 0x1157878 | 0x115787e | 1 | 2 |
| 8 | 0x1157880 | 0x1157886 | 1 | 2 |
| 9 | 0x1157888 | 0x115788e | 1 | 2 |
| 10 | 0x1157890 | 0x1157896 | 1 | 2 |
| 11 | 0x1157898 | 0x115789a | 1 | 2 |
| 12 | 0x115789c | 0x11578a2 | 1 | 2 |
| 13 | 0x11578a4 | 0x11578aa | 1 | 2 |
| 14 | 0x11578ac | 0x11578b2 | 1 | 2 |
| 15 | 0x11578bf | 0x11578db | 15 | 1 |
| 16 | 0x11578e0 | 0x11578fc | 2 | 2 |
| 17 | 0x11578fe | 0x1157902 | 1 | 2 |
| 18 | 0x115792a | 0x1157934 | 1 | 0 |
| 19 | 0x1157904 | 0x1157929 | 1 | 0 |
| 20 | 0x11578b4 | 0x11578be | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_10` | local | 2 |
| `bStack_b` | local | 4 |
| `bVar2` | local | 1 |
| `cStack_2` | local | 2 |
| `cStack_3` | local | 2 |
| `cStack_4` | local | 2 |
| `cStack_5` | local | 2 |
| `cStack_6` | local | 2 |
| `cStack_7` | local | 4 |
| `cStack_8` | local | 4 |
| `cStack_9` | local | 2 |
| `cStack_a` | local | 2 |
| `cStack_c` | local | 4 |
| `iVar1` | local | 1 |
| `iVar5` | local | 3 |
| `in_EAX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pbVar4` | local | 3 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x11570c0, 8) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011577d0["FUN_011577d0"]
    FUN_01157f00_caller["FUN_01157f00"]
    FUN_01157f00_caller --> FUN_011577d0
    FUN_011570c0_callee["FUN_011570c0"]
    FUN_011577d0 -->|"call"| FUN_011570c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157f00` | `—` | `0x1157f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011570c0` | `—` | `0x11570c0` | `0x11578ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11580e8` | FUN_01157f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
