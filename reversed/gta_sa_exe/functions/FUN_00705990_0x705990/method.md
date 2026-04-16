# Function: `FUN_00705990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705990` |
| **Signature** | `undefined FUN_00705990(void)` |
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
    BB0["Block 0\n0x705990\n0x7059a9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705990 | 0x7059a9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x705400, 8) |
| call_arg | callee: (ram, 0x705400, 8) |
| call_arg | callee: (ram, 0x401cd6, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00705990["FUN_00705990"]
    FUN_00706520_caller["FUN_00706520"]
    FUN_00706520_caller --> FUN_00705990
    FUN_00706460_caller["FUN_00706460"]
    FUN_00706460_caller --> FUN_00705990
    FUN_00706440_caller["FUN_00706440"]
    FUN_00706440_caller --> FUN_00705990
    FUN_00705400_callee["FUN_00705400"]
    FUN_00705990 -->|"call"| FUN_00705400_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00705990 -->|"call"| FUN_00705400_callee
    FUN_00401cd6_callee["FUN_00401cd6"]
    FUN_00705990 -->|"call"| FUN_00401cd6_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706520` | `—` | `0x706520` |
| `FUN_00706460` | `—` | `0x706460` |
| `FUN_00706440` | `—` | `0x706440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00705400` | `—` | `0x705400` | `0x705996` | No | No |  |
| `FUN_00705400` | `—` | `0x705400` | `0x70599e` | No | No |  |
| `FUN_00401cd6` | `—` | `0x401cd6` | `0x7059a9` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7064d0` | FUN_00706460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706443` | FUN_00706440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7065f2` | FUN_00706520 | — | UNCONDITIONAL_CALL | Yes | Yes |
