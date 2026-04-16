# Function: `FUN_01485d9c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1485d9c` |
| **Signature** | `undefined FUN_01485d9c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x1485d9c\n0x1485db9"]
    BB1["Block 1\n0x1485dd3\n0x1485dd8"]
    BB2["Block 2\n0x1485dbb\n0x1485dc5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1485d9c | 0x1485db9 | 0 | 2 |
| 1 | 0x1485dd3 | 0x1485dd8 | 1 | 0 |
| 2 | 0x1485dbb | 0x1485dc5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01485d9c["FUN_01485d9c"]
    FUN_01485d5c_caller["FUN_01485d5c"]
    FUN_01485d5c_caller --> FUN_01485d9c
    FUN_01485dfc_caller["FUN_01485dfc"]
    FUN_01485dfc_caller --> FUN_01485d9c
    None_callee[""]
    FUN_01485d9c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01485d5c` | `—` | `0x1485d5c` |
| `FUN_01485dfc` | `—` | `0x1485dfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1485dc5` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1485d6e` | FUN_01485d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485f5f` | FUN_01485dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
