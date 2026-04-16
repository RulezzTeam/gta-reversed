# Function: `FUN_01089e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089e50` |
| **Signature** | `undefined FUN_01089e50(void)` |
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
    BB0["Block 0\n0x1089e50\n0x1089e66"]
    BB1["Block 1\n0x1089e6c\n0x1089e6c"]
    BB2["Block 2\n0x1089e68\n0x1089e6a"]
    BB3["Block 3\n0x1089e71\n0x1089e72"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089e50 | 0x1089e66 | 0 | 2 |
| 1 | 0x1089e6c | 0x1089e6c | 1 | 1 |
| 2 | 0x1089e68 | 0x1089e6a | 1 | 1 |
| 3 | 0x1089e71 | 0x1089e72 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089e80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089e50["FUN_01089e50"]
    FUN_01089c00_caller["FUN_01089c00"]
    FUN_01089c00_caller --> FUN_01089e50
    FUN_01089e80_callee["FUN_01089e80"]
    FUN_01089e50 -->|"call"| FUN_01089e80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089c00` | `—` | `0x1089c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089e80` | `—` | `0x1089e80` | `0x1089e5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1089c95` | FUN_01089c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
