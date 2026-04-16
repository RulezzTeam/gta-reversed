# Function: `FUN_007c3267`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c3267` |
| **Signature** | `undefined FUN_007c3267(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7c3267\n0x7c3619"]
    BB1["Block 1\n0x7c3710\n0x7c371a"]
    BB2["Block 2\n0x7c3720\n0x7c3734"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c3267 | 0x7c3619 | 0 | 2 |
| 1 | 0x7c3710 | 0x7c371a | 1 | 1 |
| 2 | 0x7c3720 | 0x7c3734 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auVar1` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 2 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa4, 4) |
| call_arg | callee: (const, 0x7d, 4) |
| call_arg | callee: (const, 0x66, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007c3267["FUN_007c3267"]
    FUN_007ba674_caller["FUN_007ba674"]
    FUN_007ba674_caller --> FUN_007c3267
    None_callee[""]
    FUN_007c3267 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3267 -->|"call"| None_callee
    None_callee[""]
    FUN_007c3267 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ba674` | `—` | `0x7ba674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa4, 4)` | `—` | `(const, 0xa4, 4)` | `0x7c351e` | No | No |  |
| `(const, 0x7d, 4)` | `—` | `(const, 0x7d, 4)` | `0x7c3611` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x7c3714` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ba73b` | FUN_007ba674 | — | UNCONDITIONAL_CALL | Yes | Yes |
