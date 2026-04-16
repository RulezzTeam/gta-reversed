# Function: `FUN_00552380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552380` |
| **Signature** | `undefined FUN_00552380(void)` |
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
    BB0["Block 0\n0x552380\n0x552386"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552380 | 0x552386 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552380["FUN_00552380"]
    FUN_00552cd0_caller["FUN_00552cd0"]
    FUN_00552cd0_caller --> FUN_00552380
    FUN_005335e0_caller["FUN_005335e0"]
    FUN_005335e0_caller --> FUN_00552380
    FUN_00552240_callee["FUN_00552240"]
    FUN_00552380 -->|"call"| FUN_00552240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00552cd0` | `—` | `0x552cd0` |
| `FUN_005335e0` | `—` | `0x5335e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552240` | `—` | `0x552240` | `0x552386` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5335e5` | FUN_005335e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552cdf` | FUN_00552cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74484` | — | FUN_00552380 | — | READ | Yes | Yes |
