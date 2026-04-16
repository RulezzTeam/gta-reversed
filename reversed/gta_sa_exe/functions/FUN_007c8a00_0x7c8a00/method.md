# Function: `FUN_007c8a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8a00` |
| **Signature** | `undefined FUN_007c8a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8a00\n0x7c8a07"]
    BB1["Block 1\n0x7c8a09\n0x7c8a10"]
    BB2["Block 2\n0x7c8a12\n0x7c8a24"]
    BB3["Block 3\n0x7c8a26\n0x7c8a31"]
    BB4["Block 4\n0x7c8a39\n0x7c8a3b"]
    BB5["Block 5\n0x7c8a33\n0x7c8a38"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8a00 | 0x7c8a07 | 0 | 2 |
| 1 | 0x7c8a09 | 0x7c8a10 | 1 | 2 |
| 2 | 0x7c8a12 | 0x7c8a24 | 1 | 2 |
| 3 | 0x7c8a26 | 0x7c8a31 | 1 | 2 |
| 4 | 0x7c8a39 | 0x7c8a3b | 4 | 0 |
| 5 | 0x7c8a33 | 0x7c8a38 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9009` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc978e0` | — | FUN_007c8a00 | — | READ | Yes | Yes |
