# Function: `FUN_00601c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x601c90` |
| **Signature** | `undefined FUN_00601c90(void)` |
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
    BB0["Block 0\n0x601c90\n0x601cbb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x601c90 | 0x601cbb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00601c90["FUN_00601c90"]
    FUN_00603afc_caller["FUN_00603afc"]
    FUN_00603afc_caller --> FUN_00601c90
    FUN_005fbe70_caller["FUN_005fbe70"]
    FUN_005fbe70_caller --> FUN_00601c90
    FUN_00608970_callee["FUN_00608970"]
    FUN_00601c90 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00601c90 -->|"call"| FUN_00608830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00603afc` | `—` | `0x603afc` |
| `FUN_005fbe70` | `—` | `0x5fbe70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x601c9b` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x601cad` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fbec6` | FUN_005fbe70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b4b` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b96` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
