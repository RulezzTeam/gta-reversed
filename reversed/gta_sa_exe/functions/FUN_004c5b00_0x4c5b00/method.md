# Function: `FUN_004c5b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5b00` |
| **Signature** | `undefined FUN_004c5b00(void)` |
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
    BB0["Block 0\n0x4c5b00\n0x4c5b0e"]
    BB1["Block 1\n0x4c5b10\n0x4c5b17"]
    BB2["Block 2\n0x4c5b19\n0x4c5b24"]
    BB3["Block 3\n0x4c5b2a\n0x4c5b2d"]
    BB4["Block 4\n0x4c5b26\n0x4c5b29"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5b00 | 0x4c5b0e | 0 | 2 |
| 1 | 0x4c5b10 | 0x4c5b17 | 1 | 2 |
| 2 | 0x4c5b19 | 0x4c5b24 | 1 | 2 |
| 3 | 0x4c5b2a | 0x4c5b2d | 3 | 0 |
| 4 | 0x4c5b26 | 0x4c5b29 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5b00["FUN_004c5b00"]
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_004c5b00
    None_callee[""]
    FUN_004c5b00 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ab10` | `—` | `0x45ab10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c5b12` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab2e` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473f2e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
