# Function: `FUN_007c70c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c70c0` |
| **Signature** | `undefined FUN_007c70c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7c70c0\n0x7c70db"]
    BB1["Block 1\n0x7c70f0\n0x7c70fd"]
    BB2["Block 2\n0x7c70ff\n0x7c7103"]
    BB3["Block 3\n0x7c7107\n0x7c710e"]
    BB4["Block 4\n0x7c7110\n0x7c712b"]
    BB5["Block 5\n0x7c712d\n0x7c7134"]
    BB6["Block 6\n0x7c7136\n0x7c7139"]
    BB7["Block 7\n0x7c713b\n0x7c7142"]
    BB8["Block 8\n0x7c7145\n0x7c7165"]
    BB9["Block 9\n0x7c7167\n0x7c7181"]
    BB10["Block 10\n0x7c718a\n0x7c718c"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB3
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c70c0 | 0x7c70db | 0 | 2 |
| 1 | 0x7c70f0 | 0x7c70fd | 2 | 2 |
| 2 | 0x7c70ff | 0x7c7103 | 1 | 1 |
| 3 | 0x7c7107 | 0x7c710e | 2 | 2 |
| 4 | 0x7c7110 | 0x7c712b | 1 | 2 |
| 5 | 0x7c712d | 0x7c7134 | 2 | 2 |
| 6 | 0x7c7136 | 0x7c7139 | 1 | 2 |
| 7 | 0x7c713b | 0x7c7142 | 2 | 1 |
| 8 | 0x7c7145 | 0x7c7165 | 3 | 2 |
| 9 | 0x7c7167 | 0x7c7181 | 2 | 2 |
| 10 | 0x7c718a | 0x7c718c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 1 |
| `puVar3` | local | 1 |
| `uStack_4` | local | 3 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint * |
| parameter | param_6 | uint |
| parameter | param_3 | int * |
| parameter | param_4 | uint |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000030, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c70c0["FUN_007c70c0"]
    FUN_007c75b0_caller["FUN_007c75b0"]
    FUN_007c75b0_caller --> FUN_007c70c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007c75b0` | `—` | `0x7c75b0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c764f` | FUN_007c75b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6dd6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6e7b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6ff7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c733c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7470` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
