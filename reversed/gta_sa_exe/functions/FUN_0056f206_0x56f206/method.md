# Function: `FUN_0056f206`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f206` |
| **Signature** | `undefined FUN_0056f206(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6e00\n0x56f206"]
    BB1["Block 1\n0x4e6e33\n0x4e6e3b"]
    BB2["Block 2\n0x4e6e3d\n0x4e6e4c"]
    BB3["Block 3\n0x4e6e4e\n0x4e6e53"]
    BB4["Block 4\n0x4e6e5d\n0x4e6e5d"]
    BB5["Block 5\n0x4e6e62\n0x4e6e87"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6e00 | 0x56f206 | 0 | 2 |
| 1 | 0x4e6e33 | 0x4e6e3b | 1 | 2 |
| 2 | 0x4e6e3d | 0x4e6e4c | 1 | 2 |
| 3 | 0x4e6e4e | 0x4e6e53 | 1 | 1 |
| 4 | 0x4e6e5d | 0x4e6e5d | 2 | 1 |
| 5 | 0x4e6e62 | 0x4e6e87 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef850, 8) |
| call_arg | callee: (ram, 0x4e6c30, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f206["FUN_0056f206"]
    FUN_00401616_caller["FUN_00401616"]
    FUN_00401616_caller --> FUN_0056f206
    FUN_004ef850_callee["FUN_004ef850"]
    FUN_0056f206 -->|"call"| FUN_004ef850_callee
    FUN_004e6c30_callee["FUN_004e6c30"]
    FUN_0056f206 -->|"call"| FUN_004e6c30_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_0056f206 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401616` | `—` | `0x401616` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef850` | `—` | `0x4ef850` | `0x4e6e4e` | No | No |  |
| `FUN_004e6c30` | `—` | `0x4e6c30` | `0x4e6e5d` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4e6e73` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40161c` | FUN_00401616 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4e6e00` | FUN_004e6e00 | FUN_0056f206 | — | UNCONDITIONAL_JUMP | No | Yes |
