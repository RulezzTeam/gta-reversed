# Function: `FUN_00669980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669980` |
| **Signature** | `undefined FUN_00669980(void)` |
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
    BB0["Block 0\n0x669980\n0x669989"]
    BB1["Block 1\n0x6699a8\n0x6699b7"]
    BB2["Block 2\n0x6699b9\n0x6699b9"]
    BB3["Block 3\n0x6699bd\n0x6699d4"]
    BB4["Block 4\n0x66998b\n0x6699a5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669980 | 0x669989 | 0 | 2 |
| 1 | 0x6699a8 | 0x6699b7 | 1 | 2 |
| 2 | 0x6699b9 | 0x6699b9 | 1 | 1 |
| 3 | 0x6699bd | 0x6699d4 | 2 | 0 |
| 4 | 0x66998b | 0x6699a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00669980["FUN_00669980"]
    FUN_0066ebe0_caller["FUN_0066ebe0"]
    FUN_0066ebe0_caller --> FUN_00669980
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066ebe0` | `—` | `0x66ebe0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66eca2` | FUN_0066ebe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
