# Function: `FUN_00404cac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404cac` |
| **Signature** | `undefined FUN_00404cac(void)` |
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
    BB0["Block 0\n0x404cac\n0x404cb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404cac | 0x404cb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a2cd1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404cac["FUN_00404cac"]
    FUN_005a2cb0_caller["FUN_005a2cb0"]
    FUN_005a2cb0_caller --> FUN_00404cac
    FUN_005a2cd1_callee["FUN_005a2cd1"]
    FUN_00404cac -->|"call"| FUN_005a2cd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a2cd1` | `—` | `0x5a2cd1` | `0x404cb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a2ccc` | FUN_005a2cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
