# Function: `FUN_006e38f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e38f7` |
| **Signature** | `undefined FUN_006e38f7(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x6e38f7\n0x6e3913"]
    BB1["Block 1\n0x6e3915\n0x6e3918"]
    BB2["Block 2\n0x6e391a\n0x6e3921"]
    BB3["Block 3\n0x6e3928\n0x6e392f"]
    BB4["Block 4\n0x6e3931\n0x6e3939"]
    BB5["Block 5\n0x6e3940\n0x6e3947"]
    BB6["Block 6\n0x6e393b\n0x6e393f"]
    BB7["Block 7\n0x6e3923\n0x6e3927"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e38f7 | 0x6e3913 | 0 | 2 |
| 1 | 0x6e3915 | 0x6e3918 | 1 | 2 |
| 2 | 0x6e391a | 0x6e3921 | 1 | 2 |
| 3 | 0x6e3928 | 0x6e392f | 1 | 2 |
| 4 | 0x6e3931 | 0x6e3939 | 1 | 2 |
| 5 | 0x6e3940 | 0x6e3947 | 2 | 0 |
| 6 | 0x6e393b | 0x6e393f | 1 | 0 |
| 7 | 0x6e3923 | 0x6e3927 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e38f7["FUN_006e38f7"]
    FUN_00401729_caller["FUN_00401729"]
    FUN_00401729_caller --> FUN_006e38f7
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401729` | `—` | `0x401729` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40173b` | FUN_00401729 | — | UNCONDITIONAL_CALL | Yes | Yes |
