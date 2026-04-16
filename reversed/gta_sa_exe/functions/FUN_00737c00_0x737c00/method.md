# Function: `FUN_00737c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737c00` |
| **Signature** | `undefined FUN_00737c00(void)` |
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
    BB0["Block 0\n0x737c00\n0x737c07"]
    BB1["Block 1\n0x737c09\n0x737c0c"]
    BB2["Block 2\n0x737c45\n0x737c55"]
    BB3["Block 3\n0x737c0e\n0x737c11"]
    BB4["Block 4\n0x737c27\n0x737c2a"]
    BB5["Block 5\n0x737c2c\n0x737c2f"]
    BB6["Block 6\n0x737c7a\n0x737c7a"]
    BB7["Block 7\n0x737c31\n0x737c43"]
    BB8["Block 8\n0x737c13\n0x737c25"]
    BB9["Block 9\n0x737c57\n0x737c7a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737c00 | 0x737c07 | 0 | 2 |
| 1 | 0x737c09 | 0x737c0c | 1 | 2 |
| 2 | 0x737c45 | 0x737c55 | 2 | 1 |
| 3 | 0x737c0e | 0x737c11 | 1 | 2 |
| 4 | 0x737c27 | 0x737c2a | 1 | 2 |
| 5 | 0x737c2c | 0x737c2f | 1 | 2 |
| 6 | 0x737c7a | 0x737c7a | 1 | 0 |
| 7 | 0x737c31 | 0x737c43 | 2 | 1 |
| 8 | 0x737c13 | 0x737c25 | 1 | 1 |
| 9 | 0x737c57 | 0x737c7a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x736a50, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00737c00["FUN_00737c00"]
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00737c00
    FUN_00736a50_callee["FUN_00736a50"]
    FUN_00737c00 -->|"call"| FUN_00736a50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00741367` | `—` | `0x741367` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00736a50` | `—` | `0x736a50` | `0x737c72` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x741928` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x741a11` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
