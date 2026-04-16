# Function: `FUN_0045d540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45d540` |
| **Signature** | `undefined FUN_0045d540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x45d540\n0x45d555"]
    BB1["Block 1\n0x45d560\n0x45d56e"]
    BB2["Block 2\n0x45d570\n0x45d574"]
    BB3["Block 3\n0x45d575\n0x45d57d"]
    BB4["Block 4\n0x45d583\n0x45d596"]
    BB5["Block 5\n0x45d596\n0x45d596"]
    BB6["Block 6\n0x45d5a0\n0x45d5a6"]
    BB7["Block 7\n0x45d5eb\n0x45d5ed"]
    BB8["Block 8\n0x45d5ef\n0x45d605"]
    BB9["Block 9\n0x45d5a8\n0x45d5a9"]
    BB10["Block 10\n0x45d5ab\n0x45d5ad"]
    BB11["Block 11\n0x45d5af\n0x45d5c2"]
    BB12["Block 12\n0x45d5c8\n0x45d5d0"]
    BB13["Block 13\n0x45d5c4\n0x45d5c6"]
    BB14["Block 14\n0x45d5d2\n0x45d5d4"]
    BB15["Block 15\n0x45d5d6\n0x45d5e5"]
    BB16["Block 16\n0x45d63c\n0x45d644"]
    BB17["Block 17\n0x45d5e7\n0x45d5e9"]
    BB18["Block 18\n0x45d646\n0x45d662"]
    BB19["Block 19\n0x45d607\n0x45d61e"]
    BB20["Block 20\n0x45d624\n0x45d62c"]
    BB21["Block 21\n0x45d632\n0x45d63b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB19
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB5
    BB20 -->|"branch false"| BB1
    BB20 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45d540 | 0x45d555 | 0 | 1 |
| 1 | 0x45d560 | 0x45d56e | 2 | 2 |
| 2 | 0x45d570 | 0x45d574 | 1 | 1 |
| 3 | 0x45d575 | 0x45d57d | 2 | 2 |
| 4 | 0x45d583 | 0x45d596 | 1 | 1 |
| 5 | 0x45d596 | 0x45d596 | 2 | 2 |
| 6 | 0x45d5a0 | 0x45d5a6 | 1 | 2 |
| 7 | 0x45d5eb | 0x45d5ed | 1 | 2 |
| 8 | 0x45d5ef | 0x45d605 | 1 | 1 |
| 9 | 0x45d5a8 | 0x45d5a9 | 1 | 2 |
| 10 | 0x45d5ab | 0x45d5ad | 1 | 2 |
| 11 | 0x45d5af | 0x45d5c2 | 1 | 2 |
| 12 | 0x45d5c8 | 0x45d5d0 | 1 | 1 |
| 13 | 0x45d5c4 | 0x45d5c6 | 1 | 1 |
| 14 | 0x45d5d2 | 0x45d5d4 | 2 | 2 |
| 15 | 0x45d5d6 | 0x45d5e5 | 1 | 2 |
| 16 | 0x45d63c | 0x45d644 | 1 | 1 |
| 17 | 0x45d5e7 | 0x45d5e9 | 1 | 1 |
| 18 | 0x45d646 | 0x45d662 | 2 | 0 |
| 19 | 0x45d607 | 0x45d61e | 5 | 1 |
| 20 | 0x45d624 | 0x45d62c | 2 | 2 |
| 21 | 0x45d632 | 0x45d63b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iStack_10` | local | 3 |
| `iStack_c` | local | 2 |
| `iVar10` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 4 |
| `iVar7` | local | 3 |
| `iVar9` | local | 6 |
| `pcStack_8` | local | 2 |
| `pcVar1` | local | 3 |
| `pcVar6` | local | 1 |
| `piVar8` | local | 5 |
| `uVar11` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x45cea0, 8) |
| call_arg | callee: (ram, 0x45c850, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x45ca70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0045d540["FUN_0045d540"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> FUN_0045d540
    thunk_FUN_0156ed70_callee["thunk_FUN_0156ed70"]
    FUN_0045d540 -->|"call"| thunk_FUN_0156ed70_callee
    FUN_0045c850_callee["FUN_0045c850"]
    FUN_0045d540 -->|"call"| FUN_0045c850_callee
    thunk_FUN_00403cf3_callee["thunk_FUN_00403cf3"]
    FUN_0045d540 -->|"call"| thunk_FUN_00403cf3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156ed70` | `—` | `0x45cea0` | `0x45d5f7` | No | Yes | FUN_0156ed70 |
| `FUN_0045c850` | `—` | `0x45c850` | `0x45d60c` | No | No |  |
| `thunk_FUN_00403cf3` | `—` | `0x45ca70` | `0x45d651` | No | Yes | FUN_00403cf3 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d498` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
