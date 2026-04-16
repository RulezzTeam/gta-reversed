# Function: `FUN_012a9e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9e60` |
| **Signature** | `undefined FUN_012a9e60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9e60\n0x12a9e7b"]
    BB1["Block 1\n0x12a9e7d\n0x12a9ea5"]
    BB2["Block 2\n0x12a9eae\n0x12a9eb1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9e60 | 0x12a9e7b | 0 | 2 |
| 1 | 0x12a9e7d | 0x12a9ea5 | 1 | 1 |
| 2 | 0x12a9eae | 0x12a9eb1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9e60["FUN_012a9e60"]
    FUN_012a9b50_caller["FUN_012a9b50"]
    FUN_012a9b50_caller --> FUN_012a9e60
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_012a9e60 -->|"call"| FUN_00cc22b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9b50` | `—` | `0x12a9b50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x12a9e6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9b5f` | FUN_012a9b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
