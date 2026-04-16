# Function: `FUN_0069c3f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69c3f7` |
| **Signature** | `undefined FUN_0069c3f7(void)` |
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
    BB0["Block 0\n0x69c3f7\n0x69c461"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69c3f7 | 0x69c461 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x69bb80, 8) |
| call_arg | callee: (ram, 0x69bca0, 8) |
| call_arg | callee: (ram, 0x69bbf0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069c3f7["FUN_0069c3f7"]
    FUN_00401258_caller["FUN_00401258"]
    FUN_00401258_caller --> FUN_0069c3f7
    FUN_0069bb80_callee["FUN_0069bb80"]
    FUN_0069c3f7 -->|"call"| FUN_0069bb80_callee
    FUN_0069bca0_callee["FUN_0069bca0"]
    FUN_0069c3f7 -->|"call"| FUN_0069bca0_callee
    FUN_0069bbf0_callee["FUN_0069bbf0"]
    FUN_0069c3f7 -->|"call"| FUN_0069bbf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401258` | `—` | `0x401258` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069bb80` | `—` | `0x69bb80` | `0x69c427` | No | No |  |
| `FUN_0069bca0` | `—` | `0x69bca0` | `0x69c43d` | No | No |  |
| `FUN_0069bbf0` | `—` | `0x69bbf0` | `0x69c44e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40126a` | FUN_00401258 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_0069c3f7 | — | READ | Yes | Yes |
