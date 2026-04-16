# Function: `FUN_0076fc31`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fc31` |
| **Signature** | `undefined FUN_0076fc31(void)` |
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
    BB0["Block 0\n0x76fc31\n0x76fc3a"]
    BB1["Block 1\n0x76fc3c\n0x76fc43"]
    BB2["Block 2\n0x76fc45\n0x76fc59"]
    BB3["Block 3\n0x76fc5c\n0x76fc61"]
    BB4["Block 4\n0x76fc62\n0x76fc63"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fc31 | 0x76fc3a | 0 | 2 |
| 1 | 0x76fc3c | 0x76fc43 | 1 | 2 |
| 2 | 0x76fc45 | 0x76fc59 | 1 | 1 |
| 3 | 0x76fc5c | 0x76fc61 | 2 | 1 |
| 4 | 0x76fc62 | 0x76fc63 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76eb84, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fc31["FUN_0076fc31"]
    FUN_00771f9d_caller["FUN_00771f9d"]
    FUN_00771f9d_caller --> FUN_0076fc31
    FUN_0076eb84_callee["FUN_0076eb84"]
    FUN_0076fc31 -->|"call"| FUN_0076eb84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00771f9d` | `—` | `0x771f9d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076eb84` | `—` | `0x76eb84` | `0x76fc51` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7724aa` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772370` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7723c0` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7723f8` | FUN_00771f9d | — | UNCONDITIONAL_CALL | Yes | Yes |
