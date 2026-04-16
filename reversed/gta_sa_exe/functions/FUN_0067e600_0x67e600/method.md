# Function: `FUN_0067e600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67e600` |
| **Signature** | `undefined FUN_0067e600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x67e600\n0x67e62f"]
    BB1["Block 1\n0x67e631\n0x67e64f"]
    BB2["Block 2\n0x67e651\n0x67e664"]
    BB3["Block 3\n0x67e666\n0x67e675"]
    BB4["Block 4\n0x67e678\n0x67e684"]
    BB5["Block 5\n0x67e687\n0x67e68c"]
    BB6["Block 6\n0x67e68e\n0x67e693"]
    BB7["Block 7\n0x67e696\n0x67e69b"]
    BB8["Block 8\n0x67e69d\n0x67e6a2"]
    BB9["Block 9\n0x67e6a5\n0x67e6ad"]
    BB10["Block 10\n0x67e6af\n0x67e6b0"]
    BB11["Block 11\n0x67e6b5\n0x67e6d4"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67e600 | 0x67e62f | 0 | 2 |
| 1 | 0x67e631 | 0x67e64f | 1 | 2 |
| 2 | 0x67e651 | 0x67e664 | 1 | 2 |
| 3 | 0x67e666 | 0x67e675 | 1 | 1 |
| 4 | 0x67e678 | 0x67e684 | 3 | 1 |
| 5 | 0x67e687 | 0x67e68c | 2 | 2 |
| 6 | 0x67e68e | 0x67e693 | 1 | 1 |
| 7 | 0x67e696 | 0x67e69b | 2 | 2 |
| 8 | 0x67e69d | 0x67e6a2 | 1 | 1 |
| 9 | 0x67e6a5 | 0x67e6ad | 2 | 2 |
| 10 | 0x67e6af | 0x67e6b0 | 1 | 1 |
| 11 | 0x67e6b5 | 0x67e6d4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_4` | local | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x732ac0, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067e600["FUN_0067e600"]
    FUN_006801d0_caller["FUN_006801d0"]
    FUN_006801d0_caller --> FUN_0067e600
    FUN_00732ac0_callee["FUN_00732ac0"]
    FUN_0067e600 -->|"call"| FUN_00732ac0_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_0067e600 -->|"call"| FUN_004c4bb0_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_0067e600 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_0067e600 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_0067e600 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_0067e600 -->|"call"| FUN_0074a310_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067e600 -->|"call"| FUN_004aa3f0_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0067e600 -->|"call"| FUN_004aa3f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0067e600 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0067e600 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006801d0` | `—` | `0x6801d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00732ac0` | `—` | `0x732ac0` | `0x67e632` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x67e63c` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x67e645` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x67e655` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x67e670` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x67e67c` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67e68e` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x67e69d` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x67e6b0` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x67e6bf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6801d3` | FUN_006801d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
