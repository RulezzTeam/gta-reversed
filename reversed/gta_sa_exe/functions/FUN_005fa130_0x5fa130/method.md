# Function: `FUN_005fa130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fa130` |
| **Signature** | `undefined FUN_005fa130(void)` |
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
    BB0["Block 0\n0x5fa130\n0x5fa138"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fa130 | 0x5fa138 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x402061, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fa130["FUN_005fa130"]
    FUN_005fbdf0_caller["FUN_005fbdf0"]
    FUN_005fbdf0_caller --> FUN_005fa130
    FUN_005fc070_caller["FUN_005fc070"]
    FUN_005fc070_caller --> FUN_005fa130
    FUN_005fbf50_caller["FUN_005fbf50"]
    FUN_005fbf50_caller --> FUN_005fa130
    FUN_005fb590_caller["FUN_005fb590"]
    FUN_005fb590_caller --> FUN_005fa130
    FUN_005fbd10_caller["FUN_005fbd10"]
    FUN_005fbd10_caller --> FUN_005fa130
    FUN_005fb540_caller["FUN_005fb540"]
    FUN_005fb540_caller --> FUN_005fa130
    FUN_005fbe70_caller["FUN_005fbe70"]
    FUN_005fbe70_caller --> FUN_005fa130
    FUN_005fb670_caller["FUN_005fb670"]
    FUN_005fb670_caller --> FUN_005fa130
    FUN_005fbb90_caller["FUN_005fbb90"]
    FUN_005fbb90_caller --> FUN_005fa130
    FUN_005fbcb0_caller["FUN_005fbcb0"]
    FUN_005fbcb0_caller --> FUN_005fa130
    FUN_00402061_callee["FUN_00402061"]
    FUN_005fa130 -->|"call"| FUN_00402061_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fbdf0` | `—` | `0x5fbdf0` |
| `FUN_005fc070` | `—` | `0x5fc070` |
| `FUN_005fbf50` | `—` | `0x5fbf50` |
| `FUN_005fb590` | `—` | `0x5fb590` |
| `FUN_005fbd10` | `—` | `0x5fbd10` |
| `FUN_005fb540` | `—` | `0x5fb540` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |
| `FUN_005fb670` | `—` | `0x5fb670` |
| `FUN_005fbb90` | `—` | `0x5fbb90` |
| `FUN_005fbcb0` | `—` | `0x5fbcb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00402061` | `—` | `0x402061` | `0x5fa138` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbcf0` | FUN_005fbcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb656` | FUN_005fb590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbdbf` | FUN_005fbd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbe41` | FUN_005fbdf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb573` | FUN_005fb540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbede` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbf08` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb6b5` | FUN_005fb670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc0e9` | FUN_005fc070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fbc03` | FUN_005fbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fc020` | FUN_005fbf50 | — | UNCONDITIONAL_CALL | Yes | Yes |
