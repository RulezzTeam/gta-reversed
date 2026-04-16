# Function: `FUN_006f5300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5300` |
| **Signature** | `undefined FUN_006f5300(void)` |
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
    BB0["Block 0\n0x6f5300\n0x6f5306"]
    BB1["Block 1\n0x6f5308\n0x6f530a"]
    BB2["Block 2\n0x6f531c\n0x6f5322"]
    BB3["Block 3\n0x6f530c\n0x6f5319"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5300 | 0x6f5306 | 0 | 2 |
| 1 | 0x6f5308 | 0x6f530a | 1 | 2 |
| 2 | 0x6f531c | 0x6f5322 | 2 | 0 |
| 3 | 0x6f530c | 0x6f5319 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5300["FUN_006f5300"]
    FUN_00509ca0_caller["FUN_00509ca0"]
    FUN_00509ca0_caller --> FUN_006f5300
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_006f5300
    FUN_005bd830_caller["FUN_005bd830"]
    FUN_005bd830_caller --> FUN_006f5300
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_006f5300
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00509ca0` | `—` | `0x509ca0` |
| `FUN_006b1880` | `—` | `0x6b1880` |
| `FUN_005bd830` | `—` | `0x5bd830` |
| `FUN_006f2947` | `—` | `0x6f2947` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x509cbf` | FUN_00509ca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bdbf1` | FUN_005bd830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b21a6` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2a5d` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
