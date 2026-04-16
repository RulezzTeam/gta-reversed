# Function: `FUN_004c5140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5140` |
| **Signature** | `undefined FUN_004c5140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5140\n0x4c5148"]
    BB1["Block 1\n0x4c514e\n0x4c516c"]
    BB2["Block 2\n0x4c516e\n0x4c5181"]
    BB3["Block 3\n0x4c5183\n0x4c5187"]
    BB4["Block 4\n0x4c5189\n0x4c51b7"]
    BB5["Block 5\n0x4c51b8\n0x4c51bc"]
    BB6["Block 6\n0x4c51be\n0x4c51de"]
    BB7["Block 7\n0x4c51e0\n0x4c51ee"]
    BB8["Block 8\n0x4c51f1\n0x4c51fc"]
    BB9["Block 9\n0x4c514a\n0x4c514d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5140 | 0x4c5148 | 0 | 2 |
| 1 | 0x4c514e | 0x4c516c | 1 | 2 |
| 2 | 0x4c516e | 0x4c5181 | 1 | 2 |
| 3 | 0x4c5183 | 0x4c5187 | 1 | 2 |
| 4 | 0x4c5189 | 0x4c51b7 | 1 | 1 |
| 5 | 0x4c51b8 | 0x4c51bc | 4 | 2 |
| 6 | 0x4c51be | 0x4c51de | 1 | 2 |
| 7 | 0x4c51e0 | 0x4c51ee | 1 | 1 |
| 8 | 0x4c51f1 | 0x4c51fc | 3 | 0 |
| 9 | 0x4c514a | 0x4c514d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x749f70, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x734b10, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x4d60e0, 8) |
| call_arg | callee: (ram, 0x7cd5a0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4d6720, 8) |
| call_arg | callee: (ram, 0x4d39f0, 8) |
| call_arg | callee: (ram, 0x4d4410, 8) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5140["FUN_004c5140"]
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_004c5140 -->|"call"| FUN_004c4ba0_callee
    FUN_00749f70_callee["FUN_00749f70"]
    FUN_004c5140 -->|"call"| FUN_00749f70_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_004c5140 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_004c5140 -->|"call"| FUN_007c7550_callee
    FUN_00734b10_callee["FUN_00734b10"]
    FUN_004c5140 -->|"call"| FUN_00734b10_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_004c5140 -->|"call"| FUN_00749b70_callee
    FUN_004d60e0_callee["FUN_004d60e0"]
    FUN_004c5140 -->|"call"| FUN_004d60e0_callee
    FUN_007cd5a0_callee["FUN_007cd5a0"]
    FUN_004c5140 -->|"call"| FUN_007cd5a0_callee
    FUN_004d6720_callee["FUN_004d6720"]
    FUN_004c5140 -->|"call"| FUN_004d6720_callee
    FUN_004d39f0_callee["FUN_004d39f0"]
    FUN_004c5140 -->|"call"| FUN_004d39f0_callee
    FUN_004d4410_callee["FUN_004d4410"]
    FUN_004c5140 -->|"call"| FUN_004d4410_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_004c5140 -->|"call"| FUN_004c4bb0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x4c5151` | No | No |  |
| `FUN_00749f70` | `—` | `0x749f70` | `0x4c515a` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x4c5162` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x4c5172` | No | No |  |
| `FUN_00734b10` | `—` | `0x734b10` | `0x4c518b` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x4c5199` | No | No |  |
| `FUN_004d60e0` | `—` | `0x4d60e0` | `0x4c519f` | No | No |  |
| `FUN_007cd5a0` | `—` | `0x7cd5a0` | `0x4c51a9` | No | No |  |
| `FUN_004d6720` | `—` | `0x4d6720` | `0x4c51bf` | No | No |  |
| `FUN_004d39f0` | `—` | `0x4d39f0` | `0x4c51d4` | No | No |  |
| `FUN_004d4410` | `—` | `0x4d4410` | `0x4c51e9` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x4c51f3` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85bd5c` | — | — | DATA | No | Yes |
| `0x85bda4` | — | — | DATA | No | Yes |
| `0x85bdec` | — | — | DATA | No | Yes |
| `0x4c9687` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
