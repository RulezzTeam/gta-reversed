# Function: `FUN_00587c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x587c10` |
| **Signature** | `undefined FUN_00587c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x587c10\n0x587c18"]
    BB1["Block 1\n0x587c1a\n0x587c1f"]
    BB2["Block 2\n0x587c21\n0x587c58"]
    BB3["Block 3\n0x587c5e\n0x587c5e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x587c10 | 0x587c18 | 0 | 2 |
| 1 | 0x587c1a | 0x587c1f | 1 | 2 |
| 2 | 0x587c21 | 0x587c58 | 1 | 1 |
| 3 | 0x587c5e | 0x587c5e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00587c10["FUN_00587c10"]
    FUN_00587d20_caller["FUN_00587d20"]
    FUN_00587d20_caller --> FUN_00587c10
    FUN_00587ce0_caller["FUN_00587ce0"]
    FUN_00587ce0_caller --> FUN_00587c10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587d20` | `—` | `0x587d20` |
| `FUN_00587ce0` | `—` | `0x587ce0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x587d14` | FUN_00587ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587f96` | FUN_00587d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
