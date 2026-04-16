# Function: `FUN_00788a0a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x788a0a` |
| **Signature** | `undefined FUN_00788a0a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x788a0a\n0x788a21"]
    BB1["Block 1\n0x788a23\n0x788a34"]
    BB2["Block 2\n0x788a47\n0x788a54"]
    BB3["Block 3\n0x788a36\n0x788a45"]
    BB4["Block 4\n0x788a59\n0x788a5b"]
    BB5["Block 5\n0x788a5c\n0x788a61"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x788a0a | 0x788a21 | 0 | 2 |
| 1 | 0x788a23 | 0x788a34 | 1 | 2 |
| 2 | 0x788a47 | 0x788a54 | 1 | 1 |
| 3 | 0x788a36 | 0x788a45 | 1 | 1 |
| 4 | 0x788a59 | 0x788a5b | 2 | 1 |
| 5 | 0x788a5c | 0x788a61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00788a0a["FUN_00788a0a"]
    FUN_0078fec7_caller["FUN_0078fec7"]
    FUN_0078fec7_caller --> FUN_00788a0a
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_00788a0a -->|"call"| FUN_00784f26_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0078fec7` | `—` | `0x78fec7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784f26` | `—` | `0x784f26` | `0x788a54` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x790064` | FUN_0078fec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x790189` | FUN_0078fec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7901a5` | FUN_0078fec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7902c2` | FUN_0078fec7 | — | UNCONDITIONAL_CALL | Yes | Yes |
