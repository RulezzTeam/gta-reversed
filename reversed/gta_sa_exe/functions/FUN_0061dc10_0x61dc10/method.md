# Function: `FUN_0061dc10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61dc10` |
| **Signature** | `undefined FUN_0061dc10(void)` |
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
    BB0["Block 0\n0x61dc10\n0x61dc12"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61dc10 | 0x61dc12 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406842, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061dc10["FUN_0061dc10"]
    FUN_00628a76_caller["FUN_00628a76"]
    FUN_00628a76_caller --> FUN_0061dc10
    FUN_00622eb0_caller["FUN_00622eb0"]
    FUN_00622eb0_caller --> FUN_0061dc10
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> FUN_0061dc10
    FUN_00406842_callee["FUN_00406842"]
    FUN_0061dc10 -->|"call"| FUN_00406842_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00628a76` | `—` | `0x628a76` |
| `FUN_00622eb0` | `—` | `0x622eb0` |
| `FUN_00626ac0` | `—` | `0x626ac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406842` | `—` | `0x406842` | `0x61dc12` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x622ef1` | FUN_00622eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628c40` | FUN_00628a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626d71` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
