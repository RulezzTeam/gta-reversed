# Function: `FUN_0064afb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64afb0` |
| **Signature** | `undefined FUN_0064afb0(void)` |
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
    BB0["Block 0\n0x64afb0\n0x64affa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64afb0 | 0x64affa | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x646410, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064afb0["FUN_0064afb0"]
    FUN_0064d9a0_caller["FUN_0064d9a0"]
    FUN_0064d9a0_caller --> FUN_0064afb0
    FUN_00646410_callee["FUN_00646410"]
    FUN_0064afb0 -->|"call"| FUN_00646410_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_0064afb0 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0064afb0 -->|"call"| FUN_004cebe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064d9a0` | `—` | `0x64d9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00646410` | `—` | `0x646410` | `0x64afc2` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x64afde` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x64aff1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64da32` | FUN_0064d9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
