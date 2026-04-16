# Function: `FUN_006c8d67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c8d67` |
| **Signature** | `undefined FUN_006c8d67(void)` |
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
    BB0["Block 0\n0x6c8d67\n0x6c8deb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c8d67 | 0x6c8deb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pvStack_4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b0a90, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6c7fb0, 8) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c8d67["FUN_006c8d67"]
    FUN_00401443_caller["FUN_00401443"]
    FUN_00401443_caller --> FUN_006c8d67
    FUN_006b0a90_callee["FUN_006b0a90"]
    FUN_006c8d67 -->|"call"| FUN_006b0a90_callee
    FUN_006c7fb0_callee["FUN_006c7fb0"]
    FUN_006c8d67 -->|"call"| FUN_006c7fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401443` | `—` | `0x401443` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006b0a90` | `—` | `0x6b0a90` | `0x6c8d8b` | No | No |  |
| `FUN_006c7fb0` | `—` | `0x6c7fb0` | `0x6c8dbd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401455` | FUN_00401443 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006c8d67 | — | READ | Yes | Yes |
