# Function: `FUN_00611e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611e90` |
| **Signature** | `undefined FUN_00611e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x611e90\n0x611ea2"]
    BB1["Block 1\n0x611ea4\n0x611ea9"]
    BB2["Block 2\n0x611eab\n0x611eb0"]
    BB3["Block 3\n0x611eb2\n0x611ec4"]
    BB4["Block 4\n0x611ed0\n0x611ee1"]
    BB5["Block 5\n0x611ee3\n0x611ee3"]
    BB6["Block 6\n0x611ee5\n0x611eeb"]
    BB7["Block 7\n0x611eed\n0x611efa"]
    BB8["Block 8\n0x611efe\n0x611f05"]
    BB9["Block 9\n0x611f08\n0x611f0f"]
    BB10["Block 10\n0x611f11\n0x611f11"]
    BB11["Block 11\n0x611f14\n0x611f17"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611e90 | 0x611ea2 | 0 | 1 |
| 1 | 0x611ea4 | 0x611ea9 | 2 | 2 |
| 2 | 0x611eab | 0x611eb0 | 1 | 2 |
| 3 | 0x611eb2 | 0x611ec4 | 2 | 2 |
| 4 | 0x611ed0 | 0x611ee1 | 2 | 2 |
| 5 | 0x611ee3 | 0x611ee3 | 1 | 2 |
| 6 | 0x611ee5 | 0x611eeb | 1 | 2 |
| 7 | 0x611eed | 0x611efa | 2 | 1 |
| 8 | 0x611efe | 0x611f05 | 3 | 2 |
| 9 | 0x611f08 | 0x611f0f | 2 | 2 |
| 10 | 0x611f11 | 0x611f11 | 1 | 1 |
| 11 | 0x611f14 | 0x611f17 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 12 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `iVar7` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |
| `sVar6` | local | 4 |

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
    FUN_00611e90["FUN_00611e90"]
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_00611e90
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00430056` | `—` | `0x430056` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x430520` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421977` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
