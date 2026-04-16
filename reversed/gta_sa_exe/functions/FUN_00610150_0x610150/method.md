# Function: `FUN_00610150`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610150` |
| **Signature** | `undefined FUN_00610150(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x610150\n0x610167"]
    BB1["Block 1\n0x610169\n0x61017d"]
    BB2["Block 2\n0x610182\n0x6101bb"]
    BB3["Block 3\n0x6101c0\n0x6101c3"]
    BB4["Block 4\n0x6101c5\n0x6101d3"]
    BB5["Block 5\n0x6101d5\n0x6101dd"]
    BB6["Block 6\n0x6101e0\n0x6101e7"]
    BB7["Block 7\n0x610202\n0x610208"]
    BB8["Block 8\n0x6101e9\n0x6101ef"]
    BB9["Block 9\n0x6101f1\n0x6101f9"]
    BB10["Block 10\n0x6101fb\n0x610201"]
    BB11["Block 11\n0x61017f\n0x610181"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610150 | 0x610167 | 0 | 2 |
| 1 | 0x610169 | 0x61017d | 1 | 2 |
| 2 | 0x610182 | 0x6101bb | 2 | 1 |
| 3 | 0x6101c0 | 0x6101c3 | 2 | 2 |
| 4 | 0x6101c5 | 0x6101d3 | 1 | 2 |
| 5 | 0x6101d5 | 0x6101dd | 1 | 1 |
| 6 | 0x6101e0 | 0x6101e7 | 2 | 2 |
| 7 | 0x610202 | 0x610208 | 1 | 0 |
| 8 | 0x6101e9 | 0x6101ef | 1 | 2 |
| 9 | 0x6101f1 | 0x6101f9 | 3 | 2 |
| 10 | 0x6101fb | 0x610201 | 1 | 0 |
| 11 | 0x61017f | 0x610181 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `pcVar5` | local | 3 |
| `puVar3` | local | 7 |
| `puVar6` | local | 3 |
| `uVar2` | local | 1 |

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

## Call Graph

```mermaid
flowchart LR
    FUN_00610150["FUN_00610150"]
    FUN_0156ca30_caller["FUN_0156ca30"]
    FUN_0156ca30_caller --> FUN_00610150
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156ca30` | `—` | `0x156ca30` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ca47` | FUN_0156ca30 | — | UNCONDITIONAL_CALL | Yes | Yes |
