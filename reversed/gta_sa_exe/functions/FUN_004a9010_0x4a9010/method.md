# Function: `FUN_004a9010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9010` |
| **Signature** | `undefined FUN_004a9010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9010\n0x4a901a"]
    BB1["Block 1\n0x4a9033\n0x4a903a"]
    BB2["Block 2\n0x4a9050\n0x4a9050"]
    BB3["Block 3\n0x4a9040\n0x4a9042"]
    BB4["Block 4\n0x4a9044\n0x4a9049"]
    BB5["Block 5\n0x4a904b\n0x4a904b"]
    BB6["Block 6\n0x4a901c\n0x4a9022"]
    BB7["Block 7\n0x4a9050\n0x4a9050"]
    BB8["Block 8\n0x4a9024\n0x4a9026"]
    BB9["Block 9\n0x4a9028\n0x4a902e"]
    BB10["Block 10\n0x4a9030\n0x4a9030"]
    BB11["Block 11\n0x4a904e\n0x4a9050"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB3
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB8
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9010 | 0x4a901a | 0 | 2 |
| 1 | 0x4a9033 | 0x4a903a | 1 | 2 |
| 2 | 0x4a9050 | 0x4a9050 | 1 | 0 |
| 3 | 0x4a9040 | 0x4a9042 | 2 | 2 |
| 4 | 0x4a9044 | 0x4a9049 | 1 | 2 |
| 5 | 0x4a904b | 0x4a904b | 1 | 0 |
| 6 | 0x4a901c | 0x4a9022 | 1 | 2 |
| 7 | 0x4a9050 | 0x4a9050 | 1 | 0 |
| 8 | 0x4a9024 | 0x4a9026 | 2 | 2 |
| 9 | 0x4a9028 | 0x4a902e | 1 | 2 |
| 10 | 0x4a9030 | 0x4a9030 | 1 | 0 |
| 11 | 0x4a904e | 0x4a9050 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9010["FUN_004a9010"]
    FUN_00590fd0_caller["FUN_00590fd0"]
    FUN_00590fd0_caller --> FUN_004a9010
    FUN_00590ee0_caller["FUN_00590ee0"]
    FUN_00590ee0_caller --> FUN_004a9010
    FUN_004a9400_caller["FUN_004a9400"]
    FUN_004a9400_caller --> FUN_004a9010
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00590fd0` | `—` | `0x590fd0` |
| `FUN_00590ee0` | `—` | `0x590ee0` |
| `FUN_004a9400` | `—` | `0x4a9400` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x590f5a` | FUN_00590ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591019` | FUN_00590fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a941b` | FUN_004a9400 | — | UNCONDITIONAL_CALL | Yes | Yes |
