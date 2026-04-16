# Function: `FUN_005668f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5668f0` |
| **Signature** | `undefined FUN_005668f0(void)` |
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
    BB0["Block 0\n0x5668f0\n0x5668ff"]
    BB1["Block 1\n0x566901\n0x566909"]
    BB2["Block 2\n0x566910\n0x566917"]
    BB3["Block 3\n0x566919\n0x56691d"]
    BB4["Block 4\n0x56691f\n0x56692d"]
    BB5["Block 5\n0x566933\n0x56693c"]
    BB6["Block 6\n0x566940\n0x566942"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5668f0 | 0x5668ff | 0 | 2 |
| 1 | 0x566901 | 0x566909 | 1 | 1 |
| 2 | 0x566910 | 0x566917 | 2 | 2 |
| 3 | 0x566919 | 0x56691d | 1 | 2 |
| 4 | 0x56691f | 0x56692d | 1 | 1 |
| 5 | 0x566933 | 0x56693c | 3 | 2 |
| 6 | 0x566940 | 0x566942 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005668f0["FUN_005668f0"]
    FUN_0056e870_caller["FUN_0056e870"]
    FUN_0056e870_caller --> FUN_005668f0
    FUN_0056e8a4_caller["FUN_0056e8a4"]
    FUN_0056e8a4_caller --> FUN_005668f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056e870` | `—` | `0x56e870` |
| `FUN_0056e8a4` | `—` | `0x56e8a4` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56e97c` | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56ea18` | FUN_0056e870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48969a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4896ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
