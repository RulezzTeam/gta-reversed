# Function: `FUN_004d6c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6c00` |
| **Signature** | `undefined FUN_004d6c00(void)` |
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
    BB0["Block 0\n0x4d6c00\n0x4d6c11"]
    BB1["Block 1\n0x4d6c11\n0x4d6c11"]
    BB2["Block 2\n0x4d6c14\n0x4d6c1b"]
    BB3["Block 3\n0x4d6c1d\n0x4d6c21"]
    BB4["Block 4\n0x4d6c2a\n0x4d6c2a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6c00 | 0x4d6c11 | 0 | 1 |
| 1 | 0x4d6c11 | 0x4d6c11 | 3 | 2 |
| 2 | 0x4d6c14 | 0x4d6c1b | 1 | 2 |
| 3 | 0x4d6c1d | 0x4d6c21 | 1 | 1 |
| 4 | 0x4d6c2a | 0x4d6c2a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6c00["FUN_004d6c00"]
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_004d6c00
    None_callee[""]
    FUN_004d6c00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d6c21` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cdcb` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6123` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
