# Function: `FUN_005b6d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b6d40` |
| **Signature** | `undefined FUN_005b6d40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5b6d40\n0x5b6d44"]
    BB1["Block 1\n0x5b6d46\n0x5b6d4b"]
    BB2["Block 2\n0x5b6d4d\n0x5b6d4f"]
    BB3["Block 3\n0x5b6d51\n0x5b6d51"]
    BB4["Block 4\n0x5b6d53\n0x5b6d65"]
    BB5["Block 5\n0x5b6d7b\n0x5b6d80"]
    BB6["Block 6\n0x5b6d81\n0x5b6d86"]
    BB7["Block 7\n0x5b6d87\n0x5b6d8c"]
    BB8["Block 8\n0x5b6d6c\n0x5b6d70"]
    BB9["Block 9\n0x5b6d72\n0x5b6d74"]
    BB10["Block 10\n0x5b6d75\n0x5b6d7a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b6d40 | 0x5b6d44 | 0 | 1 |
| 1 | 0x5b6d46 | 0x5b6d4b | 2 | 2 |
| 2 | 0x5b6d4d | 0x5b6d4f | 1 | 2 |
| 3 | 0x5b6d51 | 0x5b6d51 | 1 | 1 |
| 4 | 0x5b6d53 | 0x5b6d65 | 3 | 5 |
| 5 | 0x5b6d7b | 0x5b6d80 | 1 | 0 |
| 6 | 0x5b6d81 | 0x5b6d86 | 1 | 0 |
| 7 | 0x5b6d87 | 0x5b6d8c | 1 | 0 |
| 8 | 0x5b6d6c | 0x5b6d70 | 1 | 2 |
| 9 | 0x5b6d72 | 0x5b6d74 | 1 | 0 |
| 10 | 0x5b6d75 | 0x5b6d7a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar2` | local | 3 |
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
    FUN_005b6d40["FUN_005b6d40"]
    FUN_005b7420_caller["FUN_005b7420"]
    FUN_005b7420_caller --> FUN_005b6d40
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b7420` | `—` | `0x5b7420` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b758a` | FUN_005b7420 | — | UNCONDITIONAL_CALL | Yes | Yes |
