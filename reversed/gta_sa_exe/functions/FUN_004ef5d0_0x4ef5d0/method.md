# Function: `FUN_004ef5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef5d0` |
| **Signature** | `undefined FUN_004ef5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4ef5d0\n0x4ef5de"]
    BB1["Block 1\n0x4ef5e0\n0x4ef5ed"]
    BB2["Block 2\n0x4ef5ef\n0x4ef5f7"]
    BB3["Block 3\n0x4ef5f9\n0x4ef5fc"]
    BB4["Block 4\n0x4ef5fe\n0x4ef601"]
    BB5["Block 5\n0x4ef603\n0x4ef608"]
    BB6["Block 6\n0x4ef622\n0x4ef62a"]
    BB7["Block 7\n0x4ef60a\n0x4ef60a"]
    BB8["Block 8\n0x4ef60c\n0x4ef612"]
    BB9["Block 9\n0x4ef614\n0x4ef61f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ef5d0 | 0x4ef5de | 0 | 1 |
| 1 | 0x4ef5e0 | 0x4ef5ed | 2 | 2 |
| 2 | 0x4ef5ef | 0x4ef5f7 | 1 | 2 |
| 3 | 0x4ef5f9 | 0x4ef5fc | 1 | 2 |
| 4 | 0x4ef5fe | 0x4ef601 | 1 | 2 |
| 5 | 0x4ef603 | 0x4ef608 | 1 | 2 |
| 6 | 0x4ef622 | 0x4ef62a | 1 | 0 |
| 7 | 0x4ef60a | 0x4ef60a | 1 | 1 |
| 8 | 0x4ef60c | 0x4ef612 | 5 | 2 |
| 9 | 0x4ef614 | 0x4ef61f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef5d0["FUN_004ef5d0"]
    FUN_004eccf0_caller["FUN_004eccf0"]
    FUN_004eccf0_caller --> FUN_004ef5d0
    FUN_004e2790_caller["FUN_004e2790"]
    FUN_004e2790_caller --> FUN_004ef5d0
    FUN_004dae40_caller["FUN_004dae40"]
    FUN_004dae40_caller --> FUN_004ef5d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eccf0` | `—` | `0x4eccf0` |
| `FUN_004e2790` | `—` | `0x4e2790` |
| `FUN_004dae40` | `—` | `0x4dae40` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ecda3` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed092` | FUN_004eccf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dae8d` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daea4` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4daebb` | FUN_004dae40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e27a7` | FUN_004e2790 | — | UNCONDITIONAL_CALL | Yes | Yes |
