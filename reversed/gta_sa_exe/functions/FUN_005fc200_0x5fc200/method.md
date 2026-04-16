# Function: `FUN_005fc200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fc200` |
| **Signature** | `undefined FUN_005fc200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5fc200\n0x5fc229"]
    BB1["Block 1\n0x5fc380\n0x5fc38f"]
    BB2["Block 2\n0x5fc341\n0x5fc355"]
    BB3["Block 3\n0x5fc26f\n0x5fc283"]
    BB4["Block 4\n0x5fc36b\n0x5fc37f"]
    BB5["Block 5\n0x5fc2ae\n0x5fc2c2"]
    BB6["Block 6\n0x5fc356\n0x5fc36a"]
    BB7["Block 7\n0x5fc25a\n0x5fc26e"]
    BB8["Block 8\n0x5fc245\n0x5fc259"]
    BB9["Block 9\n0x5fc230\n0x5fc244"]
    BB10["Block 10\n0x5fc32c\n0x5fc340"]
    BB11["Block 11\n0x5fc299\n0x5fc2ad"]
    BB12["Block 12\n0x5fc284\n0x5fc298"]
    BB13["Block 13\n0x5fc2ed\n0x5fc301"]
    BB14["Block 14\n0x5fc2d8\n0x5fc2ec"]
    BB15["Block 15\n0x5fc302\n0x5fc316"]
    BB16["Block 16\n0x5fc2c3\n0x5fc2d7"]
    BB17["Block 17\n0x5fc391\n0x5fc396"]
    BB18["Block 18\n0x5fc317\n0x5fc32b"]
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fc200 | 0x5fc229 | 0 | 18 |
| 1 | 0x5fc380 | 0x5fc38f | 1 | 1 |
| 2 | 0x5fc341 | 0x5fc355 | 1 | 0 |
| 3 | 0x5fc26f | 0x5fc283 | 1 | 0 |
| 4 | 0x5fc36b | 0x5fc37f | 1 | 0 |
| 5 | 0x5fc2ae | 0x5fc2c2 | 1 | 0 |
| 6 | 0x5fc356 | 0x5fc36a | 1 | 0 |
| 7 | 0x5fc25a | 0x5fc26e | 1 | 0 |
| 8 | 0x5fc245 | 0x5fc259 | 1 | 0 |
| 9 | 0x5fc230 | 0x5fc244 | 1 | 0 |
| 10 | 0x5fc32c | 0x5fc340 | 1 | 0 |
| 11 | 0x5fc299 | 0x5fc2ad | 1 | 0 |
| 12 | 0x5fc284 | 0x5fc298 | 1 | 0 |
| 13 | 0x5fc2ed | 0x5fc301 | 1 | 0 |
| 14 | 0x5fc2d8 | 0x5fc2ec | 1 | 0 |
| 15 | 0x5fc302 | 0x5fc316 | 1 | 0 |
| 16 | 0x5fc2c3 | 0x5fc2d7 | 1 | 0 |
| 17 | 0x5fc391 | 0x5fc396 | 2 | 0 |
| 18 | 0x5fc317 | 0x5fc32b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 17 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f8900, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f90a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9530, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9710, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbb90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb2d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbcb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbf50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbd10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbdf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fbe70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fc070, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5f9840, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5fb470, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005fc200["FUN_005fc200"]
    FUN_005fc440_caller["FUN_005fc440"]
    FUN_005fc440_caller --> FUN_005fc200
    None_callee[""]
    FUN_005fc200 --->|"indirect"| None_callee
    FUN_005f8900_callee["FUN_005f8900"]
    FUN_005fc200 -->|"call"| FUN_005f8900_callee
    FUN_005f90a0_callee["FUN_005f90a0"]
    FUN_005fc200 -->|"call"| FUN_005f90a0_callee
    FUN_005f9530_callee["FUN_005f9530"]
    FUN_005fc200 -->|"call"| FUN_005f9530_callee
    FUN_005f9710_callee["FUN_005f9710"]
    FUN_005fc200 -->|"call"| FUN_005f9710_callee
    FUN_005fbb90_callee["FUN_005fbb90"]
    FUN_005fc200 -->|"call"| FUN_005fbb90_callee
    FUN_005fb2d0_callee["FUN_005fb2d0"]
    FUN_005fc200 -->|"call"| FUN_005fb2d0_callee
    FUN_005fbcb0_callee["FUN_005fbcb0"]
    FUN_005fc200 -->|"call"| FUN_005fbcb0_callee
    FUN_005fbf50_callee["FUN_005fbf50"]
    FUN_005fc200 -->|"call"| FUN_005fbf50_callee
    FUN_005fb390_callee["FUN_005fb390"]
    FUN_005fc200 -->|"call"| FUN_005fb390_callee
    FUN_005fbd10_callee["FUN_005fbd10"]
    FUN_005fc200 -->|"call"| FUN_005fbd10_callee
    FUN_005fbdf0_callee["FUN_005fbdf0"]
    FUN_005fc200 -->|"call"| FUN_005fbdf0_callee
    FUN_005fbe70_callee["FUN_005fbe70"]
    FUN_005fc200 -->|"call"| FUN_005fbe70_callee
    FUN_005fc070_callee["FUN_005fc070"]
    FUN_005fc200 -->|"call"| FUN_005fc070_callee
    FUN_005f9840_callee["FUN_005f9840"]
    FUN_005fc200 -->|"call"| FUN_005f9840_callee
    FUN_005fb470_callee["FUN_005fb470"]
    FUN_005fc200 -->|"call"| FUN_005fb470_callee
    FUN_005fb540_callee["FUN_005fb540"]
    FUN_005fc200 -->|"call"| FUN_005fb540_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc440` | `—` | `0x5fc440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5fc213` | Yes | No |  |
