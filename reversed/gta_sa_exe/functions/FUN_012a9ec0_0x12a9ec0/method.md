# Function: `FUN_012a9ec0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a9ec0` |
| **Signature** | `undefined FUN_012a9ec0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x12a9ec0\n0x12a9ee0"]
    BB1["Block 1\n0x12a9ee2\n0x12a9eea"]
    BB2["Block 2\n0x12a9eed\n0x12a9eed"]
    BB3["Block 3\n0x12a9eed\n0x12a9eed"]
    BB4["Block 4\n0x12a9efe\n0x12a9f03"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a9ec0 | 0x12a9ee0 | 0 | 2 |
| 1 | 0x12a9ee2 | 0x12a9eea | 1 | 1 |
| 2 | 0x12a9eed | 0x12a9eed | 2 | 2 |
| 3 | 0x12a9eed | 0x12a9eed | 1 | 1 |
| 4 | 0x12a9efe | 0x12a9f03 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar1` | local | 4 |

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
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_012a9ec0["FUN_012a9ec0"]
    FUN_012a9b70_caller["FUN_012a9b70"]
    FUN_012a9b70_caller --> FUN_012a9ec0
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_012a9ec0 -->|"call"| FUN_00cc22b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a9b70` | `—` | `0x12a9b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x12a9ed1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a9b7f` | FUN_012a9b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
