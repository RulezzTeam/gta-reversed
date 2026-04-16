# Function: `FUN_012a5940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a5940` |
| **Signature** | `undefined FUN_012a5940(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x12a5940\n0x12a5954"]
    BB1["Block 1\n0x12a595b\n0x12a597a"]
    BB2["Block 2\n0x12a5981\n0x12a598a"]
    BB3["Block 3\n0x12a59b6\n0x12a59b9"]
    BB4["Block 4\n0x12a598e\n0x12a599d"]
    BB5["Block 5\n0x12a599f\n0x12a59a5"]
    BB6["Block 6\n0x12a59a8\n0x12a59b1"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a5940 | 0x12a5954 | 0 | 1 |
| 1 | 0x12a595b | 0x12a597a | 2 | 2 |
| 2 | 0x12a5981 | 0x12a598a | 1 | 2 |
| 3 | 0x12a59b6 | 0x12a59b9 | 2 | 0 |
| 4 | 0x12a598e | 0x12a599d | 1 | 2 |
| 5 | 0x12a599f | 0x12a59a5 | 1 | 1 |
| 6 | 0x12a59a8 | 0x12a59b1 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar1` | local | 4 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | char |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5610, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a5940["FUN_012a5940"]
    FUN_012a4d40_caller["FUN_012a4d40"]
    FUN_012a4d40_caller --> FUN_012a5940
    FUN_012a5610_callee["FUN_012a5610"]
    FUN_012a5940 -->|"call"| FUN_012a5610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a4d40` | `—` | `0x12a4d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5610` | `—` | `0x12a5610` | `0x12a596b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a4dc8` | FUN_012a4d40 | — | UNCONDITIONAL_CALL | Yes | Yes |
