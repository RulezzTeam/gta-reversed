# Function: `FUN_00550e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550e40` |
| **Signature** | `undefined FUN_00550e40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x550e40\n0x550e76"]
    BB1["Block 1\n0x550e78\n0x550e95"]
    BB2["Block 2\n0x550e97\n0x550e9b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550e40 | 0x550e76 | 0 | 2 |
| 1 | 0x550e78 | 0x550e95 | 2 | 2 |
| 2 | 0x550e97 | 0x550e9b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pbVar1` | local | 1 |
| `pvVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x821195, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004d, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00550e40["FUN_00550e40"]
    FUN_00550f10_caller["FUN_00550f10"]
    FUN_00550f10_caller --> FUN_00550e40
    operator_new_callee["operator_new"]
    FUN_00550e40 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00550e40 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00550f10` | `—` | `0x550f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x821195` | `0x550e51` | No | Yes | operator_new |
| `operator_new` | `—` | `0x821195` | `0x550e59` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5512bf` | FUN_00550f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
