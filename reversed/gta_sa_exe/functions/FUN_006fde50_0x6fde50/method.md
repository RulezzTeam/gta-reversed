# Function: `FUN_006fde50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fde50` |
| **Signature** | `undefined FUN_006fde50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6fde50\n0x6fde56"]
    BB1["Block 1\n0x6fde58\n0x6fde62"]
    BB2["Block 2\n0x6fde76\n0x6fde76"]
    BB3["Block 3\n0x6fde64\n0x6fde67"]
    BB4["Block 4\n0x6fde69\n0x6fde6c"]
    BB5["Block 5\n0x6fde72\n0x6fde74"]
    BB6["Block 6\n0x6fde6e\n0x6fde70"]
    BB7["Block 7\n0x6fde78\n0x6fde94"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fde50 | 0x6fde56 | 0 | 2 |
| 1 | 0x6fde58 | 0x6fde62 | 1 | 2 |
| 2 | 0x6fde76 | 0x6fde76 | 1 | 1 |
| 3 | 0x6fde64 | 0x6fde67 | 1 | 2 |
| 4 | 0x6fde69 | 0x6fde6c | 1 | 2 |
| 5 | 0x6fde72 | 0x6fde74 | 2 | 1 |
| 6 | 0x6fde6e | 0x6fde70 | 1 | 1 |
| 7 | 0x6fde78 | 0x6fde94 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74dbc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006fde50["FUN_006fde50"]
    FUN_006fe060_caller["FUN_006fe060"]
    FUN_006fe060_caller --> FUN_006fde50
    FUN_0074dbc0_callee["FUN_0074dbc0"]
    FUN_006fde50 -->|"call"| FUN_0074dbc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006fe060` | `—` | `0x6fe060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074dbc0` | `—` | `0x74dbc0` | `0x6fde89` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fdfaa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fe0c2` | FUN_006fe060 | — | UNCONDITIONAL_CALL | Yes | Yes |
