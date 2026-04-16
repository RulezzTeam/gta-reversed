# Function: `FUN_005d0470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d0470` |
| **Signature** | `undefined FUN_005d0470(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d0470\n0x5d050a"]
    BB1["Block 1\n0x5d0510\n0x5d0534"]
    BB2["Block 2\n0x5d0536\n0x5d0544"]
    BB3["Block 3\n0x5d0546\n0x5d056c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d0470 | 0x5d050a | 0 | 2 |
| 1 | 0x5d0510 | 0x5d0534 | 2 | 2 |
| 2 | 0x5d0536 | 0x5d0544 | 1 | 2 |
| 3 | 0x5d0546 | 0x5d056c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_1ec` | local | 10 |
| `iStack_1f0` | local | 7 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_11c` | local | 8 |
| `uStack_134` | local | 8 |
| `uStack_1c4` | local | 9 |
| `uStack_1c8` | local | 8 |
| `uStack_1cc` | local | 8 |
| `uStack_1d0` | local | 8 |
| `uStack_1d4` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619af0, 8) |
| call_arg | callee: (ram, 0x5cd810, 8) |
| call_arg | callee: (ram, 0x5cf960, 8) |
| call_arg | callee: (ram, 0x5c7590, 8) |
| call_arg | callee: (ram, 0x5c26b0, 8) |
| call_arg | callee: (ram, 0x5c2730, 8) |
| call_arg | callee: (ram, 0x5cfac0, 8) |
| call_arg | callee: (ram, 0x5cfa30, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d0470["FUN_005d0470"]
    FUN_005d0820_caller["FUN_005d0820"]
    FUN_005d0820_caller --> FUN_005d0470
    thunk_FUN_007452b0_callee["thunk_FUN_007452b0"]
    FUN_005d0470 -->|"call"| thunk_FUN_007452b0_callee
    FUN_005cd810_callee["FUN_005cd810"]
    FUN_005d0470 -->|"call"| FUN_005cd810_callee
    FUN_005cf960_callee["FUN_005cf960"]
    FUN_005d0470 -->|"call"| FUN_005cf960_callee
    FUN_005c7590_callee["FUN_005c7590"]
    FUN_005d0470 -->|"call"| FUN_005c7590_callee
    FUN_005c26b0_callee["FUN_005c26b0"]
    FUN_005d0470 -->|"call"| FUN_005c26b0_callee
    FUN_005c2730_callee["FUN_005c2730"]
    FUN_005d0470 -->|"call"| FUN_005c2730_callee
    FUN_005cfac0_callee["FUN_005cfac0"]
    FUN_005d0470 -->|"call"| FUN_005cfac0_callee
    thunk_FUN_005c6b90_callee["thunk_FUN_005c6b90"]
    FUN_005d0470 -->|"call"| thunk_FUN_005c6b90_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_005d0470 -->|"call"| FUN_00802740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0820` | `—` | `0x5d0820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007452b0` | `—` | `0x619af0` | `0x5d0481` | No | Yes | FUN_007452b0 |
| `FUN_005cd810` | `—` | `0x5cd810` | `0x5d0490` | No | No |  |
| `FUN_005cf960` | `—` | `0x5cf960` | `0x5d04a5` | No | No |  |
| `FUN_005c7590` | `—` | `0x5c7590` | `0x5d04b8` | No | No |  |
| `FUN_005c26b0` | `—` | `0x5c26b0` | `0x5d04ec` | No | No |  |
| `FUN_005c2730` | `—` | `0x5c2730` | `0x5d0529` | No | No |  |
| `FUN_005cfac0` | `—` | `0x5cfac0` | `0x5d054b` | No | No |  |
| `thunk_FUN_005c6b90` | `—` | `0x5cfa30` | `0x5d0555` | No | Yes | FUN_005c6b90 |
| `FUN_00802740` | `—` | `0x802740` | `0x5d055b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0860` | FUN_005d0820 | — | UNCONDITIONAL_CALL | Yes | Yes |
