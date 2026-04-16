# Function: `FUN_005397f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5397f0` |
| **Signature** | `undefined FUN_005397f0(void)` |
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
    BB0["Block 0\n0x5397f0\n0x5397fb"]
    BB1["Block 1\n0x539800\n0x539804"]
    BB2["Block 2\n0x539806\n0x539808"]
    BB3["Block 3\n0x53980a\n0x539842"]
    BB4["Block 4\n0x539844\n0x539844"]
    BB5["Block 5\n0x539845\n0x539849"]
    BB6["Block 6\n0x53984b\n0x539852"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5397f0 | 0x5397fb | 0 | 1 |
| 1 | 0x539800 | 0x539804 | 2 | 2 |
| 2 | 0x539806 | 0x539808 | 1 | 2 |
| 3 | 0x53980a | 0x539842 | 1 | 2 |
| 4 | 0x539844 | 0x539844 | 1 | 1 |
| 5 | 0x539845 | 0x539849 | 4 | 2 |
| 6 | 0x53984b | 0x539852 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 4 |
| `in_ECX` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005397f0["FUN_005397f0"]
    FUN_0056b910_caller["FUN_0056b910"]
    FUN_0056b910_caller --> FUN_005397f0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056b910` | `—` | `0x56b910` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56b972` | FUN_0056b910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497bbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
