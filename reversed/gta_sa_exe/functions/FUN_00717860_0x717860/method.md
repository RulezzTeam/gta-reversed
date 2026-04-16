# Function: `FUN_00717860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717860` |
| **Signature** | `undefined FUN_00717860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x717860\n0x717868"]
    BB1["Block 1\n0x71786a\n0x717881"]
    BB2["Block 2\n0x717883\n0x717889"]
    BB3["Block 3\n0x717890\n0x717894"]
    BB4["Block 4\n0x717896\n0x7178aa"]
    BB5["Block 5\n0x7178ac\n0x7178b0"]
    BB6["Block 6\n0x7178b2\n0x7178b9"]
    BB7["Block 7\n0x7178bf\n0x7178d8"]
    BB8["Block 8\n0x7178da\n0x7178df"]
    BB9["Block 9\n0x7178e0\n0x7178e1"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717860 | 0x717868 | 0 | 2 |
| 1 | 0x71786a | 0x717881 | 1 | 2 |
| 2 | 0x717883 | 0x717889 | 1 | 1 |
| 3 | 0x717890 | 0x717894 | 2 | 2 |
| 4 | 0x717896 | 0x7178aa | 1 | 2 |
| 5 | 0x7178ac | 0x7178b0 | 1 | 1 |
| 6 | 0x7178b2 | 0x7178b9 | 2 | 1 |
| 7 | 0x7178bf | 0x7178d8 | 2 | 2 |
| 8 | 0x7178da | 0x7178df | 2 | 1 |
| 9 | 0x7178e0 | 0x7178e1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00717860["FUN_00717860"]
    FUN_00717900_caller["FUN_00717900"]
    FUN_00717900_caller --> FUN_00717860
    FUN_00717c50_caller["FUN_00717c50"]
    FUN_00717c50_caller --> FUN_00717860
    FUN_00717d30_caller["FUN_00717d30"]
    FUN_00717d30_caller --> FUN_00717860
    FUN_00717c20_caller["FUN_00717c20"]
    FUN_00717c20_caller --> FUN_00717860
    FUN_00563280_callee["FUN_00563280"]
    FUN_00717860 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00717860 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00717900` | `—` | `0x717900` |
| `FUN_00717c50` | `—` | `0x717c50` |
| `FUN_00717d30` | `—` | `0x717d30` |
| `FUN_00717c20` | `—` | `0x717c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x717897` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7178b0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71791f` | FUN_00717900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717c29` | FUN_00717c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717c59` | FUN_00717c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717c76` | FUN_00717c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718568` | FUN_00717d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
