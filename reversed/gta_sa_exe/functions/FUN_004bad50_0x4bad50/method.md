# Function: `FUN_004bad50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bad50` |
| **Signature** | `undefined FUN_004bad50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4bad50\n0x4bad72"]
    BB1["Block 1\n0x4badd7\n0x4badef"]
    BB2["Block 2\n0x4badfa\n0x4badfa"]
    BB3["Block 3\n0x4badf1\n0x4badf8"]
    BB4["Block 4\n0x4badfc\n0x4badfc"]
    BB5["Block 5\n0x4bad74\n0x4bad88"]
    BB6["Block 6\n0x4badff\n0x4bae0e"]
    BB7["Block 7\n0x4bad8a\n0x4bada2"]
    BB8["Block 8\n0x4badc0\n0x4badd4"]
    BB9["Block 9\n0x4bada4\n0x4badbd"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bad50 | 0x4bad72 | 0 | 2 |
| 1 | 0x4badd7 | 0x4badef | 1 | 2 |
| 2 | 0x4badfa | 0x4badfa | 1 | 1 |
| 3 | 0x4badf1 | 0x4badf8 | 1 | 1 |
| 4 | 0x4badfc | 0x4badfc | 2 | 1 |
| 5 | 0x4bad74 | 0x4bad88 | 1 | 2 |
| 6 | 0x4badff | 0x4bae0e | 2 | 0 |
| 7 | 0x4bad8a | 0x4bada2 | 1 | 2 |
| 8 | 0x4badc0 | 0x4badd4 | 1 | 0 |
| 9 | 0x4bada4 | 0x4badbd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 9 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x633560, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x633390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004bad50["FUN_004bad50"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bad50
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004bad50 -->|"call"| FUN_005df8f0_callee
    FUN_00681810_callee["FUN_00681810"]
    FUN_004bad50 -->|"call"| FUN_00681810_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bad50 -->|"call"| FUN_0061a5a0_callee
    FUN_00633560_callee["FUN_00633560"]
    FUN_004bad50 -->|"call"| FUN_00633560_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bad50 -->|"call"| FUN_0061a5a0_callee
    FUN_00633390_callee["FUN_00633390"]
    FUN_004bad50 -->|"call"| FUN_00633390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bad6b` | No | No |  |
| `FUN_00681810` | `—` | `0x681810` | `0x4bad81` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bad8c` | No | No |  |
| `FUN_00633560` | `—` | `0x633560` | `0x4bada6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4badd9` | No | No |  |
| `FUN_00633390` | `—` | `0x633390` | `0x4badf3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3b83` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
