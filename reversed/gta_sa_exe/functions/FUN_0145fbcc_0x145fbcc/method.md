# Function: `FUN_0145fbcc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fbcc` |
| **Signature** | `undefined FUN_0145fbcc(void)` |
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
    BB0["Block 0\n0x145fbcc\n0x145fbea"]
    BB1["Block 1\n0x145fc09\n0x145fc23"]
    BB2["Block 2\n0x145fbec\n0x145fc07"]
    BB3["Block 3\n0x145fc28\n0x145fc2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fbcc | 0x145fbea | 0 | 2 |
| 1 | 0x145fc09 | 0x145fc23 | 1 | 1 |
| 2 | 0x145fbec | 0x145fc07 | 1 | 1 |
| 3 | 0x145fc28 | 0x145fc2c | 2 | 0 |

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
| call_arg | callee: (ram, 0x145fe5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145fcec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fbcc["FUN_0145fbcc"]
    FUN_0145fa7c_caller["FUN_0145fa7c"]
    FUN_0145fa7c_caller --> FUN_0145fbcc
    FUN_0145f1bc_caller["FUN_0145f1bc"]
    FUN_0145f1bc_caller --> FUN_0145fbcc
    FUN_01467abc_callee["FUN_01467abc"]
    FUN_0145fbcc -->|"call"| FUN_01467abc_callee
    FUN_014721dc_callee["FUN_014721dc"]
    FUN_0145fbcc -->|"call"| FUN_014721dc_callee
    FUN_0145fe5c_callee["FUN_0145fe5c"]
    FUN_0145fbcc -->|"call"| FUN_0145fe5c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145fbcc -->|"call"| FUN_0147210c_callee
    FUN_0145fcec_callee["FUN_0145fcec"]
    FUN_0145fbcc -->|"call"| FUN_0145fcec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fa7c` | `—` | `0x145fa7c` |
| `FUN_0145f1bc` | `—` | `0x145f1bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01467abc` | `—` | `0x1467abc` | `0x145fbd9` | No | No |  |
| `FUN_014721dc` | `—` | `0x14721dc` | `0x145fbe3` | No | No |  |
| `FUN_0145fe5c` | `—` | `0x145fe5c` | `0x145fbfc` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145fc14` | No | No |  |
| `FUN_0145fcec` | `—` | `0x145fcec` | `0x145fc23` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145f5a7` | FUN_0145f1bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x145faee` | FUN_0145fa7c | — | UNCONDITIONAL_CALL | Yes | Yes |
