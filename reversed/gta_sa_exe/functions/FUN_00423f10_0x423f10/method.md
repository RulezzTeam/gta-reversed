# Function: `FUN_00423f10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423f10` |
| **Signature** | `undefined FUN_00423f10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x423f10\n0x423f1d"]
    BB1["Block 1\n0x423f1f\n0x423f3c"]
    BB2["Block 2\n0x423f3e\n0x423f49"]
    BB3["Block 3\n0x423f50\n0x423f56"]
    BB4["Block 4\n0x423f58\n0x423f66"]
    BB5["Block 5\n0x423f68\n0x423f68"]
    BB6["Block 6\n0x423f6e\n0x423f74"]
    BB7["Block 7\n0x423f77\n0x423f7a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423f10 | 0x423f1d | 0 | 2 |
| 1 | 0x423f1f | 0x423f3c | 1 | 2 |
| 2 | 0x423f3e | 0x423f49 | 1 | 1 |
| 3 | 0x423f50 | 0x423f56 | 2 | 2 |
| 4 | 0x423f58 | 0x423f66 | 1 | 2 |
| 5 | 0x423f68 | 0x423f68 | 1 | 1 |
| 6 | 0x423f6e | 0x423f74 | 3 | 2 |
| 7 | 0x423f77 | 0x423f7a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00423f10["FUN_00423f10"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00423f10
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00423f10 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x423f26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c0b2` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb4c` | — | FUN_00423f10 | — | READ | Yes | Yes |
