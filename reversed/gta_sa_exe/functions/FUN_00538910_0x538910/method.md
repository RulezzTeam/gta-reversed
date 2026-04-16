# Function: `FUN_00538910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538910` |
| **Signature** | `undefined FUN_00538910(void)` |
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
    BB0["Block 0\n0x538910\n0x538922"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538910 | 0x538922 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8232d8, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538910["FUN_00538910"]
    FUN_004c6bd0_caller["FUN_004c6bd0"]
    FUN_004c6bd0_caller --> FUN_00538910
    FUN_00460500_caller["FUN_00460500"]
    FUN_00460500_caller --> FUN_00538910
    FUN_005b2ad0_caller["FUN_005b2ad0"]
    FUN_005b2ad0_caller --> FUN_00538910
    FUN_008232d8_callee["FUN_008232d8"]
    FUN_00538910 -->|"call"| FUN_008232d8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c6bd0` | `—` | `0x4c6bd0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_005b2ad0` | `—` | `0x5b2ad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008232d8` | `—` | `0x8232d8` | `0x53891a` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b2ae4` | FUN_005b2ad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6bdf` | FUN_004c6bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c34b` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
