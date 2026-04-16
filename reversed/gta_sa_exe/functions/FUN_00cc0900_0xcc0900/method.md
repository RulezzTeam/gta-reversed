# Function: `FUN_00cc0900`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0900` |
| **Signature** | `undefined FUN_00cc0900(void)` |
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
    BB0["Block 0\n0xcc0900\n0xcc094e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0900 | 0xcc094e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc0ad0, 8) |
| call_arg | callee: (ram, 0xcc2a50, 8) |
| call_arg | callee: (ram, 0xcc0a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0900["FUN_00cc0900"]
    FUN_00cbef80_caller["FUN_00cbef80"]
    FUN_00cbef80_caller --> FUN_00cc0900
    FUN_00cc0ad0_callee["FUN_00cc0ad0"]
    FUN_00cc0900 -->|"call"| FUN_00cc0ad0_callee
    FUN_00cc2a50_callee["FUN_00cc2a50"]
    FUN_00cc0900 -->|"call"| FUN_00cc2a50_callee
    FUN_00cc0a00_callee["FUN_00cc0a00"]
    FUN_00cc0900 -->|"call"| FUN_00cc0a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbef80` | `—` | `0xcbef80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc0ad0` | `—` | `0xcc0ad0` | `0xcc0914` | No | No |  |
| `FUN_00cc2a50` | `—` | `0xcc2a50` | `0xcc092c` | No | No |  |
| `FUN_00cc0a00` | `—` | `0xcc0a00` | `0xcc0943` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbefa8` | FUN_00cbef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
