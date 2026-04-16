# Function: `FUN_0063c940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c940` |
| **Signature** | `undefined FUN_0063c940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x63c940\n0x63c942"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c940 | 0x63c942 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403e05, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c940["FUN_0063c940"]
    FUN_0063ce00_caller["FUN_0063ce00"]
    FUN_0063ce00_caller --> FUN_0063c940
    FUN_0063dc90_caller["FUN_0063dc90"]
    FUN_0063dc90_caller --> FUN_0063c940
    FUN_0063cc30_caller["FUN_0063cc30"]
    FUN_0063cc30_caller --> FUN_0063c940
    FUN_0063cb10_caller["FUN_0063cb10"]
    FUN_0063cb10_caller --> FUN_0063c940
    FUN_0063dd00_caller["FUN_0063dd00"]
    FUN_0063dd00_caller --> FUN_0063c940
    FUN_00403e05_callee["FUN_00403e05"]
    FUN_0063c940 -->|"call"| FUN_00403e05_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063ce00` | `—` | `0x63ce00` |
| `FUN_0063dc90` | `—` | `0x63dc90` |
| `FUN_0063cc30` | `—` | `0x63cc30` |
| `FUN_0063cb10` | `—` | `0x63cb10` |
| `FUN_0063dd00` | `—` | `0x63dd00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403e05` | `—` | `0x403e05` | `0x63c942` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63cc60` | FUN_0063cc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63cb26` | FUN_0063cb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ce19` | FUN_0063ce00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dcd5` | FUN_0063dc90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63dd47` | FUN_0063dd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
