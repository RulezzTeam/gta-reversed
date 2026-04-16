# Function: `FUN_00594840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x594840` |
| **Signature** | `undefined FUN_00594840(void)` |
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
    BB0["Block 0\n0x594840\n0x594842"]
    BB1["Block 1\n0x594845\n0x594848"]
    BB2["Block 2\n0x594856\n0x594861"]
    BB3["Block 3\n0x59484a\n0x594851"]
    BB4["Block 4\n0x594853\n0x594853"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x594840 | 0x594842 | 0 | 1 |
| 1 | 0x594845 | 0x594848 | 2 | 2 |
| 2 | 0x594856 | 0x594861 | 1 | 0 |
| 3 | 0x59484a | 0x594851 | 1 | 2 |
| 4 | 0x594853 | 0x594853 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00594840["FUN_00594840"]
    FUN_00598f50_caller["FUN_00598f50"]
    FUN_00598f50_caller --> FUN_00594840
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00598f50` | `—` | `0x598f50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59918d` | FUN_00598f50 | — | UNCONDITIONAL_CALL | Yes | Yes |
