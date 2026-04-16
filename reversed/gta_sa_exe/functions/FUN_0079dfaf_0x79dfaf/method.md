# Function: `FUN_0079dfaf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79dfaf` |
| **Signature** | `undefined FUN_0079dfaf(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x79dfaf\n0x79dfd2"]
    BB1["Block 1\n0x79dfd4\n0x79dfd7"]
    BB2["Block 2\n0x79dfda\n0x79dfe5"]
    BB3["Block 3\n0x79e004\n0x79e022"]
    BB4["Block 4\n0x79dfe7\n0x79dff1"]
    BB5["Block 5\n0x79dff3\n0x79dff7"]
    BB6["Block 6\n0x79dff9\n0x79dffe"]
    BB7["Block 7\n0x79e000\n0x79e002"]
    BB8["Block 8\n0x79e00a\n0x79e00e"]
    BB9["Block 9\n0x79e010\n0x79e012"]
    BB10["Block 10\n0x79e014\n0x79e016"]
    BB11["Block 11\n0x79e018\n0x79e018"]
    BB12["Block 12\n0x79e01e\n0x79e022"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79dfaf | 0x79dfd2 | 0 | 2 |
| 1 | 0x79dfd4 | 0x79dfd7 | 1 | 1 |
| 2 | 0x79dfda | 0x79dfe5 | 2 | 2 |
| 3 | 0x79e004 | 0x79e022 | 1 | 0 |
| 4 | 0x79dfe7 | 0x79dff1 | 1 | 2 |
| 5 | 0x79dff3 | 0x79dff7 | 2 | 1 |
| 6 | 0x79dff9 | 0x79dffe | 2 | 2 |
| 7 | 0x79e000 | 0x79e002 | 1 | 1 |
| 8 | 0x79e00a | 0x79e00e | 2 | 2 |
| 9 | 0x79e010 | 0x79e012 | 1 | 2 |
| 10 | 0x79e014 | 0x79e016 | 1 | 2 |
| 11 | 0x79e018 | 0x79e018 | 1 | 1 |
| 12 | 0x79e01e | 0x79e022 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_18` | local | 1 |
| `bVar3` | local | 3 |
| `bVar4` | local | 4 |
| `bVar5` | local | 3 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar6` | local | 3 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 1 |
| `uVar7` | local | 4 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079dfaf["FUN_0079dfaf"]
    FUN_007a4be2_caller["FUN_007a4be2"]
    FUN_007a4be2_caller --> FUN_0079dfaf
    FUN_0079e3be_caller["FUN_0079e3be"]
    FUN_0079e3be_caller --> FUN_0079dfaf
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a4be2` | `—` | `0x7a4be2` |
| `FUN_0079e3be` | `—` | `0x79e3be` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79e436` | FUN_0079e3be | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4e4b` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a4f13` | FUN_007a4be2 | — | UNCONDITIONAL_CALL | Yes | Yes |
