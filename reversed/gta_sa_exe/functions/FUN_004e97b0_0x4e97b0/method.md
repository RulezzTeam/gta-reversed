# Function: `FUN_004e97b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e97b0` |
| **Signature** | `undefined FUN_004e97b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e97b0\n0x4e97c6"]
    BB1["Block 1\n0x4e97c8\n0x4e97d0"]
    BB2["Block 2\n0x4e97d5\n0x4e97de"]
    BB3["Block 3\n0x4e97e0\n0x4e97ec"]
    BB4["Block 4\n0x4e97ed\n0x4e97ef"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e97b0 | 0x4e97c6 | 0 | 2 |
| 1 | 0x4e97c8 | 0x4e97d0 | 1 | 1 |
| 2 | 0x4e97d5 | 0x4e97de | 2 | 2 |
| 3 | 0x4e97e0 | 0x4e97ec | 1 | 1 |
| 4 | 0x4e97ed | 0x4e97ef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004e97b0["FUN_004e97b0"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e97b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebd15` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ebdb4` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
