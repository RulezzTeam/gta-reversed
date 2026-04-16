# Function: `FUN_00572130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x572130` |
| **Signature** | `undefined FUN_00572130(void)` |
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
    BB0["Block 0\n0x572130\n0x572174"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x572130 | 0x572174 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00572130["FUN_00572130"]
    FUN_00572800_caller["FUN_00572800"]
    FUN_00572800_caller --> FUN_00572130
    FUN_00583af0_caller["FUN_00583af0"]
    FUN_00583af0_caller --> FUN_00572130
    FUN_00575130_caller["FUN_00575130"]
    FUN_00575130_caller --> FUN_00572130
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00572130 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00572130 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00572800` | `—` | `0x572800` |
| `FUN_00583af0` | `—` | `0x583af0` |
| `FUN_00575130` | `—` | `0x575130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572141` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x572159` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583b23` | FUN_00583af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57283d` | FUN_00572800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e38` | FUN_00575130 | — | UNCONDITIONAL_CALL | Yes | Yes |
