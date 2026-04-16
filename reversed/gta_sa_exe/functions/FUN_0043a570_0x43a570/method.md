# Function: `FUN_0043a570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43a570` |
| **Signature** | `undefined FUN_0043a570(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x43a570\n0x43a598"]
    BB1["Block 1\n0x43a59e\n0x43a5bb"]
    BB2["Block 2\n0x43a5c1\n0x43a5dd"]
    BB3["Block 3\n0x43a5f1\n0x43a5f1"]
    BB4["Block 4\n0x43a5df\n0x43a5ef"]
    BB5["Block 5\n0x43a5f3\n0x43a5fd"]
    BB6["Block 6\n0x43a5ff\n0x43a604"]
    BB7["Block 7\n0x43a60b\n0x43a60b"]
    BB8["Block 8\n0x43a606\n0x43a609"]
    BB9["Block 9\n0x43a60e\n0x43a640"]
    BB10["Block 10\n0x43a647\n0x43a656"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43a570 | 0x43a598 | 0 | 2 |
| 1 | 0x43a59e | 0x43a5bb | 1 | 2 |
| 2 | 0x43a5c1 | 0x43a5dd | 1 | 2 |
| 3 | 0x43a5f1 | 0x43a5f1 | 1 | 1 |
| 4 | 0x43a5df | 0x43a5ef | 1 | 1 |
| 5 | 0x43a5f3 | 0x43a5fd | 2 | 2 |
| 6 | 0x43a5ff | 0x43a604 | 1 | 2 |
| 7 | 0x43a60b | 0x43a60b | 1 | 1 |
| 8 | 0x43a606 | 0x43a609 | 1 | 1 |
| 9 | 0x43a60e | 0x43a640 | 2 | 1 |
| 10 | 0x43a647 | 0x43a656 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `piVar3` | local | 3 |
| `puStack_8` | local | 11 |
| `pvStack_c` | local | 12 |
| `uStack_4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a0b0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x6e2d50, 8) |
| call_arg | callee: (ram, 0x6d03a0, 8) |
| call_arg | callee: (ram, 0x4241c0, 8) |
| call_arg | callee: (ram, 0x439a80, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043a570["FUN_0043a570"]
    thunk_FUN_00407851_callee["thunk_FUN_00407851"]
    FUN_0043a570 -->|"call"| thunk_FUN_00407851_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0043a570 -->|"call"| FUN_004087e0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_0043a570 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_006e2d50_callee["FUN_006e2d50"]
    FUN_0043a570 -->|"call"| FUN_006e2d50_callee
    FUN_006d03a0_callee["FUN_006d03a0"]
    FUN_0043a570 -->|"call"| FUN_006d03a0_callee
    FUN_004241c0_callee["FUN_004241c0"]
    FUN_0043a570 -->|"call"| FUN_004241c0_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_0043a570 -->|"call"| FUN_00439a80_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_0043a570 -->|"call"| FUN_00563220_callee
    None_callee[""]
    FUN_0043a570 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00407851` | `—` | `0x43a0b0` | `0x43a58c` | No | Yes | FUN_00407851 |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x43a5a5` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x43a5ac` | No | Yes | FUN_0040ea15 |
| `FUN_006e2d50` | `—` | `0x6e2d50` | `0x43a5c7` | No | No |  |
| `FUN_006d03a0` | `—` | `0x6d03a0` | `0x43a5e8` | No | No |  |
| `FUN_004241c0` | `—` | `0x4241c0` | `0x43a611` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x43a621` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x43a631` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x43a640` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8a5cb0` | — | — | DATA | No | Yes |
