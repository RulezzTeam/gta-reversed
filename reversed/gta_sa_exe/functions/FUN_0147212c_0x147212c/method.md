# Function: `FUN_0147212c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x147212c` |
| **Signature** | `undefined FUN_0147212c(void)` |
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
    BB0["Block 0\n0x147212c\n0x147214a"]
    BB1["Block 1\n0x1472169\n0x1472183"]
    BB2["Block 2\n0x147214c\n0x1472167"]
    BB3["Block 3\n0x1472188\n0x147218c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x147212c | 0x147214a | 0 | 2 |
| 1 | 0x1472169 | 0x1472183 | 1 | 1 |
| 2 | 0x147214c | 0x1472167 | 1 | 1 |
| 3 | 0x1472188 | 0x147218c | 2 | 0 |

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
| call_arg | callee: (ram, 0x1467abc, 8) |
| call_arg | callee: (ram, 0x14721dc, 8) |
| call_arg | callee: (ram, 0x147238c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x147221c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0147212c["FUN_0147212c"]
    FUN_01471d5c_caller["FUN_01471d5c"]
    FUN_01471d5c_caller --> FUN_0147212c
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0147212c -->|"call"| FUN_01467abc_callee
    FUN_014721dc_callee["FUN_014721dc"]
    FUN_0147212c -->|"call"| FUN_014721dc_callee
    FUN_0147238c_callee["FUN_0147238c"]
    FUN_0147212c -->|"call"| FUN_0147238c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0147212c -->|"call"| FUN_0147210c_callee
    FUN_0147221c_callee["FUN_0147221c"]
    FUN_0147212c -->|"call"| FUN_0147221c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01471d5c` | `—` | `0x1471d5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x1472139` | No | No |  |
| `FUN_014721dc` | `—` | `0x14721dc` | `0x1472143` | No | No |  |
| `FUN_0147238c` | `—` | `0x147238c` | `0x147215c` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x1472174` | No | No |  |
| `FUN_0147221c` | `—` | `0x147221c` | `0x1472183` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1471f8e` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14720b0` | FUN_01471d5c | — | UNCONDITIONAL_CALL | Yes | Yes |
