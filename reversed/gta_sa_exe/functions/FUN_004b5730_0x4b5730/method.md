# Function: `FUN_004b5730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b5730` |
| **Signature** | `undefined FUN_004b5730(void)` |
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
    BB0["Block 0\n0x4b5730\n0x4b579c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b5730 | 0x4b579c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_8` | local | 5 |
| `iVar3` | local | 2 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `psVar9` | local | 2 |
| `puVar10` | local | 2 |
| `uVar1` | local | 2 |
| `uVar2` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |
| `uVar6` | local | 2 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4abac0, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x606e70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b5730["FUN_004b5730"]
    FUN_00603a30_caller["FUN_00603a30"]
    FUN_00603a30_caller --> FUN_004b5730
    FUN_004ab420_caller["FUN_004ab420"]
    FUN_004ab420_caller --> FUN_004b5730
    None_callee[""]
    FUN_004b5730 --->|"indirect"| None_callee
    FUN_004abac0_callee["FUN_004abac0"]
    FUN_004b5730 -->|"call"| FUN_004abac0_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_004b5730 -->|"call"| FUN_004684f0_callee
    FUN_00606e70_callee["FUN_00606e70"]
    FUN_004b5730 -->|"call"| FUN_00606e70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00603a30` | `—` | `0x603a30` |
| `FUN_004ab420` | `—` | `0x4ab420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b573a` | Yes | No |  |
| `FUN_004abac0` | `—` | `0x4abac0` | `0x4b5745` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x4b577c` | No | No |  |
| `FUN_00606e70` | `—` | `0x606e70` | `0x4b5783` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab45a` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab46c` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab480` | FUN_004ab420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603ac3` | FUN_00603a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
