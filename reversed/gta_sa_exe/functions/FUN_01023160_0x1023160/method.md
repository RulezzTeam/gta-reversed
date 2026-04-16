# Function: `FUN_01023160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1023160` |
| **Signature** | `undefined FUN_01023160(void)` |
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
    BB0["Block 0\n0x1023160\n0x1023186"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1023160 | 0x1023186 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10212a0, 8) |
| call_arg | callee: (ram, 0x1023060, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01023160["FUN_01023160"]
    FUN_010220e0_caller["FUN_010220e0"]
    FUN_010220e0_caller --> FUN_01023160
    FUN_010212a0_callee["FUN_010212a0"]
    FUN_01023160 -->|"call"| FUN_010212a0_callee
    FUN_01023060_callee["FUN_01023060"]
    FUN_01023160 -->|"call"| FUN_01023060_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010220e0` | `—` | `0x10220e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010212a0` | `—` | `0x10212a0` | `0x1023168` | No | No |  |
| `FUN_01023060` | `—` | `0x1023060` | `0x1023173` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10224e1` | FUN_010220e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
