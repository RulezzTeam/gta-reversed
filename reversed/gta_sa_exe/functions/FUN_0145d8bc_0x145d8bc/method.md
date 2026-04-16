# Function: `FUN_0145d8bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145d8bc` |
| **Signature** | `undefined FUN_0145d8bc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x145d8bc\n0x145d8bf"]
    BB1["Block 1\n0x145d8c9\n0x145d8d8"]
    BB2["Block 2\n0x145d8ec\n0x145d8ed"]
    BB3["Block 3\n0x145d8c1\n0x145d8ea"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145d8bc | 0x145d8bf | 0 | 1 |
| 1 | 0x145d8c9 | 0x145d8d8 | 2 | 2 |
| 2 | 0x145d8ec | 0x145d8ed | 1 | 0 |
| 3 | 0x145d8c1 | 0x145d8ea | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145dafc, 8) |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145ddac, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145d8bc["FUN_0145d8bc"]
    FUN_0145d27c_caller["FUN_0145d27c"]
    FUN_0145d27c_caller --> FUN_0145d8bc
    FUN_0145dafc_callee["FUN_0145dafc"]
    FUN_0145d8bc -->|"call"| FUN_0145dafc_callee
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145d8bc -->|"call"| FUN_0145d0ac_callee
    FUN_0145ddac_callee["FUN_0145ddac"]
    FUN_0145d8bc -->|"call"| FUN_0145ddac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d27c` | `—` | `0x145d27c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145dafc` | `—` | `0x145dafc` | `0x145d8c4` | No | No |  |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145d8d0` | No | No |  |
| `FUN_0145ddac` | `—` | `0x145ddac` | `0x145d8e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d34a` | FUN_0145d27c | — | UNCONDITIONAL_CALL | Yes | Yes |
