# Function: `FUN_004e46b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e46b0` |
| **Signature** | `undefined FUN_004e46b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4e46b0\n0x4e46bb"]
    BB1["Block 1\n0x4e46bd\n0x4e46c1"]
    BB2["Block 2\n0x4e46c3\n0x4e46cb"]
    BB3["Block 3\n0x4e46cd\n0x4e46d0"]
    BB4["Block 4\n0x4e46d2\n0x4e46d5"]
    BB5["Block 5\n0x4e46dc\n0x4e46de"]
    BB6["Block 6\n0x4e46d7\n0x4e46d9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e46b0 | 0x4e46bb | 0 | 2 |
| 1 | 0x4e46bd | 0x4e46c1 | 1 | 2 |
| 2 | 0x4e46c3 | 0x4e46cb | 1 | 2 |
| 3 | 0x4e46cd | 0x4e46d0 | 1 | 2 |
| 4 | 0x4e46d2 | 0x4e46d5 | 1 | 2 |
| 5 | 0x4e46dc | 0x4e46de | 5 | 0 |
| 6 | 0x4e46d7 | 0x4e46d9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e46b0["FUN_004e46b0"]
    FUN_004e60d0_caller["FUN_004e60d0"]
    FUN_004e60d0_caller --> FUN_004e46b0
    FUN_004e6550_caller["FUN_004e6550"]
    FUN_004e6550_caller --> FUN_004e46b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e60d0` | `—` | `0x4e60d0` |
| `FUN_004e6550` | `—` | `0x4e6550` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e65a0` | FUN_004e6550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e612c` | FUN_004e60d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
