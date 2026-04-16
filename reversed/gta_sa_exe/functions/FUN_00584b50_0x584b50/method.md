# Function: `FUN_00584b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584b50` |
| **Signature** | `undefined FUN_00584b50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x584b50\n0x584b58"]
    BB1["Block 1\n0x584b5e\n0x584b61"]
    BB2["Block 2\n0x584b63\n0x584b63"]
    BB3["Block 3\n0x584b5a\n0x584b5c"]
    BB4["Block 4\n0x584b68\n0x584b68"]
    BB5["Block 5\n0x584b6a\n0x584b70"]
    BB6["Block 6\n0x584b72\n0x584b75"]
    BB7["Block 7\n0x584b77\n0x584b79"]
    BB8["Block 8\n0x584b7b\n0x584b8b"]
    BB9["Block 9\n0x584ba3\n0x584ba3"]
    BB10["Block 10\n0x584b8d\n0x584b9e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584b50 | 0x584b58 | 0 | 2 |
| 1 | 0x584b5e | 0x584b61 | 1 | 2 |
| 2 | 0x584b63 | 0x584b63 | 1 | 1 |
| 3 | 0x584b5a | 0x584b5c | 1 | 1 |
| 4 | 0x584b68 | 0x584b68 | 2 | 1 |
| 5 | 0x584b6a | 0x584b70 | 2 | 2 |
| 6 | 0x584b72 | 0x584b75 | 1 | 2 |
| 7 | 0x584b77 | 0x584b79 | 1 | 2 |
| 8 | 0x584b7b | 0x584b8b | 1 | 2 |
| 9 | 0x584ba3 | 0x584ba3 | 4 | 0 |
| 10 | 0x584b8d | 0x584b9e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 5 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584b50["FUN_00584b50"]
    FUN_00573cf0_caller["FUN_00573cf0"]
    FUN_00573cf0_caller --> FUN_00584b50
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00584b50 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00573cf0` | `—` | `0x573cf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x584b9e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x573e04` | FUN_00573cf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
