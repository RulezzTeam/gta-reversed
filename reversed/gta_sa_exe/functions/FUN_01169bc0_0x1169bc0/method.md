# Function: `FUN_01169bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1169bc0` |
| **Signature** | `undefined FUN_01169bc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1169bc0\n0x1169be8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1169bc0 | 0x1169be8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115ce10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01169bc0["FUN_01169bc0"]
    FUN_01169f00_caller["FUN_01169f00"]
    FUN_01169f00_caller --> FUN_01169bc0
    FUN_01169bf0_caller["FUN_01169bf0"]
    FUN_01169bf0_caller --> FUN_01169bc0
    FUN_01169c90_caller["FUN_01169c90"]
    FUN_01169c90_caller --> FUN_01169bc0
    _strlen_callee["_strlen"]
    FUN_01169bc0 -->|"call"| _strlen_callee
    _strncmp_callee["_strncmp"]
    FUN_01169bc0 -->|"call"| _strncmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01169f00` | `—` | `0x1169f00` |
| `FUN_01169bf0` | `—` | `0x1169bf0` |
| `FUN_01169c90` | `—` | `0x1169c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strlen` | `—` | `0x115b620` | `0x1169bc8` | No | No |  |
| `_strncmp` | `—` | `0x115ce10` | `0x1169bda` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1169bf7` | FUN_01169bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d71` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169d81` | FUN_01169c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1169f4a` | FUN_01169f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
