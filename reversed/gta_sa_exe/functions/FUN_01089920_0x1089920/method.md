# Function: `FUN_01089920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089920` |
| **Signature** | `undefined FUN_01089920(void)` |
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
    BB0["Block 0\n0x1089920\n0x108994b"]
    BB1["Block 1\n0x108994d\n0x1089959"]
    BB2["Block 2\n0x108995c\n0x108996e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089920 | 0x108994b | 0 | 2 |
| 1 | 0x108994d | 0x1089959 | 1 | 1 |
| 2 | 0x108995c | 0x108996e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uStack_40` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10896e0, 8) |
| call_arg | callee: (ram, 0x1089790, 8) |
| call_arg | callee: (ram, 0x1089900, 8) |
| call_arg | callee: (ram, 0x1089740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089920["FUN_01089920"]
    FUN_010893b0_caller["FUN_010893b0"]
    FUN_010893b0_caller --> FUN_01089920
    FUN_010896e0_callee["FUN_010896e0"]
    FUN_01089920 -->|"call"| FUN_010896e0_callee
    FUN_01089790_callee["FUN_01089790"]
    FUN_01089920 -->|"call"| FUN_01089790_callee
    FUN_01089900_callee["FUN_01089900"]
    FUN_01089920 -->|"call"| FUN_01089900_callee
    FUN_01089740_callee["FUN_01089740"]
    FUN_01089920 -->|"call"| FUN_01089740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010893b0` | `—` | `0x10893b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010896e0` | `—` | `0x10896e0` | `0x1089931` | No | No |  |
| `FUN_01089790` | `—` | `0x1089790` | `0x1089941` | No | No |  |
| `FUN_01089900` | `—` | `0x1089900` | `0x1089951` | No | No |  |
| `FUN_01089740` | `—` | `0x1089740` | `0x1089960` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10895bf` | FUN_010893b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
