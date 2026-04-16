# Function: `FUN_01097f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1097f50` |
| **Signature** | `undefined FUN_01097f50(void)` |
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
    BB0["Block 0\n0x1097f50\n0x1097f6b"]
    BB1["Block 1\n0x1097f6d\n0x1097f83"]
    BB2["Block 2\n0x1097f8c\n0x1097f8f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1097f50 | 0x1097f6b | 0 | 2 |
| 1 | 0x1097f6d | 0x1097f83 | 1 | 1 |
| 2 | 0x1097f8c | 0x1097f8f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc22b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01097f50["FUN_01097f50"]
    FUN_01097e80_caller["FUN_01097e80"]
    FUN_01097e80_caller --> FUN_01097f50
    FUN_00cc22b0_callee["FUN_00cc22b0"]
    FUN_01097f50 -->|"call"| FUN_00cc22b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01097e80` | `—` | `0x1097e80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc22b0` | `—` | `0xcc22b0` | `0x1097f5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1097e8f` | FUN_01097e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
