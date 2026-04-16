# Function: `thunk_FUN_00405175`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405170` |
| **Signature** | `undefined thunk_FUN_00405175(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00405175` @ `0x405175` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403803\n0x405170"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403803 | 0x405170 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x405175, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00405175["thunk_FUN_00405175"]
    FUN_0040ed80_caller["FUN_0040ed80"]
    FUN_0040ed80_caller --> thunk_FUN_00405175
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> thunk_FUN_00405175
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> thunk_FUN_00405175
    FUN_00405175_callee["FUN_00405175"]
    thunk_FUN_00405175 -->|"call"| FUN_00405175_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040ed80` | `—` | `0x40ed80` |
| `FUN_0040e670` | `—` | `0x40e670` |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00405175` | `—` | `0x405175` | `0x403808` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ec7d` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40edbd` | FUN_0040ed80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e8b1` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e92a` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x403803` | thunk_FUN_00405175 | thunk_FUN_00405175 | — | UNCONDITIONAL_JUMP | No | Yes |
