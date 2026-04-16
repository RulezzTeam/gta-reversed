# Function: `FUN_004c7b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7b10` |
| **Signature** | `undefined FUN_004c7b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7b10\n0x4c7b16"]
    BB1["Block 1\n0x4c7b2c\n0x4c7b2f"]
    BB2["Block 2\n0x4c7b31\n0x4c7b34"]
    BB3["Block 3\n0x4c7b71\n0x4c7b84"]
    BB4["Block 4\n0x4c7b36\n0x4c7b3d"]
    BB5["Block 5\n0x4c7b4e\n0x4c7b51"]
    BB6["Block 6\n0x4c7b62\n0x4c7b70"]
    BB7["Block 7\n0x4c7b53\n0x4c7b61"]
    BB8["Block 8\n0x4c7b3f\n0x4c7b4d"]
    BB9["Block 9\n0x4c7b18\n0x4c7b2b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7b10 | 0x4c7b16 | 0 | 2 |
| 1 | 0x4c7b2c | 0x4c7b2f | 1 | 2 |
| 2 | 0x4c7b31 | 0x4c7b34 | 1 | 2 |
| 3 | 0x4c7b71 | 0x4c7b84 | 2 | 0 |
| 4 | 0x4c7b36 | 0x4c7b3d | 1 | 2 |
| 5 | 0x4c7b4e | 0x4c7b51 | 1 | 2 |
| 6 | 0x4c7b62 | 0x4c7b70 | 1 | 0 |
| 7 | 0x4c7b53 | 0x4c7b61 | 1 | 0 |
| 8 | 0x4c7b3f | 0x4c7b4d | 1 | 0 |
| 9 | 0x4c7b18 | 0x4c7b2b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x749b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7b10["FUN_004c7b10"]
    FUN_004c95c0_caller["FUN_004c95c0"]
    FUN_004c95c0_caller --> FUN_004c7b10
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c7b10 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c7b10 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c7b10 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c7b10 -->|"call"| FUN_00749b70_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c7b10 -->|"call"| FUN_00749b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c95c0` | `—` | `0x4c95c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c7b23` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c7b45` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c7b59` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c7b68` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c7b7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9618` | FUN_004c95c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
