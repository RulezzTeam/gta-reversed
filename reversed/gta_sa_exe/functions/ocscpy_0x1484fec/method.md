# Function: `ocscpy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1484fec` |
| **Signature** | `wchar_t * ocscpy(wchar_t * param_1, wchar_t * param_2)` |
| **Return Type** | `wchar_t *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 wchar_t * __cdecl ocscpy(wchar_t *,wchar_t const *)

Library: Visual Studio 2003 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | wchar_t * | stack[4] |
| 1 | param_2 | wchar_t * | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1484fec\n0x148500f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1484fec | 0x148500f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pwVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | wchar_t * |
| parameter | param_2 | wchar_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ocscpy["ocscpy"]
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> ocscpy
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> ocscpy
    None_callee[""]
    ocscpy --->|"indirect"| None_callee
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    ocscpy -->|"call"| FUN_0148e1bc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01484acc` | `—` | `0x1484acc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1484ff3` | Yes | No |  |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x1485006` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484d37` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b387` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
