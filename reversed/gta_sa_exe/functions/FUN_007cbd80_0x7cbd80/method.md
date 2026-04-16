# Function: `FUN_007cbd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cbd80` |
| **Signature** | `undefined FUN_007cbd80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7cbd80\n0x7cbd88"]
    BB1["Block 1\n0x7cbd8a\n0x7cbd92"]
    BB2["Block 2\n0x7cbd95\n0x7cbd99"]
    BB3["Block 3\n0x7cbd9b\n0x7cbda4"]
    BB4["Block 4\n0x7cbde0\n0x7cbde3"]
    BB5["Block 5\n0x7cbde5\n0x7cbdee"]
    BB6["Block 6\n0x7cbdf2\n0x7cbdf8"]
    BB7["Block 7\n0x7cbda6\n0x7cbdac"]
    BB8["Block 8\n0x7cbdae\n0x7cbdae"]
    BB9["Block 9\n0x7cbdb0\n0x7cbdb1"]
    BB10["Block 10\n0x7cbdb4\n0x7cbdb7"]
    BB11["Block 11\n0x7cbdb9\n0x7cbdbd"]
    BB12["Block 12\n0x7cbdbf\n0x7cbdc8"]
    BB13["Block 13\n0x7cbdce\n0x7cbdd5"]
    BB14["Block 14\n0x7cbdd7\n0x7cbddf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB1
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cbd80 | 0x7cbd88 | 0 | 1 |
| 1 | 0x7cbd8a | 0x7cbd92 | 2 | 1 |
| 2 | 0x7cbd95 | 0x7cbd99 | 2 | 2 |
| 3 | 0x7cbd9b | 0x7cbda4 | 1 | 2 |
| 4 | 0x7cbde0 | 0x7cbde3 | 1 | 2 |
| 5 | 0x7cbde5 | 0x7cbdee | 1 | 2 |
| 6 | 0x7cbdf2 | 0x7cbdf8 | 1 | 0 |
| 7 | 0x7cbda6 | 0x7cbdac | 1 | 2 |
| 8 | 0x7cbdae | 0x7cbdae | 1 | 1 |
| 9 | 0x7cbdb0 | 0x7cbdb1 | 2 | 1 |
| 10 | 0x7cbdb4 | 0x7cbdb7 | 2 | 2 |
| 11 | 0x7cbdb9 | 0x7cbdbd | 1 | 2 |
| 12 | 0x7cbdbf | 0x7cbdc8 | 1 | 1 |
| 13 | 0x7cbdce | 0x7cbdd5 | 4 | 2 |
| 14 | 0x7cbdd7 | 0x7cbddf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `piVar4` | local | 4 |
| `piVar7` | local | 3 |
| `uVar3` | local | 6 |
| `uVar5` | local | 3 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2a50, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cbd80["FUN_007cbd80"]
    FUN_007cc3b0_caller["FUN_007cc3b0"]
    FUN_007cc3b0_caller --> FUN_007cbd80
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_007cbd80 -->|"call"| FUN_007f2a20_callee
    FUN_007f2a50_callee["FUN_007f2a50"]
    FUN_007cbd80 -->|"call"| FUN_007f2a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc3b0` | `—` | `0x7cc3b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x7cbdc0` | No | No |  |
| `FUN_007f2a50` | `—` | `0x7f2a50` | `0x7cbde5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cc3f5` | FUN_007cc3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd28` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
