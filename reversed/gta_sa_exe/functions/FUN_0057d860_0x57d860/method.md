# Function: `FUN_0057d860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d860` |
| **Signature** | `undefined FUN_0057d860(void)` |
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
    BB0["Block 0\n0x57d860\n0x57d8ca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d860 | 0x57d8ca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 5 |
| `fStack_c` | local | 5 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x57c660, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0057d860["FUN_0057d860"]
    FUN_0057b750_caller["FUN_0057b750"]
    FUN_0057b750_caller --> FUN_0057d860
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057d860 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0057d860 -->|"call"| thunk_FUN_00409737_callee
    FUN_0057c660_callee["FUN_0057c660"]
    FUN_0057d860 -->|"call"| FUN_0057c660_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_0057d860 -->|"call"| FUN_00619b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057b750` | `—` | `0x57b750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57d8a0` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57d8ab` | No | Yes | FUN_00409737 |
| `FUN_0057c660` | `—` | `0x57c660` | `0x57d8b5` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x57d8be` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57ba5f` | FUN_0057b750 | — | UNCONDITIONAL_CALL | Yes | Yes |
