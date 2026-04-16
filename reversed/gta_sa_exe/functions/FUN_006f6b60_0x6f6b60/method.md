# Function: `FUN_006f6b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6b60` |
| **Signature** | `undefined FUN_006f6b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6b60\n0x6f6b6d"]
    BB1["Block 1\n0x6f6b6f\n0x6f6b79"]
    BB2["Block 2\n0x6f6b80\n0x6f6b90"]
    BB3["Block 3\n0x6f6b92\n0x6f6b96"]
    BB4["Block 4\n0x6f6b98\n0x6f6b9f"]
    BB5["Block 5\n0x6f6ba1\n0x6f6baf"]
    BB6["Block 6\n0x6f6bb1\n0x6f6bb1"]
    BB7["Block 7\n0x6f6bb8\n0x6f6bba"]
    BB8["Block 8\n0x6f6bbe\n0x6f6bc0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6b60 | 0x6f6b6d | 0 | 2 |
| 1 | 0x6f6b6f | 0x6f6b79 | 1 | 1 |
| 2 | 0x6f6b80 | 0x6f6b90 | 2 | 2 |
| 3 | 0x6f6b92 | 0x6f6b96 | 1 | 2 |
| 4 | 0x6f6b98 | 0x6f6b9f | 1 | 2 |
| 5 | 0x6f6ba1 | 0x6f6baf | 1 | 2 |
| 6 | 0x6f6bb1 | 0x6f6bb1 | 1 | 1 |
| 7 | 0x6f6bb8 | 0x6f6bba | 5 | 2 |
| 8 | 0x6f6bbe | 0x6f6bc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 2 |
| `iVar5` | local | 3 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6b60["FUN_006f6b60"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_006f6b60
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006f6b60 -->|"call"| FUN_0056e0d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6f6ba5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49800d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4685ad` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
