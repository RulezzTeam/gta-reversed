# Function: `FUN_005de0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de0d0` |
| **Signature** | `undefined FUN_005de0d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5de0d0\n0x5de107"]
    BB1["Block 1\n0x5de109\n0x5de116"]
    BB2["Block 2\n0x5de11b\n0x5de129"]
    BB3["Block 3\n0x5de12b\n0x5de12c"]
    BB4["Block 4\n0x5de131\n0x5de156"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de0d0 | 0x5de107 | 0 | 2 |
| 1 | 0x5de109 | 0x5de116 | 1 | 1 |
| 2 | 0x5de11b | 0x5de129 | 2 | 2 |
| 3 | 0x5de12b | 0x5de12c | 1 | 1 |
| 4 | 0x5de131 | 0x5de156 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562c10, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x5de070, 8) |
| call_arg | callee: (ram, 0x5e8620, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005de0d0["FUN_005de0d0"]
    FUN_005de2c0_caller["FUN_005de2c0"]
    FUN_005de2c0_caller --> FUN_005de0d0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005de0d0 -->|"call"| FUN_0056e210_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_005de0d0 -->|"call"| FUN_0056e230_callee
    FUN_00562c10_callee["FUN_00562c10"]
    FUN_005de0d0 -->|"call"| FUN_00562c10_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005de0d0 -->|"call"| FUN_00571a00_callee
    FUN_005de070_callee["FUN_005de070"]
    FUN_005de0d0 -->|"call"| FUN_005de070_callee
    FUN_005e8620_callee["FUN_005e8620"]
    FUN_005de0d0 -->|"call"| FUN_005e8620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005de2c0` | `—` | `0x5de2c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5de0fd` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x5de10c` | No | No |  |
| `FUN_00562c10` | `—` | `0x562c10` | `0x5de116` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5de12c` | No | No |  |
| `FUN_005de070` | `—` | `0x5de070` | `0x5de133` | No | No |  |
| `FUN_005e8620` | `—` | `0x5e8620` | `0x5de142` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5de2c3` | FUN_005de2c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
