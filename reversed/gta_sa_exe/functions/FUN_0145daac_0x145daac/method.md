# Function: `FUN_0145daac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145daac` |
| **Signature** | `undefined FUN_0145daac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x145daac\n0x145dacc"]
    BB1["Block 1\n0x145dace\n0x145dad6"]
    BB2["Block 2\n0x145dad9\n0x145dad9"]
    BB3["Block 3\n0x145dad9\n0x145dad9"]
    BB4["Block 4\n0x145daea\n0x145daef"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145daac | 0x145dacc | 0 | 2 |
| 1 | 0x145dace | 0x145dad6 | 1 | 1 |
| 2 | 0x145dad9 | 0x145dad9 | 2 | 2 |
| 3 | 0x145dad9 | 0x145dad9 | 1 | 1 |
| 4 | 0x145daea | 0x145daef | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `puVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145be4c, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145daac["FUN_0145daac"]
    FUN_0145d4ac_caller["FUN_0145d4ac"]
    FUN_0145d4ac_caller --> FUN_0145daac
    FUN_0145be4c_callee["FUN_0145be4c"]
    FUN_0145daac -->|"call"| FUN_0145be4c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145d4ac` | `—` | `0x145d4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145be4c` | `—` | `0x145be4c` | `0x145dabd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145d4bb` | FUN_0145d4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
