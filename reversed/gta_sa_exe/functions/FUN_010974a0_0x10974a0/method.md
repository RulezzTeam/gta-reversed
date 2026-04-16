# Function: `FUN_010974a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10974a0` |
| **Signature** | `undefined FUN_010974a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10974a0\n0x10974be"]
    BB1["Block 1\n0x10974dd\n0x10974f7"]
    BB2["Block 2\n0x10974c0\n0x10974db"]
    BB3["Block 3\n0x10974fc\n0x1097500"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10974a0 | 0x10974be | 0 | 2 |
| 1 | 0x10974dd | 0x10974f7 | 1 | 1 |
| 2 | 0x10974c0 | 0x10974db | 1 | 1 |
| 3 | 0x10974fc | 0x1097500 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `puVar4` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137cd0, 8) |
| call_arg | callee: (ram, 0x1140fa0, 8) |
| call_arg | callee: (ram, 0x10976e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1021950, 8) |
| call_arg | callee: (ram, 0x1097570, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_010974a0["FUN_010974a0"]
    FUN_01096ac0_caller["FUN_01096ac0"]
    FUN_01096ac0_caller --> FUN_010974a0
    FUN_01097380_caller["FUN_01097380"]
    FUN_01097380_caller --> FUN_010974a0
    FUN_01137cd0_callee["FUN_01137cd0"]
    FUN_010974a0 -->|"call"| FUN_01137cd0_callee
    FUN_01140fa0_callee["FUN_01140fa0"]
    FUN_010974a0 -->|"call"| FUN_01140fa0_callee
    FUN_010976e0_callee["FUN_010976e0"]
    FUN_010974a0 -->|"call"| FUN_010976e0_callee
    FUN_01021950_callee["FUN_01021950"]
    FUN_010974a0 -->|"call"| FUN_01021950_callee
    FUN_01097570_callee["FUN_01097570"]
    FUN_010974a0 -->|"call"| FUN_01097570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01096ac0` | `—` | `0x1096ac0` |
| `FUN_01097380` | `—` | `0x1097380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137cd0` | `—` | `0x1137cd0` | `0x10974ad` | No | No |  |
| `FUN_01140fa0` | `—` | `0x1140fa0` | `0x10974b7` | No | No |  |
| `FUN_010976e0` | `—` | `0x10976e0` | `0x10974d0` | No | No |  |
| `FUN_01021950` | `—` | `0x1021950` | `0x10974e8` | No | No |  |
| `FUN_01097570` | `—` | `0x1097570` | `0x10974f7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1096eab` | FUN_01096ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10973f2` | FUN_01097380 | — | UNCONDITIONAL_CALL | Yes | Yes |
