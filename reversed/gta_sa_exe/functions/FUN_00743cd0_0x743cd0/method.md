# Function: `FUN_00743cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x743cd0` |
| **Signature** | `undefined FUN_00743cd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x743cd0\n0x743cd7"]
    BB1["Block 1\n0x743cd9\n0x743cdc"]
    BB2["Block 2\n0x743d0c\n0x743d0f"]
    BB3["Block 3\n0x743cde\n0x743ce1"]
    BB4["Block 4\n0x743cfd\n0x743d03"]
    BB5["Block 5\n0x743ce3\n0x743ce6"]
    BB6["Block 6\n0x743cf4\n0x743cfc"]
    BB7["Block 7\n0x743ce8\n0x743ce9"]
    BB8["Block 8\n0x743d04\n0x743d0b"]
    BB9["Block 9\n0x743ceb\n0x743cf3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x743cd0 | 0x743cd7 | 0 | 2 |
| 1 | 0x743cd9 | 0x743cdc | 1 | 2 |
| 2 | 0x743d0c | 0x743d0f | 2 | 0 |
| 3 | 0x743cde | 0x743ce1 | 1 | 2 |
| 4 | 0x743cfd | 0x743d03 | 1 | 0 |
| 5 | 0x743ce3 | 0x743ce6 | 1 | 2 |
| 6 | 0x743cf4 | 0x743cfc | 1 | 0 |
| 7 | 0x743ce8 | 0x743ce9 | 1 | 2 |
| 8 | 0x743d04 | 0x743d0b | 1 | 0 |
| 9 | 0x743ceb | 0x743cf3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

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
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00743cd0["FUN_00743cd0"]
    FUN_005e3b60_caller["FUN_005e3b60"]
    FUN_005e3b60_caller --> FUN_00743cd0
    FUN_0055ceb0_caller["FUN_0055ceb0"]
    FUN_0055ceb0_caller --> FUN_00743cd0
    FUN_00589650_caller["FUN_00589650"]
    FUN_00589650_caller --> FUN_00743cd0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e3b60` | `—` | `0x5e3b60` |
| `FUN_0055ceb0` | `—` | `0x55ceb0` |
| `FUN_00589650` | `—` | `0x589650` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e3b88` | FUN_005e3b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55ceb8` | FUN_0055ceb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589b95` | FUN_00589650 | — | UNCONDITIONAL_CALL | Yes | Yes |
