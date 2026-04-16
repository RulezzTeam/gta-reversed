# Function: `FUN_0071c1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71c1a0` |
| **Signature** | `undefined FUN_0071c1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x71c1a0\n0x71c1ad"]
    BB1["Block 1\n0x71c1b3\n0x71c1bb"]
    BB2["Block 2\n0x71c1bd\n0x71c1bd"]
    BB3["Block 3\n0x71c1c0\n0x71c221"]
    BB4["Block 4\n0x71c296\n0x71c2a1"]
    BB5["Block 5\n0x71c2a3\n0x71c2a3"]
    BB6["Block 6\n0x71c2aa\n0x71c2ae"]
    BB7["Block 7\n0x71c223\n0x71c24e"]
    BB8["Block 8\n0x71c250\n0x71c250"]
    BB9["Block 9\n0x71c253\n0x71c295"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71c1a0 | 0x71c1ad | 0 | 2 |
| 1 | 0x71c1b3 | 0x71c1bb | 1 | 2 |
| 2 | 0x71c1bd | 0x71c1bd | 1 | 1 |
| 3 | 0x71c1c0 | 0x71c221 | 2 | 2 |
| 4 | 0x71c296 | 0x71c2a1 | 1 | 2 |
| 5 | 0x71c2a3 | 0x71c2a3 | 1 | 1 |
| 6 | 0x71c2aa | 0x71c2ae | 3 | 0 |
| 7 | 0x71c223 | 0x71c24e | 1 | 2 |
| 8 | 0x71c250 | 0x71c250 | 1 | 1 |
| 9 | 0x71c253 | 0x71c295 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_4` | param | 2 |
| `pfVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71bc40, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071c1a0["FUN_0071c1a0"]
    FUN_00567750_caller["FUN_00567750"]
    FUN_00567750_caller --> FUN_0071c1a0
    FUN_0071bc40_callee["FUN_0071bc40"]
    FUN_0071c1a0 -->|"call"| FUN_0071bc40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00567750` | `—` | `0x567750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071bc40` | `—` | `0x71bc40` | `0x71c289` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5678b0` | FUN_00567750 | — | UNCONDITIONAL_CALL | Yes | Yes |
