# Function: `FUN_005e0480`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e0480` |
| **Signature** | `undefined FUN_005e0480(void)` |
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
    BB0["Block 0\n0x5e0480\n0x5e0498"]
    BB1["Block 1\n0x5e049a\n0x5e04a3"]
    BB2["Block 2\n0x5e04a6\n0x5e04a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e0480 | 0x5e0498 | 0 | 2 |
| 1 | 0x5e049a | 0x5e04a3 | 1 | 1 |
| 2 | 0x5e04a6 | 0x5e04a7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e0480["FUN_005e0480"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_005e0480 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_005e0480 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x5e0491` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e04a3` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x660cf3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x681f78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
