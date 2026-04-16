# Function: `FUN_006539a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6539a0` |
| **Signature** | `undefined FUN_006539a0(void)` |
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
    BB0["Block 0\n0x6539a0\n0x6539f2"]
    BB1["Block 1\n0x6539f4\n0x6539f7"]
    BB2["Block 2\n0x6539fc\n0x653a0f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6539a0 | 0x6539f2 | 0 | 2 |
| 1 | 0x6539f4 | 0x6539f7 | 1 | 1 |
| 2 | 0x6539fc | 0x653a0f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006539a0["FUN_006539a0"]
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_006539a0
    FUN_006559b0_caller["FUN_006559b0"]
    FUN_006559b0_caller --> FUN_006539a0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006539a0 -->|"call"| FUN_0061a3b0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006539a0 -->|"call"| FUN_00821b40_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006539a0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_006559b0` | `—` | `0x6559b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6539bf` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6539e8` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6539f7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bd81f` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd853` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdb11` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6559ed` | FUN_006559b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
