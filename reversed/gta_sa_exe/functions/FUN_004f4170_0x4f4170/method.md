# Function: `FUN_004f4170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f4170` |
| **Signature** | `undefined FUN_004f4170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4f4170\n0x4f418c"]
    BB1["Block 1\n0x4f4190\n0x4f4195"]
    BB2["Block 2\n0x4f4197\n0x4f41a6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f4170 | 0x4f418c | 0 | 1 |
| 1 | 0x4f4190 | 0x4f4195 | 2 | 2 |
| 2 | 0x4f4197 | 0x4f41a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4f3f60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f4170["FUN_004f4170"]
    FUN_008211fd_caller["FUN_008211fd"]
    FUN_008211fd_caller --> FUN_004f4170
    FUN_00821255_caller["FUN_00821255"]
    FUN_00821255_caller --> FUN_004f4170
    FUN_004f3f60_callee["FUN_004f3f60"]
    FUN_004f4170 -->|"call"| FUN_004f3f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008211fd` | `—` | `0x8211fd` |
| `FUN_00821255` | `—` | `0x821255` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3f60` | `—` | `0x4f3f60` | `0x4f419d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x821212` | FUN_008211fd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82126a` | FUN_00821255 | — | UNCONDITIONAL_CALL | Yes | Yes |
