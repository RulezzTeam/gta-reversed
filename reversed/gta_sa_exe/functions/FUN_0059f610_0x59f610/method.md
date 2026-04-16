# Function: `FUN_0059f610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59f610` |
| **Signature** | `undefined FUN_0059f610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x59f610\n0x59f643"]
    BB1["Block 1\n0x59f643\n0x59f643"]
    BB2["Block 2\n0x59f645\n0x59f653"]
    BB3["Block 3\n0x59f655\n0x59f657"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59f610 | 0x59f643 | 0 | 1 |
| 1 | 0x59f643 | 0x59f643 | 2 | 2 |
| 2 | 0x59f645 | 0x59f653 | 1 | 1 |
| 3 | 0x59f655 | 0x59f657 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059f610["FUN_0059f610"]
    FUN_005a1ef0_caller["FUN_005a1ef0"]
    FUN_005a1ef0_caller --> FUN_0059f610
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a1ef0` | `—` | `0x5a1ef0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1f0b` | FUN_005a1ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
