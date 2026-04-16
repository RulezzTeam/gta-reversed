# Function: `FUN_00403ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403ec0` |
| **Signature** | `undefined FUN_00403ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x403ec0\n0x403ed8"]
    BB1["Block 1\n0x403ef0\n0x403efa"]
    BB2["Block 2\n0x403eda\n0x403eed"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403ec0 | 0x403ed8 | 0 | 2 |
| 1 | 0x403ef0 | 0x403efa | 1 | 0 |
| 2 | 0x403eda | 0x403eed | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403ec0["FUN_00403ec0"]
    FUN_00481290_caller["FUN_00481290"]
    FUN_00481290_caller --> FUN_00403ec0
    FUN_005d4fd0_caller["FUN_005d4fd0"]
    FUN_005d4fd0_caller --> FUN_00403ec0
    None_callee[""]
    FUN_00403ec0 --->|"indirect"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_00403ec0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00481290` | `—` | `0x481290` |
| `FUN_005d4fd0` | `—` | `0x5d4fd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x403ec5` | Yes | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x403edb` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4812aa` | FUN_00481290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d511f` | FUN_005d4fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4849b5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
