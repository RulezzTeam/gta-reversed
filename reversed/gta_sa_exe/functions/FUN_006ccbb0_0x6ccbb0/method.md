# Function: `FUN_006ccbb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ccbb0` |
| **Signature** | `undefined FUN_006ccbb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6ccbb0\n0x6ccbba"]
    BB1["Block 1\n0x6ccbc1\n0x6ccbc1"]
    BB2["Block 2\n0x6ccbbc\n0x6ccbbf"]
    BB3["Block 3\n0x6ccbc6\n0x6ccc09"]
    BB4["Block 4\n0x6ccc0b\n0x6ccc3a"]
    BB5["Block 5\n0x6ccc42\n0x6ccc47"]
    BB6["Block 6\n0x6ccc3c\n0x6ccc41"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ccbb0 | 0x6ccbba | 0 | 2 |
| 1 | 0x6ccbc1 | 0x6ccbc1 | 1 | 1 |
| 2 | 0x6ccbbc | 0x6ccbbf | 1 | 1 |
| 3 | 0x6ccbc6 | 0x6ccc09 | 2 | 2 |
| 4 | 0x6ccc0b | 0x6ccc3a | 1 | 2 |
| 5 | 0x6ccc42 | 0x6ccc47 | 1 | 0 |
| 6 | 0x6ccc3c | 0x6ccc41 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `pfVar3` | local | 3 |
| `uVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006ccbb0["FUN_006ccbb0"]
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_006ccbb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6cdb4a` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb6f03c` | — | FUN_006ccbb0 | — | READ | Yes | Yes |
