# Function: `FUN_012a9c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9c10` |
| **Signature** | `undefined FUN_012a9c10(void)` |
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
    BB0["Block 0\n0x12a9c10\n0x12a9c3d"]
    BB1["Block 1\n0x12a9c51\n0x12a9c57"]
    BB2["Block 2\n0x12a9c6b\n0x12a9cb1"]
    BB3["Block 3\n0x12a9c3f\n0x12a9c69"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9c10 | 0x12a9c3d | 0 | 1 |
| 1 | 0x12a9c51 | 0x12a9c57 | 2 | 2 |
| 2 | 0x12a9c6b | 0x12a9cb1 | 1 | 0 |
| 3 | 0x12a9c3f | 0x12a9c69 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a9b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9c10["FUN_012a9c10"]
    FUN_012a9990_caller["FUN_012a9990"]
    FUN_012a9990_caller --> FUN_012a9c10
    FUN_012a9b50_callee["FUN_012a9b50"]
    FUN_012a9c10 -->|"call"| FUN_012a9b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9990` | `—` | `0x12a9990` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a9b50` | `—` | `0x12a9b50` | `0x12a9c64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a99bb` | FUN_012a9990 | — | UNCONDITIONAL_CALL | Yes | Yes |
