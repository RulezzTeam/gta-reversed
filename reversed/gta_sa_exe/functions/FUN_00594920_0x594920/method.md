# Function: `FUN_00594920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594920` |
| **Signature** | `undefined FUN_00594920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x594920\n0x59492d"]
    BB1["Block 1\n0x594932\n0x594936"]
    BB2["Block 2\n0x594938\n0x594941"]
    BB3["Block 3\n0x594943\n0x594949"]
    BB4["Block 4\n0x594950\n0x594955"]
    BB5["Block 5\n0x594957\n0x594957"]
    BB6["Block 6\n0x594958\n0x59495c"]
    BB7["Block 7\n0x59495e\n0x594962"]
    BB8["Block 8\n0x594964\n0x594968"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594920 | 0x59492d | 0 | 1 |
| 1 | 0x594932 | 0x594936 | 2 | 2 |
| 2 | 0x594938 | 0x594941 | 1 | 2 |
| 3 | 0x594943 | 0x594949 | 1 | 1 |
| 4 | 0x594950 | 0x594955 | 2 | 2 |
| 5 | 0x594957 | 0x594957 | 1 | 1 |
| 6 | 0x594958 | 0x59495c | 2 | 2 |
| 7 | 0x59495e | 0x594962 | 3 | 2 |
| 8 | 0x594964 | 0x594968 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar3` | local | 3 |
| `piVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00594920["FUN_00594920"]
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_00594920
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00594e90` | `—` | `0x594e90` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x594f26` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
