# Function: `FUN_00809f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809f30` |
| **Signature** | `undefined FUN_00809f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x809f30\n0x809f37"]
    BB1["Block 1\n0x809f39\n0x809f3e"]
    BB2["Block 2\n0x809f40\n0x809f4f"]
    BB3["Block 3\n0x809f56\n0x809f5b"]
    BB4["Block 4\n0x809f5b\n0x809f5b"]
    BB5["Block 5\n0x809f5e\n0x809f75"]
    BB6["Block 6\n0x809f78\n0x809f85"]
    BB7["Block 7\n0x809f88\n0x809f89"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809f30 | 0x809f37 | 0 | 2 |
| 1 | 0x809f39 | 0x809f3e | 1 | 2 |
| 2 | 0x809f40 | 0x809f4f | 1 | 1 |
| 3 | 0x809f56 | 0x809f5b | 2 | 1 |
| 4 | 0x809f5b | 0x809f5b | 2 | 2 |
| 5 | 0x809f5e | 0x809f75 | 1 | 1 |
| 6 | 0x809f78 | 0x809f85 | 1 | 1 |
| 7 | 0x809f88 | 0x809f89 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00809f30["FUN_00809f30"]
    FUN_00804f60_caller["FUN_00804f60"]
    FUN_00804f60_caller --> FUN_00809f30
    FUN_00804fe0_caller["FUN_00804fe0"]
    FUN_00804fe0_caller --> FUN_00809f30
    None_callee[""]
    FUN_00809f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809f30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809f30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00804f60` | `—` | `0x804f60` |
| `FUN_00804fe0` | `—` | `0x804fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809f46` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809f68` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809f7f` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80504a` | FUN_00804fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804f96` | FUN_00804f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
