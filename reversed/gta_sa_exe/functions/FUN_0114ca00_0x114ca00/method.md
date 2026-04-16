# Function: `FUN_0114ca00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x114ca00` |
| **Signature** | `undefined FUN_0114ca00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x114ca00\n0x114ca11"]
    BB1["Block 1\n0x114ca14\n0x114ca14"]
    BB2["Block 2\n0x114ca16\n0x114ca35"]
    BB3["Block 3\n0x114ca14\n0x114ca14"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x114ca00 | 0x114ca11 | 0 | 1 |
| 1 | 0x114ca14 | 0x114ca14 | 2 | 2 |
| 2 | 0x114ca16 | 0x114ca35 | 1 | 0 |
| 3 | 0x114ca14 | 0x114ca14 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xd507e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0114ca00["FUN_0114ca00"]
    FUN_0114c990_caller["FUN_0114c990"]
    FUN_0114c990_caller --> FUN_0114ca00
    FUN_0114cb30_caller["FUN_0114cb30"]
    FUN_0114cb30_caller --> FUN_0114ca00
    FUN_00d507e0_callee["FUN_00d507e0"]
    FUN_0114ca00 -->|"call"| FUN_00d507e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114c990` | `—` | `0x114c990` |
| `FUN_0114cb30` | `—` | `0x114cb30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d507e0` | `—` | `0xd507e0` | `0x114ca28` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x114c9af` | FUN_0114c990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cb5a` | FUN_0114cb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
