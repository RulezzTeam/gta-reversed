# Function: `FUN_0076fa58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76fa58` |
| **Signature** | `undefined FUN_0076fa58(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x76fa58\n0x76fa62"]
    BB1["Block 1\n0x76fa64\n0x76fa68"]
    BB2["Block 2\n0x76fa8d\n0x76fa8d"]
    BB3["Block 3\n0x76fa6a\n0x76fa7e"]
    BB4["Block 4\n0x76fa80\n0x76fa8b"]
    BB5["Block 5\n0x76fa8f\n0x76fa91"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76fa58 | 0x76fa62 | 0 | 2 |
| 1 | 0x76fa64 | 0x76fa68 | 1 | 2 |
| 2 | 0x76fa8d | 0x76fa8d | 2 | 1 |
| 3 | 0x76fa6a | 0x76fa7e | 2 | 2 |
| 4 | 0x76fa80 | 0x76fa8b | 1 | 1 |
| 5 | 0x76fa8f | 0x76fa91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823a0e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076fa58["FUN_0076fa58"]
    FUN_0076fa94_caller["FUN_0076fa94"]
    FUN_0076fa94_caller --> FUN_0076fa58
    FUN_00771648_caller["FUN_00771648"]
    FUN_00771648_caller --> FUN_0076fa58
    FUN_00823a0e_callee["FUN_00823a0e"]
    FUN_0076fa58 -->|"call"| FUN_00823a0e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076fa94` | `—` | `0x76fa94` |
| `FUN_00771648` | `—` | `0x771648` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823a0e` | `—` | `0x823a0e` | `0x76fa6e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x771653` | FUN_00771648 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76fa9b` | FUN_0076fa94 | — | UNCONDITIONAL_CALL | Yes | Yes |
