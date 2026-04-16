# Function: `FUN_00599bd5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599bd5` |
| **Signature** | `undefined FUN_00599bd5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x599bd5\n0x599c84"]
    BB1["Block 1\n0x599c8a\n0x599c8c"]
    BB2["Block 2\n0x599c92\n0x599cc4"]
    BB3["Block 3\n0x599cd0\n0x599cf8"]
    BB4["Block 4\n0x599cfa\n0x599d26"]
    BB5["Block 5\n0x599d29\n0x599d5b"]
    BB6["Block 6\n0x599d60\n0x599d88"]
    BB7["Block 7\n0x599d8a\n0x599db6"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599bd5 | 0x599c84 | 0 | 2 |
| 1 | 0x599c8a | 0x599c8c | 1 | 2 |
| 2 | 0x599c92 | 0x599cc4 | 1 | 2 |
| 3 | 0x599cd0 | 0x599cf8 | 2 | 2 |
| 4 | 0x599cfa | 0x599d26 | 2 | 0 |
| 5 | 0x599d29 | 0x599d5b | 2 | 2 |
| 6 | 0x599d60 | 0x599d88 | 2 | 2 |
| 7 | 0x599d8a | 0x599db6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 8 |
| `iVar5` | local | 8 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_stack_0000001c` | local | 14 |
| `in_stack_00000020` | local | 14 |
| `in_stack_00000024` | local | 14 |
| `in_stack_00000028` | local | 14 |
| `in_stack_0000002c` | local | 14 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| call_arg | callee: (ram, 0x592aa0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599bd5["FUN_00599bd5"]
    FUN_00408080_caller["FUN_00408080"]
    FUN_00408080_caller --> FUN_00599bd5
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bd5 -->|"call"| FUN_005911e0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bd5 -->|"call"| FUN_005911e0_callee
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00599bd5 -->|"call"| FUN_005911e0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
    FUN_00592aa0_callee["FUN_00592aa0"]
    FUN_00599bd5 -->|"call"| FUN_00592aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408080` | `—` | `0x408080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599be4` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599c4e` | No | No |  |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x599c78` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599cb0` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599cee` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d18` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d47` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599d7e` | No | No |  |
| `FUN_00592aa0` | `—` | `0x592aa0` | `0x599da8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408087` | FUN_00408080 | — | UNCONDITIONAL_CALL | Yes | Yes |
