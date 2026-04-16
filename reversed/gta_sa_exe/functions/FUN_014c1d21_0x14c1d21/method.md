# Function: `FUN_014c1d21`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c1d21` |
| **Signature** | `undefined FUN_014c1d21(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x14c1d21\n0x14c1d49"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c1d21 | 0x14c1d49 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10006098, 4) |
| call_arg | callee: (unique, 0x10000038, 4) |
| call_arg | callee: (unique, 0x10000038, 4) |
| call_arg | callee: (unique, 0x10000038, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_014c1d21["FUN_014c1d21"]
    FUN_014c1147_caller["FUN_014c1147"]
    FUN_014c1147_caller --> FUN_014c1d21
    None_callee[""]
    FUN_014c1d21 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d21 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d21 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c1d21 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c1147` | `—` | `0x14c1147` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10006098, 4)` | `—` | `(ram, 0x10006098, 4)` | `0x14c1d2e` | Yes | No |  |
| `(unique, 0x10000038, 4)` | `—` | `(unique, 0x10000038, 4)` | `0x14c1d36` | Yes | No |  |
| `(unique, 0x10000038, 4)` | `—` | `(unique, 0x10000038, 4)` | `0x14c1d3e` | Yes | No |  |
| `(unique, 0x10000038, 4)` | `—` | `(unique, 0x10000038, 4)` | `0x14c1d46` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c1148` | FUN_014c1147 | — | UNCONDITIONAL_CALL | Yes | Yes |
