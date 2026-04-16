# Function: `FUN_014afe7c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14afe7c` |
| **Signature** | `undefined FUN_014afe7c(void)` |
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
    BB0["Block 0\n0x14afe7c\n0x14afe9a"]
    BB1["Block 1\n0x14afe9c\n0x14afeca"]
    BB2["Block 2\n0x14afece\n0x14afed1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14afe7c | 0x14afe9a | 0 | 2 |
| 1 | 0x14afe9c | 0x14afeca | 1 | 1 |
| 2 | 0x14afece | 0x14afed1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14b0e1c, 8) |
| call_arg | callee: (ram, 0x14b132c, 8) |
| call_arg | callee: (ram, 0x14b132c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014afe7c["FUN_014afe7c"]
    FUN_014afedc_caller["FUN_014afedc"]
    FUN_014afedc_caller --> FUN_014afe7c
    _memcmp_callee["_memcmp"]
    FUN_014afe7c -->|"call"| _memcmp_callee
    FUN_014b132c_callee["FUN_014b132c"]
    FUN_014afe7c -->|"call"| FUN_014b132c_callee
    FUN_014b132c_callee["FUN_014b132c"]
    FUN_014afe7c -->|"call"| FUN_014b132c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014afedc` | `—` | `0x14afedc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcmp` | `—` | `0x14b0e1c` | `0x14afe90` | No | No |  |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14afeaa` | No | No |  |
| `FUN_014b132c` | `—` | `0x14b132c` | `0x14afebd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14affc4` | FUN_014afedc | — | UNCONDITIONAL_CALL | Yes | Yes |
