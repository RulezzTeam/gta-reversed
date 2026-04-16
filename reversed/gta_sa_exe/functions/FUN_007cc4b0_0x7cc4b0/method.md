# Function: `FUN_007cc4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc4b0` |
| **Signature** | `undefined FUN_007cc4b0(void)` |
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
    BB0["Block 0\n0x7cc4b0\n0x7cc4c6"]
    BB1["Block 1\n0x7cc4ca\n0x7cc4ce"]
    BB2["Block 2\n0x7cc4d0\n0x7cc4d7"]
    BB3["Block 3\n0x7cc4da\n0x7cc4de"]
    BB4["Block 4\n0x7cc4e0\n0x7cc4e6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc4b0 | 0x7cc4c6 | 0 | 1 |
| 1 | 0x7cc4ca | 0x7cc4ce | 2 | 2 |
| 2 | 0x7cc4d0 | 0x7cc4d7 | 1 | 1 |
| 3 | 0x7cc4da | 0x7cc4de | 2 | 2 |
| 4 | 0x7cc4e0 | 0x7cc4e6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cd8d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc4b0["FUN_007cc4b0"]
    FUN_00532d70_caller["FUN_00532d70"]
    FUN_00532d70_caller --> FUN_007cc4b0
    FUN_007cd8d0_callee["FUN_007cd8d0"]
    FUN_007cc4b0 -->|"call"| FUN_007cd8d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00532d70` | `—` | `0x532d70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cd8d0` | `—` | `0x7cd8d0` | `0x7cc4d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x532d93` | FUN_00532d70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9b8d0` | — | FUN_007cc4b0 | — | READ | Yes | Yes |
