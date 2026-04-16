# Function: `FUN_00611bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611bb0` |
| **Signature** | `undefined FUN_00611bb0(void)` |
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
    BB0["Block 0\n0x611bb0\n0x611bb0"]
    BB1["Block 1\n0x611bb2\n0x611bb7"]
    BB2["Block 2\n0x611bc2\n0x611bcb"]
    BB3["Block 3\n0x611bb9\n0x611bbd"]
    BB4["Block 4\n0x611bbf\n0x611bbf"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611bb0 | 0x611bb0 | 0 | 1 |
| 1 | 0x611bb2 | 0x611bb7 | 2 | 2 |
| 2 | 0x611bc2 | 0x611bcb | 1 | 0 |
| 3 | 0x611bb9 | 0x611bbd | 1 | 2 |
| 4 | 0x611bbf | 0x611bbf | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00611bb0["FUN_00611bb0"]
    FUN_0040afaa_caller["FUN_0040afaa"]
    FUN_0040afaa_caller --> FUN_00611bb0
    FUN_015662f0_caller["FUN_015662f0"]
    FUN_015662f0_caller --> FUN_00611bb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040afaa` | `—` | `0x40afaa` |
| `FUN_015662f0` | `—` | `0x15662f0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156634e` | FUN_015662f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566388` | FUN_015662f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15663a1` | FUN_015662f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b014` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b05a` | FUN_0040afaa | — | UNCONDITIONAL_CALL | Yes | Yes |
