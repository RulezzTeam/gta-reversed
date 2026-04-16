# Function: `FUN_01489fec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489fec` |
| **Signature** | `undefined FUN_01489fec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1489fec\n0x148a00e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489fec | 0x148a00e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148a01c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489fec["FUN_01489fec"]
    _InternalQueryInterface_caller["_InternalQueryInterface"]
    _InternalQueryInterface_caller --> FUN_01489fec
    _InternalQueryInterface_caller["_InternalQueryInterface"]
    _InternalQueryInterface_caller --> FUN_01489fec
    FUN_0148a01c_callee["FUN_0148a01c"]
    FUN_01489fec -->|"call"| FUN_0148a01c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_InternalQueryInterface` | `ATL::CAccessibleProxy` | `0x1489fbc` |
| `_InternalQueryInterface` | `ATL::CAccessibleProxy` | `0x148a9bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148a01c` | `—` | `0x148a01c` | `0x148a000` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489fd5` | ATL::CAccessibleProxy::_InternalQueryInterface | CAccessibleProxy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a9d5` | ATL::CAccessibleProxy::_InternalQueryInterface | CAccessibleProxy | UNCONDITIONAL_CALL | Yes | Yes |
