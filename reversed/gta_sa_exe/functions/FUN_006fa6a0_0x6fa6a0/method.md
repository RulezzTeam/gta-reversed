# Function: `FUN_006fa6a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa6a0` |
| **Signature** | `undefined FUN_006fa6a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa6a0\n0x6fa6ab"]
    BB1["Block 1\n0x6fa6c2\n0x6fa6c7"]
    BB2["Block 2\n0x6fa6ad\n0x6fa6ae"]
    BB3["Block 3\n0x6fa6bc\n0x6fa6c1"]
    BB4["Block 4\n0x6fa6b0\n0x6fa6b1"]
    BB5["Block 5\n0x6fa6b6\n0x6fa6bb"]
    BB6["Block 6\n0x6fa6b3\n0x6fa6b5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa6a0 | 0x6fa6ab | 0 | 2 |
| 1 | 0x6fa6c2 | 0x6fa6c7 | 1 | 0 |
| 2 | 0x6fa6ad | 0x6fa6ae | 1 | 2 |
| 3 | 0x6fa6bc | 0x6fa6c1 | 1 | 0 |
| 4 | 0x6fa6b0 | 0x6fa6b1 | 1 | 2 |
| 5 | 0x6fa6b6 | 0x6fa6bb | 1 | 0 |
| 6 | 0x6fa6b3 | 0x6fa6b5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa6a0["FUN_006fa6a0"]
    FUN_00533790_caller["FUN_00533790"]
    FUN_00533790_caller --> FUN_006fa6a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533790` | `—` | `0x533790` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533843` | FUN_00533790 | — | UNCONDITIONAL_CALL | Yes | Yes |
