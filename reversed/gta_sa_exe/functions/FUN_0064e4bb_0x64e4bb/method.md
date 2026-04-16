# Function: `FUN_0064e4bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e4bb` |
| **Signature** | `undefined FUN_0064e4bb(void)` |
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
    BB0["Block 0\n0x64e4bb\n0x64e4d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e4bb | 0x64e4d8 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| call_arg | callee: (ram, 0x6e3c80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064e4bb["FUN_0064e4bb"]
    FUN_0040107d_caller["FUN_0040107d"]
    FUN_0040107d_caller --> FUN_0064e4bb
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_0064e4bb -->|"call"| FUN_006e3b00_callee
    FUN_006e3c80_callee["FUN_006e3c80"]
    FUN_0064e4bb -->|"call"| FUN_006e3c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040107d` | `—` | `0x40107d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x64e4c9` | No | No |  |
| `FUN_006e3c80` | `—` | `0x6e3c80` | `0x64e4d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401083` | FUN_0040107d | — | UNCONDITIONAL_CALL | Yes | Yes |
