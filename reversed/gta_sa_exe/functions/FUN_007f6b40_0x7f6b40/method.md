# Function: `FUN_007f6b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6b40` |
| **Signature** | `undefined FUN_007f6b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6b40\n0x7f6b52"]
    BB1["Block 1\n0x7f6b92\n0x7f6bb1"]
    BB2["Block 2\n0x7f6bb6\n0x7f6bb6"]
    BB3["Block 3\n0x7f6bb6\n0x7f6bb6"]
    BB4["Block 4\n0x7f6b54\n0x7f6b54"]
    BB5["Block 5\n0x7f6b56\n0x7f6b5e"]
    BB6["Block 6\n0x7f6b60\n0x7f6b76"]
    BB7["Block 7\n0x7f6b7c\n0x7f6b85"]
    BB8["Block 8\n0x7f6b87\n0x7f6b90"]
    BB9["Block 9\n0x7f6bb8\n0x7f6bdf"]
    BB10["Block 10\n0x7f6be4\n0x7f6be4"]
    BB11["Block 11\n0x7f6be6\n0x7f6be8"]
    BB12["Block 12\n0x7f6be4\n0x7f6be4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6b40 | 0x7f6b52 | 0 | 2 |
| 1 | 0x7f6b92 | 0x7f6bb1 | 1 | 1 |
| 2 | 0x7f6bb6 | 0x7f6bb6 | 2 | 2 |
| 3 | 0x7f6bb6 | 0x7f6bb6 | 1 | 1 |
| 4 | 0x7f6b54 | 0x7f6b54 | 1 | 1 |
| 5 | 0x7f6b56 | 0x7f6b5e | 2 | 2 |
| 6 | 0x7f6b60 | 0x7f6b76 | 1 | 1 |
| 7 | 0x7f6b7c | 0x7f6b85 | 2 | 2 |
| 8 | 0x7f6b87 | 0x7f6b90 | 1 | 1 |
| 9 | 0x7f6bb8 | 0x7f6bdf | 2 | 1 |
| 10 | 0x7f6be4 | 0x7f6be4 | 2 | 2 |
| 11 | 0x7f6be6 | 0x7f6be8 | 1 | 0 |
| 12 | 0x7f6be4 | 0x7f6be4 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 10 |
| `puVar3` | local | 6 |
| `puVar4` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x801e00, 8) |
| call_arg | callee: (ram, 0x801980, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f6b40["FUN_007f6b40"]
    None_callee[""]
    FUN_007f6b40 --->|"indirect"| None_callee
    FUN_00801e00_callee["FUN_00801e00"]
    FUN_007f6b40 -->|"call"| FUN_00801e00_callee
    FUN_00801980_callee["FUN_00801980"]
    FUN_007f6b40 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_007f6b40 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6b67` | Yes | No |  |
| `FUN_00801e00` | `—` | `0x801e00` | `0x7f6b88` | No | No |  |
| `FUN_00801980` | `—` | `0x801980` | `0x7f6b9d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6bca` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f681f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc98080` | — | FUN_007f6b40 | — | READ | Yes | Yes |
