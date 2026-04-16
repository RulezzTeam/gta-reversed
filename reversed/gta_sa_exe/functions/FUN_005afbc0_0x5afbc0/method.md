# Function: `FUN_005afbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5afbc0` |
| **Signature** | `undefined FUN_005afbc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5afbc0\n0x5afc29"]
    BB1["Block 1\n0x5afc2b\n0x5afc82"]
    BB2["Block 2\n0x5afc8b\n0x5afcd7"]
    BB3["Block 3\n0x5afcd9\n0x5afd08"]
    BB4["Block 4\n0x5afd11\n0x5afd3e"]
    BB5["Block 5\n0x5afd40\n0x5afd4c"]
    BB6["Block 6\n0x5afd4d\n0x5afd59"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5afbc0 | 0x5afc29 | 0 | 2 |
| 1 | 0x5afc2b | 0x5afc82 | 1 | 1 |
| 2 | 0x5afc8b | 0x5afcd7 | 2 | 2 |
| 3 | 0x5afcd9 | 0x5afd08 | 1 | 1 |
| 4 | 0x5afd11 | 0x5afd3e | 2 | 2 |
| 5 | 0x5afd40 | 0x5afd4c | 1 | 0 |
| 6 | 0x5afd4d | 0x5afd59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 2 |
| `iStack_4` | local | 5 |
| `iStack_8` | local | 17 |
| `iVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69ed80, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x5324a0, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x4d47f0, 8) |
| call_arg | callee: (ram, 0x4ce3b0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x5324a0, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x5b24d0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x561fe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x561fe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005afbc0["FUN_005afbc0"]
    FUN_005b05a0_caller["FUN_005b05a0"]
    FUN_005b05a0_caller --> FUN_005afbc0
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_005afbc0
    FUN_0069ed80_callee["FUN_0069ed80"]
    FUN_005afbc0 -->|"call"| FUN_0069ed80_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_005afbc0 -->|"call"| FUN_007ecef0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005afbc0 -->|"call"| FUN_00821bb5_callee
    FUN_005324a0_callee["FUN_005324a0"]
    FUN_005afbc0 -->|"call"| FUN_005324a0_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_005afbc0 -->|"call"| thunk_FUN_004037eb_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005afbc0 -->|"call"| FUN_00407be0_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_005afbc0 -->|"call"| FUN_007ecd00_callee
    FUN_004d47f0_callee["FUN_004d47f0"]
    FUN_005afbc0 -->|"call"| FUN_004d47f0_callee
    FUN_004ce3b0_callee["FUN_004ce3b0"]
    FUN_005afbc0 -->|"call"| FUN_004ce3b0_callee
    FUN_00407bf0_callee["FUN_00407bf0"]
    FUN_005afbc0 -->|"call"| FUN_00407bf0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_005afbc0 -->|"call"| FUN_007ece20_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005afbc0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_005afbc0 -->|"call"| FUN_00821bb5_callee
    FUN_005324a0_callee["FUN_005324a0"]
    FUN_005afbc0 -->|"call"| FUN_005324a0_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005afbc0 -->|"call"| FUN_00407be0_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_005afbc0 -->|"call"| FUN_00538990_callee
    FUN_005b24d0_callee["FUN_005b24d0"]
    FUN_005afbc0 -->|"call"| FUN_005b24d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b05a0` | `—` | `0x5b05a0` |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069ed80` | `—` | `0x69ed80` | `0x5afbc6` | No | No |  |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x5afbef` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5afc05` | No | No |  |
| `FUN_005324a0` | `—` | `0x5324a0` | `0x5afc22` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x5afc33` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5afc38` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x5afc46` | No | No |  |
| `FUN_004d47f0` | `—` | `0x4d47f0` | `0x5afc53` | No | No |  |
| `FUN_004ce3b0` | `—` | `0x4ce3b0` | `0x5afc71` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x5afc76` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x5afc8e` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5afc9d` | No | Yes | FUN_008232d8 |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x5afcb3` | No | No |  |
| `FUN_005324a0` | `—` | `0x5324a0` | `0x5afcd0` | No | No |  |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5afcd9` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x5afce9` | No | No |  |
| `FUN_005b24d0` | `—` | `0x5b24d0` | `0x5afcf7` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x5afcfc` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5afd12` | No | Yes | _fclose |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5afd2d` | No | No |  |
| `FUN_00561fe0` | `—` | `0x561fe0` | `0x5afd44` | No | No |  |
| `FUN_00561fe0` | `—` | `0x561fe0` | `0x5afd51` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b108f` | FUN_005b05a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b11fe` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
