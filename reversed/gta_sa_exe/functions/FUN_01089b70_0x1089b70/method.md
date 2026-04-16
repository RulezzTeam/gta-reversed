# Function: `FUN_01089b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1089b70` |
| **Signature** | `undefined FUN_01089b70(void)` |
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
    BB0["Block 0\n0x1089b70\n0x1089b78"]
    BB1["Block 1\n0x1089b7a\n0x1089b7e"]
    BB2["Block 2\n0x1089b87\n0x1089bb4"]
    BB3["Block 3\n0x1089bbd\n0x1089bbd"]
    BB4["Block 4\n0x1089bb6\n0x1089bbb"]
    BB5["Block 5\n0x1089b80\n0x1089b85"]
    BB6["Block 6\n0x1089bbf\n0x1089bc2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1089b70 | 0x1089b78 | 0 | 2 |
| 1 | 0x1089b7a | 0x1089b7e | 1 | 2 |
| 2 | 0x1089b87 | 0x1089bb4 | 1 | 2 |
| 3 | 0x1089bbd | 0x1089bbd | 1 | 1 |
| 4 | 0x1089bb6 | 0x1089bbb | 1 | 1 |
| 5 | 0x1089b80 | 0x1089b85 | 2 | 1 |
| 6 | 0x1089bbf | 0x1089bc2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1089ad0, 8) |
| call_arg | callee: (ram, 0x1089bd0, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01089b70["FUN_01089b70"]
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> FUN_01089b70
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> FUN_01089b70
    FUN_0107c1e0_caller["FUN_0107c1e0"]
    FUN_0107c1e0_caller --> FUN_01089b70
    FUN_01089ad0_callee["FUN_01089ad0"]
    FUN_01089b70 -->|"call"| FUN_01089ad0_callee
    FUN_01089bd0_callee["FUN_01089bd0"]
    FUN_01089b70 -->|"call"| FUN_01089bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01089ad0` | `—` | `0x1089ad0` | `0x1089b8b` | No | No |  |
| `FUN_01089bd0` | `—` | `0x1089bd0` | `0x1089ba4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021aab` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c21b` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d16b` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
