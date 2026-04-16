# Function: `FUN_00552cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552cd0` |
| **Signature** | `undefined FUN_00552cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x552cd0\n0x552cdb"]
    BB1["Block 1\n0x552cdd\n0x552ce9"]
    BB2["Block 2\n0x552ceb\n0x552cfe"]
    BB3["Block 3\n0x552d01\n0x552d10"]
    BB4["Block 4\n0x552d13\n0x552d1b"]
    BB5["Block 5\n0x552d20\n0x552d2b"]
    BB6["Block 6\n0x552d31\n0x552d37"]
    BB7["Block 7\n0x552d3d\n0x552d5f"]
    BB8["Block 8\n0x552db4\n0x552dc2"]
    BB9["Block 9\n0x552da0\n0x552db2"]
    BB10["Block 10\n0x552dc6\n0x552dd4"]
    BB11["Block 11\n0x552d7a\n0x552d88"]
    BB12["Block 12\n0x552d66\n0x552d78"]
    BB13["Block 13\n0x552d8c\n0x552d9e"]
    BB14["Block 14\n0x552dd8\n0x552de5"]
    BB15["Block 15\n0x552e26\n0x552e26"]
    BB16["Block 16\n0x552de7\n0x552e24"]
    BB17["Block 17\n0x552e28\n0x552e28"]
    BB18["Block 18\n0x552e2c\n0x552e36"]
    BB19["Block 19\n0x552e3b\n0x552e3f"]
    BB20["Block 20\n0x552e45\n0x552e4b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"switch case"| BB12
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB14
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB5
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552cd0 | 0x552cdb | 0 | 2 |
| 1 | 0x552cdd | 0x552ce9 | 1 | 2 |
| 2 | 0x552ceb | 0x552cfe | 1 | 0 |
| 3 | 0x552d01 | 0x552d10 | 1 | 0 |
| 4 | 0x552d13 | 0x552d1b | 1 | 1 |
| 5 | 0x552d20 | 0x552d2b | 2 | 2 |
| 6 | 0x552d31 | 0x552d37 | 1 | 2 |
| 7 | 0x552d3d | 0x552d5f | 1 | 5 |
| 8 | 0x552db4 | 0x552dc2 | 1 | 1 |
| 9 | 0x552da0 | 0x552db2 | 1 | 1 |
| 10 | 0x552dc6 | 0x552dd4 | 2 | 1 |
| 11 | 0x552d7a | 0x552d88 | 1 | 1 |
| 12 | 0x552d66 | 0x552d78 | 1 | 1 |
| 13 | 0x552d8c | 0x552d9e | 2 | 1 |
| 14 | 0x552dd8 | 0x552de5 | 3 | 2 |
| 15 | 0x552e26 | 0x552e26 | 1 | 1 |
| 16 | 0x552de7 | 0x552e24 | 1 | 1 |
| 17 | 0x552e28 | 0x552e28 | 2 | 1 |
| 18 | 0x552e2c | 0x552e36 | 2 | 1 |
| 19 | 0x552e3b | 0x552e3f | 2 | 2 |
| 20 | 0x552e45 | 0x552e4b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fStack_10` | local | 6 |
| `fStack_4` | local | 3 |
| `fStack_8` | local | 6 |
| `fStack_c` | local | 3 |
| `fVar1` | local | 1 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar4` | local | 3 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552380, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5526a0, 8) |
| call_arg | callee: (ram, 0x552b50, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x552cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552cd0["FUN_00552cd0"]
    FUN_00552cd0_caller["FUN_00552cd0"]
    FUN_00552cd0_caller --> FUN_00552cd0
    FUN_0043fa00_caller["FUN_0043fa00"]
    FUN_0043fa00_caller --> FUN_00552cd0
    FUN_00404de0_caller["FUN_00404de0"]
    FUN_00404de0_caller --> FUN_00552cd0
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00552cd0
    FUN_00410ec0_caller["FUN_00410ec0"]
    FUN_00410ec0_caller --> FUN_00552cd0
    FUN_00405780_caller["FUN_00405780"]
    FUN_00405780_caller --> FUN_00552cd0
    FUN_00552380_callee["FUN_00552380"]
    FUN_00552cd0 -->|"call"| FUN_00552380_callee
    FUN_005526a0_callee["FUN_005526a0"]
    FUN_00552cd0 -->|"call"| FUN_005526a0_callee
    FUN_00552b50_callee["FUN_00552b50"]
    FUN_00552cd0 -->|"call"| FUN_00552b50_callee
    FUN_00552cd0_callee["FUN_00552cd0"]
    FUN_00552cd0 -->|"call"| FUN_00552cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552cd0` | `—` | `0x552cd0` |
| `FUN_0043fa00` | `—` | `0x43fa00` |
| `FUN_00404de0` | `—` | `0x404de0` |
| `FUN_00406080` | `—` | `0x406080` |
| `FUN_00410ec0` | `—` | `0x410ec0` |
| `FUN_00405780` | `—` | `0x405780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552380` | `—` | `0x552380` | `0x552cdf` | No | No |  |
| `FUN_005526a0` | `—` | `0x5526a0` | `0x552d24` | No | No |  |
| `FUN_00552b50` | `—` | `0x552b50` | `0x552dde` | No | No |  |
| `FUN_00552cd0` | `—` | `0x552cd0` | `0x552e36` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406172` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552e36` | FUN_00552cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43fcb2` | FUN_0043fa00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4057fc` | FUN_00405780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410f56` | FUN_00410ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405024` | FUN_00404de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
