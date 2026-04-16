# Function: `FUN_005d2d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2d70` |
| **Signature** | `undefined FUN_005d2d70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2d70\n0x5d2da3"]
    BB1["Block 1\n0x5d2db0\n0x5d2ddd"]
    BB2["Block 2\n0x5d2ddf\n0x5d2dff"]
    BB3["Block 3\n0x5d2e0e\n0x5d2e0e"]
    BB4["Block 4\n0x5d2e01\n0x5d2e0c"]
    BB5["Block 5\n0x5d2e10\n0x5d2e21"]
    BB6["Block 6\n0x5d2e26\n0x5d2e3d"]
    BB7["Block 7\n0x5d2e43\n0x5d2e55"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2d70 | 0x5d2da3 | 0 | 2 |
| 1 | 0x5d2db0 | 0x5d2ddd | 2 | 2 |
| 2 | 0x5d2ddf | 0x5d2dff | 1 | 2 |
| 3 | 0x5d2e0e | 0x5d2e0e | 1 | 1 |
| 4 | 0x5d2e01 | 0x5d2e0c | 1 | 1 |
| 5 | 0x5d2e10 | 0x5d2e21 | 2 | 1 |
| 6 | 0x5d2e26 | 0x5d2e3d | 2 | 2 |
| 7 | 0x5d2e43 | 0x5d2e55 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 13 |
| `iStack_1c` | local | 12 |
| `iStack_20` | local | 12 |
| `iVar2` | local | 3 |
| `piVar1` | local | 6 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 13 |
| `uStack_18` | local | 12 |
| `uStack_4` | local | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5e4730, 8) |
| call_arg | callee: (ram, 0x60d5b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2d70["FUN_005d2d70"]
    FUN_005d0890_caller["FUN_005d0890"]
    FUN_005d0890_caller --> FUN_005d2d70
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d70 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d70 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d70 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2d70 -->|"call"| FUN_005d1300_callee
    FUN_005e4730_callee["FUN_005e4730"]
    FUN_005d2d70 -->|"call"| FUN_005e4730_callee
    FUN_0060d5b0_callee["FUN_0060d5b0"]
    FUN_005d2d70 -->|"call"| FUN_0060d5b0_callee
    None_callee[""]
    FUN_005d2d70 --->|"indirect"| None_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_005d2d70 -->|"call"| FUN_00563220_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0890` | `—` | `0x5d0890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2d95` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2db7` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2dc3` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2dcf` | No | No |  |
| `FUN_005e4730` | `—` | `0x5e4730` | `0x5d2de9` | No | No |  |
| `FUN_0060d5b0` | `—` | `0x60d5b0` | `0x5d2e07` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d2e2a` | Yes | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x5d2e2e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0890` | FUN_005d0890 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005d2d70 | — | READ | Yes | Yes |
