# Function: `FUN_006273e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6273e8` |
| **Signature** | `undefined FUN_006273e8(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x6273e8\n0x6273ea"]
    BB1["Block 1\n0x6273f0\n0x6273f7"]
    BB2["Block 2\n0x6273fd\n0x627403"]
    BB3["Block 3\n0x62748b\n0x627496"]
    BB4["Block 4\n0x62749c\n0x6274b2"]
    BB5["Block 5\n0x627409\n0x627428"]
    BB6["Block 6\n0x627459\n0x627466"]
    BB7["Block 7\n0x62746c\n0x627486"]
    BB8["Block 8\n0x62742a\n0x627434"]
    BB9["Block 9\n0x62743a\n0x627454"]
    BB10["Block 10\n0x6275bb\n0x6275cf"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6273e8 | 0x6273ea | 0 | 2 |
| 1 | 0x6273f0 | 0x6273f7 | 1 | 2 |
| 2 | 0x6273fd | 0x627403 | 1 | 2 |
| 3 | 0x62748b | 0x627496 | 1 | 2 |
| 4 | 0x62749c | 0x6274b2 | 1 | 1 |
| 5 | 0x627409 | 0x627428 | 1 | 2 |
| 6 | 0x627459 | 0x627466 | 1 | 2 |
| 7 | 0x62746c | 0x627486 | 1 | 1 |
| 8 | 0x62742a | 0x627434 | 1 | 2 |
| 9 | 0x62743a | 0x627454 | 1 | 1 |
| 10 | 0x6275bb | 0x6275cf | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `in_ZF` | local | 1 |
| `in_stack_00000060` | local | 1 |
| `sVar2` | local | 2 |
| `unaff_EBP` | local | 1 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006273e8["FUN_006273e8"]
    FUN_00401c26_caller["FUN_00401c26"]
    FUN_00401c26_caller --> FUN_006273e8
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_006273e8 -->|"call"| FUN_005df8f0_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_006273e8 -->|"call"| FUN_0056e230_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006273e8 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006273e8 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006273e8 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006273e8 -->|"call"| FUN_005effe0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_006273e8 -->|"call"| FUN_005f7e80_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_006273e8 -->|"call"| FUN_005effe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401c26` | `—` | `0x401c26` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x6273f0` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x62740b` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x62742c` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x62744f` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x62745e` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x627481` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x62748c` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6274ad` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401c2e` | FUN_00401c26 | — | UNCONDITIONAL_CALL | Yes | Yes |
