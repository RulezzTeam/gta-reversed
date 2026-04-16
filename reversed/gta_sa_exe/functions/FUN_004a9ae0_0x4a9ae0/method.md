# Function: `FUN_004a9ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9ae0` |
| **Signature** | `undefined FUN_004a9ae0(void)` |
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
    BB0["Block 0\n0x4a9ae0\n0x4a9b00"]
    BB1["Block 1\n0x4a9b00\n0x4a9b00"]
    BB2["Block 2\n0x4a9b02\n0x4a9b11"]
    BB3["Block 3\n0x4a9b13\n0x4a9b4a"]
    BB4["Block 4\n0x4a9b6e\n0x4a9b6e"]
    BB5["Block 5\n0x4a9b4c\n0x4a9b6c"]
    BB6["Block 6\n0x4a9b70\n0x4a9b7d"]
    BB7["Block 7\n0x4a9b80\n0x4a9b96"]
    BB8["Block 8\n0x4a9b98\n0x4a9ba9"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9ae0 | 0x4a9b00 | 0 | 1 |
| 1 | 0x4a9b00 | 0x4a9b00 | 2 | 2 |
| 2 | 0x4a9b02 | 0x4a9b11 | 1 | 1 |
| 3 | 0x4a9b13 | 0x4a9b4a | 1 | 2 |
| 4 | 0x4a9b6e | 0x4a9b6e | 1 | 1 |
| 5 | 0x4a9b4c | 0x4a9b6c | 1 | 1 |
| 6 | 0x4a9b70 | 0x4a9b7d | 2 | 1 |
| 7 | 0x4a9b80 | 0x4a9b96 | 2 | 2 |
| 8 | 0x4a9b98 | 0x4a9ba9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar5` | local | 6 |
| `in_ECX` | local | 1 |
| `ppvVar2` | local | 3 |
| `puStack_8` | local | 11 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a9c90, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x4a18b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9ae0["FUN_004a9ae0"]
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_004a9ae0 -->|"call"| FUN_004a9810_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_004a9ae0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a9c90_callee["FUN_004a9c90"]
    FUN_004a9ae0 -->|"call"| FUN_004a9c90_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_004a9ae0 -->|"call"| FUN_004a8eb0_callee
    FUN_004a18b0_callee["FUN_004a18b0"]
    FUN_004a9ae0 -->|"call"| FUN_004a18b0_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004a9ae0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a9ae0 -->|"call"| FUN_004a8df0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x4a9b08` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x4a9b15` | No | No |  |
| `FUN_004a9c90` | `—` | `0x4a9c90` | `0x4a9b20` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x4a9b2a` | No | No |  |
| `FUN_004a18b0` | `—` | `0x4a18b0` | `0x4a9b34` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4a9b67` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a9b88` | No | No |  |
