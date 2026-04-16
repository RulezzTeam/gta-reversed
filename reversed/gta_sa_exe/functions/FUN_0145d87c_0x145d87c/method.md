# Function: `FUN_0145d87c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d87c` |
| **Signature** | `undefined FUN_0145d87c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145d87c\n0x145d88e"]
    BB1["Block 1\n0x145d890\n0x145d8b7"]
    BB2["Block 2\n0x145d8ba\n0x145d8bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d87c | 0x145d88e | 0 | 2 |
| 1 | 0x145d890 | 0x145d8b7 | 1 | 1 |
| 2 | 0x145d8ba | 0x145d8bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| call_arg | callee: (ram, 0x145dd0c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d87c["FUN_0145d87c"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d87c
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d87c -->|"call"| FUN_0145d0ac_callee
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    FUN_0145d87c -->|"call"| FUN_0145dcfc_callee
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    FUN_0145d87c -->|"call"| FUN_0145dcfc_callee
    FUN_0145dd0c_callee["FUN_0145dd0c"]
    FUN_0145d87c -->|"call"| FUN_0145dd0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d886` | No | No |  |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145d894` | No | No |  |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145d8a1` | No | No |  |
| `FUN_0145dd0c` | `—` | `0x145dd0c` | `0x145d8b2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d33a` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