| `FUN_005f8900` | `—` | `0x5f8900` | `0x5fc237` | No | No |  |
| `FUN_005f90a0` | `—` | `0x5f90a0` | `0x5fc24c` | No | No |  |
| `FUN_005f9530` | `—` | `0x5f9530` | `0x5fc261` | No | No |  |
| `FUN_005f9710` | `—` | `0x5f9710` | `0x5fc276` | No | No |  |
| `FUN_005fbb90` | `—` | `0x5fbb90` | `0x5fc28b` | No | No |  |
| `FUN_005fb2d0` | `—` | `0x5fb2d0` | `0x5fc2a0` | No | No |  |
| `FUN_005fbcb0` | `—` | `0x5fbcb0` | `0x5fc2b5` | No | No |  |
| `FUN_005fbf50` | `—` | `0x5fbf50` | `0x5fc2ca` | No | No |  |
| `FUN_005fb390` | `—` | `0x5fb390` | `0x5fc2df` | No | No |  |
| `FUN_005fbd10` | `—` | `0x5fbd10` | `0x5fc2f4` | No | No |  |
| `FUN_005fbdf0` | `—` | `0x5fbdf0` | `0x5fc309` | No | No |  |
| `FUN_005fbe70` | `—` | `0x5fbe70` | `0x5fc31e` | No | No |  |
| `FUN_005fc070` | `—` | `0x5fc070` | `0x5fc333` | No | No |  |
| `FUN_005f9840` | `—` | `0x5f9840` | `0x5fc348` | No | No |  |
| `FUN_005fb470` | `—` | `0x5fb470` | `0x5fc35d` | No | No |  |
| `FUN_005fb540` | `—` | `0x5fb540` | `0x5fc372` | No | No |  |
| `FUN_005f9b20` | `—` | `0x5f9b20` | `0x5fc387` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc492` | FUN_005fc440 | — | UNCONDITIONAL_CALL | Yes | Yes |
