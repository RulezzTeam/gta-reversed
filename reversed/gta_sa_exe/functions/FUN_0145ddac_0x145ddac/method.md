# Function: `FUN_0145ddac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145ddac` |
| **Signature** | `undefined FUN_0145ddac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x145ddac\n0x145ddbe"]
    BB1["Block 1\n0x145ddc0\n0x145ddda"]
    BB2["Block 2\n0x145dddd\n0x145ddde"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145ddac | 0x145ddbe | 0 | 2 |
| 1 | 0x145ddc0 | 0x145ddda | 1 | 1 |
| 2 | 0x145dddd | 0x145ddde | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 4 |
| `param_2` | param | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145d0ac, 8) |
| call_arg | callee: (ram, 0x145dcfc, 8) |
| call_arg | callee: (ram, 0x145e05c, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145ddac["FUN_0145ddac"]
    FUN_0145d8bc_caller["FUN_0145d8bc"]
    FUN_0145d8bc_caller --> FUN_0145ddac
    FUN_0145d0ac_callee["FUN_0145d0ac"]
    FUN_0145ddac -->|"call"| FUN_0145d0ac_callee
    FUN_0145dcfc_callee["FUN_0145dcfc"]
    FUN_0145ddac -->|"call"| FUN_0145dcfc_callee
    FUN_0145e05c_callee["FUN_0145e05c"]
    FUN_0145ddac -->|"call"| FUN_0145e05c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d8bc` | `—` | `0x145d8bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145d0ac` | `—` | `0x145d0ac` | `0x145ddb6` | No | No |  |
| `FUN_0145dcfc` | `—` | `0x145dcfc` | `0x145ddc4` | No | No |  |
| `FUN_0145e05c` | `—` | `0x145e05c` | `0x145ddd5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d8e2` | FUN_0145d8bc | — | UNCONDITIONAL_CALL | Yes | Yes |
