# Function: `FUN_014afe2c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afe2c` |
| **Signature** | `undefined FUN_014afe2c(void)` |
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
    BB0["Block 0\n0x14afe2c\n0x14afe57"]
    BB1["Block 1\n0x14afe59\n0x14afe65"]
    BB2["Block 2\n0x14afe68\n0x14afe7a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afe2c | 0x14afe57 | 0 | 2 |
| 1 | 0x14afe59 | 0x14afe65 | 1 | 1 |
| 2 | 0x14afe68 | 0x14afe7a | 2 | 0 |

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
| call_arg | callee: (ram, 0x14afbec, 8) |
| call_arg | callee: (ram, 0x14afc9c, 8) |
| call_arg | callee: (ram, 0x14afe0c, 8) |
| call_arg | callee: (ram, 0x14afc4c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afe2c["FUN_014afe2c"]
    FUN_014af8bc_caller["FUN_014af8bc"]
    FUN_014af8bc_caller --> FUN_014afe2c
    FUN_014afbec_callee["FUN_014afbec"]
    FUN_014afe2c -->|"call"| FUN_014afbec_callee
    FUN_014afc9c_callee["FUN_014afc9c"]
    FUN_014afe2c -->|"call"| FUN_014afc9c_callee
    FUN_014afe0c_callee["FUN_014afe0c"]
    FUN_014afe2c -->|"call"| FUN_014afe0c_callee
    FUN_014afc4c_callee["FUN_014afc4c"]
    FUN_014afe2c -->|"call"| FUN_014afc4c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014af8bc` | `—` | `0x14af8bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014afbec` | `—` | `0x14afbec` | `0x14afe3d` | No | No |  |
| `FUN_014afc9c` | `—` | `0x14afc9c` | `0x14afe4d` | No | No |  |
| `FUN_014afe0c` | `—` | `0x14afe0c` | `0x14afe5d` | No | No |  |
| `FUN_014afc4c` | `—` | `0x14afc4c` | `0x14afe6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14afacb` | FUN_014af8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
