# Function: `FUN_006fa840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fa840` |
| **Signature** | `undefined FUN_006fa840(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6fa840\n0x6fa84a"]
    BB1["Block 1\n0x6fa850\n0x6fa852"]
    BB2["Block 2\n0x6fa86a\n0x6fa878"]
    BB3["Block 3\n0x6fa854\n0x6fa85b"]
    BB4["Block 4\n0x6fa85d\n0x6fa869"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fa840 | 0x6fa84a | 0 | 1 |
| 1 | 0x6fa850 | 0x6fa852 | 2 | 2 |
| 2 | 0x6fa86a | 0x6fa878 | 1 | 0 |
| 3 | 0x6fa854 | 0x6fa85b | 1 | 2 |
| 4 | 0x6fa85d | 0x6fa869 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fa840["FUN_006fa840"]
    FUN_00638ae0_caller["FUN_00638ae0"]
    FUN_00638ae0_caller --> FUN_006fa840
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00638ae0` | `—` | `0x638ae0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638af1` | FUN_00638ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
