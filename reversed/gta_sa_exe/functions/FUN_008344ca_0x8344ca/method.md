# Function: `FUN_008344ca`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8344ca` |
| **Signature** | `undefined FUN_008344ca(void)` |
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
    BB0["Block 0\n0x8344ca\n0x8344f5"]
    BB1["Block 1\n0x8344fc\n0x834505"]
    BB2["Block 2\n0x8344f7\n0x8344fa"]
    BB3["Block 3\n0x834506\n0x834512"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8344ca | 0x8344f5 | 0 | 2 |
| 1 | 0x8344fc | 0x834505 | 1 | 1 |
| 2 | 0x8344f7 | 0x8344fa | 1 | 1 |
| 3 | 0x834506 | 0x834512 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `lVar2` | local | 3 |
| `param_1` | param | 1 |
| `uStack_8` | local | 3 |
| `uStack_a` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef LCID DWORD |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858054, 8) |
| call_arg | callee: (ram, 0x822506, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008344ca["FUN_008344ca"]
    FUN_00834b8a_caller["FUN_00834b8a"]
    FUN_00834b8a_caller --> FUN_008344ca
    FUN_0082bb1e_caller["FUN_0082bb1e"]
    FUN_0082bb1e_caller --> FUN_008344ca
    FUN_00830fb8_caller["FUN_00830fb8"]
    FUN_00830fb8_caller --> FUN_008344ca
    None_callee[""]
    FUN_008344ca -->|"call"| None_callee
    _atol_callee["_atol"]
    FUN_008344ca -->|"call"| _atol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00834b8a` | `—` | `0x834b8a` |
| `FUN_0082bb1e` | `—` | `0x82bb1e` |
| `FUN_00830fb8` | `—` | `0x830fb8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858054` | `—` | `0x858054` | `0x8344ed` | No | No |  |
| `_atol` | `—` | `0x822506` | `0x834500` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82bd9b` | FUN_0082bb1e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831116` | FUN_00830fb8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834e72` | FUN_00834b8a | — | UNCONDITIONAL_CALL | Yes | Yes |
