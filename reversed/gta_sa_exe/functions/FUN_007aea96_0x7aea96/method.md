# Function: `FUN_007aea96`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aea96` |
| **Signature** | `undefined FUN_007aea96(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7aea96\n0x7aeaaf"]
    BB1["Block 1\n0x7aeab1\n0x7aeab8"]
    BB2["Block 2\n0x7aeaba\n0x7aeabf"]
    BB3["Block 3\n0x7aeacd\n0x7aeadc"]
    BB4["Block 4\n0x7aeade\n0x7aeae5"]
    BB5["Block 5\n0x7aeae7\n0x7aeae7"]
    BB6["Block 6\n0x7aeaea\n0x7aeaef"]
    BB7["Block 7\n0x7aeac3\n0x7aeb04"]
    BB8["Block 8\n0x7aeaf1\n0x7aeaf7"]
    BB9["Block 9\n0x7aeaf9\n0x7aeafd"]
    BB10["Block 10\n0x7aeac1\n0x7aeac7"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aea96 | 0x7aeaaf | 0 | 2 |
| 1 | 0x7aeab1 | 0x7aeab8 | 1 | 2 |
| 2 | 0x7aeaba | 0x7aeabf | 1 | 2 |
| 3 | 0x7aeacd | 0x7aeadc | 2 | 2 |
| 4 | 0x7aeade | 0x7aeae5 | 1 | 2 |
| 5 | 0x7aeae7 | 0x7aeae7 | 1 | 1 |
| 6 | 0x7aeaea | 0x7aeaef | 2 | 2 |
| 7 | 0x7aeac3 | 0x7aeb04 | 1 | 0 |
| 8 | 0x7aeaf1 | 0x7aeaf7 | 1 | 2 |
| 9 | 0x7aeaf9 | 0x7aeafd | 3 | 2 |
| 10 | 0x7aeac1 | 0x7aeac7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar7` | local | 3 |
| `uVar3` | local | 1 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7855e7, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007aea96["FUN_007aea96"]
    FUN_007b0d9c_caller["FUN_007b0d9c"]
    FUN_007b0d9c_caller --> FUN_007aea96
    FUN_007855e7_callee["FUN_007855e7"]
    FUN_007aea96 -->|"call"| FUN_007855e7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b0d9c` | `—` | `0x7b0d9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007855e7` | `—` | `0x7855e7` | `0x7aead5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b0faf` | FUN_007b0d9c | — | UNCONDITIONAL_CALL | Yes | Yes |
