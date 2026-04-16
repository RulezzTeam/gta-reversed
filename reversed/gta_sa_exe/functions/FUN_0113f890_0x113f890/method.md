# Function: `FUN_0113f890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113f890` |
| **Signature** | `undefined FUN_0113f890(void)` |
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
    BB0["Block 0\n0x113f890\n0x113f8ab"]
    BB1["Block 1\n0x113f8ad\n0x113f8bd"]
    BB2["Block 2\n0x113f8c6\n0x113f8c9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113f890 | 0x113f8ab | 0 | 2 |
| 1 | 0x113f8ad | 0x113f8bd | 1 | 1 |
| 2 | 0x113f8c6 | 0x113f8c9 | 2 | 0 |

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
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0113f890["FUN_0113f890"]
    FUN_01244380_caller["FUN_01244380"]
    FUN_01244380_caller --> FUN_0113f890
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_0113f890 -->|"call"| FUN_00cc22b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01244380` | `—` | `0x1244380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x113f89c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x124438f` | FUN_01244380 | — | UNCONDITIONAL_CALL | Yes | Yes |
