# Function: `FUN_004ebfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ebfe0` |
| **Signature** | `undefined FUN_004ebfe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ebfe0\n0x4ebfe6"]
    BB1["Block 1\n0x4ebfed\n0x4ebfef"]
    BB2["Block 2\n0x4ec00d\n0x4ec01d"]
    BB3["Block 3\n0x4ebff1\n0x4ec00a"]
    BB4["Block 4\n0x4ebfe8\n0x4ebfea"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ebfe0 | 0x4ebfe6 | 0 | 2 |
| 1 | 0x4ebfed | 0x4ebfef | 1 | 2 |
| 2 | 0x4ec00d | 0x4ec01d | 1 | 0 |
| 3 | 0x4ebff1 | 0x4ec00a | 1 | 0 |
| 4 | 0x4ebfe8 | 0x4ebfea | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x4ef520, 8) |
| return | ['(const, 0x0, 4)', '(unique, 0x10000021 |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ebfe0["FUN_004ebfe0"]
    FUN_004ec190_caller["FUN_004ec190"]
    FUN_004ec190_caller --> FUN_004ebfe0
    FUN_005072c0_caller["FUN_005072c0"]
    FUN_005072c0_caller --> FUN_004ebfe0
    FUN_004ef520_callee["FUN_004ef520"]
    FUN_004ebfe0 -->|"call"| FUN_004ef520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ec190` | `—` | `0x4ec190` |
| `FUN_005072c0` | `—` | `0x5072c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef520` | `—` | `0x4ef520` | `0x4ebffe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5072c6` | FUN_005072c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ec1a5` | FUN_004ec190 | — | UNCONDITIONAL_CALL | Yes | Yes |
