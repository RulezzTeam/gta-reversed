# Function: `FUN_01166ab2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1166ab2` |
| **Signature** | `undefined FUN_01166ab2(void)` |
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
    BB0["Block 0\n0x1166ab2\n0x1166ab2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1166ab2 | 0x1166ab2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15579c2, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01166ab2["FUN_01166ab2"]
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> FUN_01166ab2
    None_callee[""]
    FUN_01166ab2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135e70` | `—` | `0x1135e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15579c2, 4)` | `—` | `(ram, 0x15579c2, 4)` | `0x1166ab2` | Yes | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135f56` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113600f` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11360b0` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136162` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136214` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11362c6` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136378` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113642a` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11364dc` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113658e` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1136640` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11366f2` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11367a4` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15579c2` | — | FUN_01166ab2 | — | INDIRECTION | No | Yes |
