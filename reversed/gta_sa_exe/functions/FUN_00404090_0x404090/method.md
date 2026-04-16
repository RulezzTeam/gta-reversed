# Function: `FUN_00404090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404090` |
| **Signature** | `undefined FUN_00404090(void)` |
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
    BB0["Block 0\n0x404090\n0x404096"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404090 | 0x404096 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403fa0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404090["FUN_00404090"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_00404090
    FUN_005a32d0_caller["FUN_005a32d0"]
    FUN_005a32d0_caller --> FUN_00404090
    FUN_00538090_caller["FUN_00538090"]
    FUN_00538090_caller --> FUN_00404090
    FUN_00403fa0_callee["FUN_00403fa0"]
    FUN_00404090 -->|"call"| FUN_00403fa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005a32d0` | `—` | `0x5a32d0` |
| `FUN_00538090` | `—` | `0x538090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403fa0` | `—` | `0x403fa0` | `0x404096` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53815a` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53817d` | FUN_00538090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592f43` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a33f0` | FUN_005a32d0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74498` | — | FUN_00404090 | — | READ | Yes | Yes |
