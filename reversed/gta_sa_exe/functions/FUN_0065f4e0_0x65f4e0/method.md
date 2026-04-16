# Function: `FUN_0065f4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f4e0` |
| **Signature** | `undefined FUN_0065f4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x65f4e0\n0x65f4ff"]
    BB1["Block 1\n0x65f51b\n0x65f51b"]
    BB2["Block 2\n0x65f501\n0x65f503"]
    BB3["Block 3\n0x65f517\n0x65f519"]
    BB4["Block 4\n0x65f505\n0x65f515"]
    BB5["Block 5\n0x65f51e\n0x65f536"]
    BB6["Block 6\n0x65f572\n0x65f572"]
    BB7["Block 7\n0x65f538\n0x65f570"]
    BB8["Block 8\n0x65f574\n0x65f58a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f4e0 | 0x65f4ff | 0 | 2 |
| 1 | 0x65f51b | 0x65f51b | 1 | 1 |
| 2 | 0x65f501 | 0x65f503 | 1 | 2 |
| 3 | 0x65f517 | 0x65f519 | 1 | 1 |
| 4 | 0x65f505 | 0x65f515 | 1 | 1 |
| 5 | 0x65f51e | 0x65f536 | 3 | 2 |
| 6 | 0x65f572 | 0x65f572 | 1 | 1 |
| 7 | 0x65f538 | 0x65f570 | 1 | 1 |
| 8 | 0x65f574 | 0x65f58a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 7 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65f3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065f4e0["FUN_0065f4e0"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_0065f4e0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065f3b0_callee["FUN_0065f3b0"]
    FUN_0065f4e0 -->|"call"| FUN_0065f3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x65f520` | No | No |  |
| `FUN_0065f3b0` | `—` | `0x65f3b0` | `0x65f56b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f99c` | — | — | DATA | No | Yes |
