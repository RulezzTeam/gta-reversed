# Function: `FUN_0049ce40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ce40` |
| **Signature** | `undefined FUN_0049ce40(void)` |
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
    BB0["Block 0\n0x49ce40\n0x49ce94"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ce40 | 0x49ce94 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 2 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7323a0, 8) |
| call_arg | callee: (ram, 0x7323a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ce40["FUN_0049ce40"]
    FUN_00534310_caller["FUN_00534310"]
    FUN_00534310_caller --> FUN_0049ce40
    FUN_007323a0_callee["FUN_007323a0"]
    FUN_0049ce40 -->|"call"| FUN_007323a0_callee
    FUN_007323a0_callee["FUN_007323a0"]
    FUN_0049ce40 -->|"call"| FUN_007323a0_callee
    None_callee[""]
    FUN_0049ce40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00534310` | `—` | `0x534310` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007323a0` | `—` | `0x7323a0` | `0x49ce58` | No | No |  |
| `FUN_007323a0` | `—` | `0x7323a0` | `0x49ce61` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49ce8b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x534335` | FUN_00534310 | — | UNCONDITIONAL_CALL | Yes | Yes |
