# Function: `FUN_014aa52c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14aa52c` |
| **Signature** | `undefined FUN_014aa52c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x14aa52c\n0x14aa54a"]
    BB1["Block 1\n0x14aa569\n0x14aa583"]
    BB2["Block 2\n0x14aa54c\n0x14aa567"]
    BB3["Block 3\n0x14aa588\n0x14aa58c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14aa52c | 0x14aa54a | 0 | 2 |
| 1 | 0x14aa569 | 0x14aa583 | 1 | 1 |
| 2 | 0x14aa54c | 0x14aa567 | 1 | 1 |
| 3 | 0x14aa588 | 0x14aa58c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14aa4ac, 8) |
| call_arg | callee: (ram, 0x14aa69c, 8) |
| call_arg | callee: (ram, 0x14aa80c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14aa48c, 8) |
| call_arg | callee: (ram, 0x14aa6dc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014aa52c["FUN_014aa52c"]
    FUN_014a9dbc_caller["FUN_014a9dbc"]
    FUN_014a9dbc_caller --> FUN_014aa52c
    FUN_014aa4ac_callee["FUN_014aa4ac"]
    FUN_014aa52c -->|"call"| FUN_014aa4ac_callee
    FUN_014aa69c_callee["FUN_014aa69c"]
    FUN_014aa52c -->|"call"| FUN_014aa69c_callee
    FUN_014aa80c_callee["FUN_014aa80c"]
    FUN_014aa52c -->|"call"| FUN_014aa80c_callee
    FUN_014aa48c_callee["FUN_014aa48c"]
    FUN_014aa52c -->|"call"| FUN_014aa48c_callee
    FUN_014aa6dc_callee["FUN_014aa6dc"]
    FUN_014aa52c -->|"call"| FUN_014aa6dc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a9dbc` | `—` | `0x14a9dbc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014aa4ac` | `—` | `0x14aa4ac` | `0x14aa539` | No | No |  |
| `FUN_014aa69c` | `—` | `0x14aa69c` | `0x14aa543` | No | No |  |
| `FUN_014aa80c` | `—` | `0x14aa80c` | `0x14aa55c` | No | No |  |
| `FUN_014aa48c` | `—` | `0x14aa48c` | `0x14aa574` | No | No |  |
| `FUN_014aa6dc` | `—` | `0x14aa6dc` | `0x14aa583` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a9dff` | FUN_014a9dbc | — | UNCONDITIONAL_CALL | Yes | Yes |
