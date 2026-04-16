# Function: `FUN_0043d3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43d3b0` |
| **Signature** | `undefined FUN_0043d3b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x43d3b0\n0x43d3c8"]
    BB1["Block 1\n0x43d3ca\n0x43d3ca"]
    BB2["Block 2\n0x43d3cc\n0x43d3d3"]
    BB3["Block 3\n0x43d3ea\n0x43d3ea"]
    BB4["Block 4\n0x43d3d5\n0x43d3e8"]
    BB5["Block 5\n0x43d3f3\n0x43d449"]
    BB6["Block 6\n0x43d44b\n0x43d45c"]
    BB7["Block 7\n0x43d465\n0x43d4a8"]
    BB8["Block 8\n0x43d4ae\n0x43d539"]
    BB9["Block 9\n0x43d53b\n0x43d550"]
    BB10["Block 10\n0x43d555\n0x43d555"]
    BB11["Block 11\n0x43d557\n0x43d562"]
    BB12["Block 12\n0x43d564\n0x43d599"]
    BB13["Block 13\n0x43d59e\n0x43d5a2"]
    BB14["Block 14\n0x43d5a4\n0x43d5b2"]
    BB15["Block 15\n0x43d5b8\n0x43d623"]
    BB16["Block 16\n0x43d640\n0x43d662"]
    BB17["Block 17\n0x43d625\n0x43d63e"]
    BB18["Block 18\n0x43d665\n0x43d68b"]
    BB19["Block 19\n0x43d690\n0x43d692"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43d3b0 | 0x43d3c8 | 0 | 2 |
| 1 | 0x43d3ca | 0x43d3ca | 1 | 1 |
| 2 | 0x43d3cc | 0x43d3d3 | 2 | 2 |
| 3 | 0x43d3ea | 0x43d3ea | 1 | 1 |
| 4 | 0x43d3d5 | 0x43d3e8 | 1 | 1 |
| 5 | 0x43d3f3 | 0x43d449 | 2 | 2 |
| 6 | 0x43d44b | 0x43d45c | 1 | 1 |
| 7 | 0x43d465 | 0x43d4a8 | 2 | 2 |
| 8 | 0x43d4ae | 0x43d539 | 1 | 2 |
| 9 | 0x43d53b | 0x43d550 | 1 | 1 |
| 10 | 0x43d555 | 0x43d555 | 2 | 1 |
| 11 | 0x43d557 | 0x43d562 | 2 | 2 |
| 12 | 0x43d564 | 0x43d599 | 1 | 1 |
| 13 | 0x43d59e | 0x43d5a2 | 2 | 2 |
| 14 | 0x43d5a4 | 0x43d5b2 | 1 | 2 |
| 15 | 0x43d5b8 | 0x43d623 | 1 | 2 |
| 16 | 0x43d640 | 0x43d662 | 1 | 1 |
| 17 | 0x43d625 | 0x43d63e | 1 | 1 |
| 18 | 0x43d665 | 0x43d68b | 2 | 0 |
| 19 | 0x43d690 | 0x43d692 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 12 |
| `iVar3` | local | 9 |
| `iVar4` | local | 14 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | ushort |
| parameter | param_9 | undefined1 |
| parameter | param_8 | undefined4 |
| parameter | param_5 | int |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x441560, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x4428b0, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f0250, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6080, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e6280, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x60b460, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5e61f0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0043d3b0["FUN_0043d3b0"]
    thunk_FUN_01561270_callee["thunk_FUN_01561270"]
    FUN_0043d3b0 -->|"call"| thunk_FUN_01561270_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0043d3b0 -->|"call"| thunk_FUN_0156cf30_callee
    thunk_FUN_0156aa30_callee["thunk_FUN_0156aa30"]
    FUN_0043d3b0 -->|"call"| thunk_FUN_0156aa30_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_0043d3b0 -->|"call"| FUN_006a0050_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_005f0250_callee["FUN_005f0250"]
    FUN_0043d3b0 -->|"call"| FUN_005f0250_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d3b0 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d3b0 -->|"call"| FUN_00743c60_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0043d3b0 -->|"call"| FUN_00743c60_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_0043d3b0 -->|"call"| FUN_004c4ba0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
    FUN_005e6080_callee["FUN_005e6080"]
    FUN_0043d3b0 -->|"call"| FUN_005e6080_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0043d3b0 -->|"call"| FUN_0056e210_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01561270` | `—` | `0x441560` | `0x43d3b4` | No | Yes | FUN_01561270 |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x43d3cc` | No | Yes | FUN_0156cf30 |
| `thunk_FUN_0156aa30` | `—` | `0x4428b0` | `0x43d3e0` | No | Yes | FUN_0156aa30 |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x43d43e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d4b0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d4d6` | No | No |  |
| `FUN_005f0250` | `—` | `0x5f0250` | `0x43d4e0` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d4e8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d4f5` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d511` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d51e` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d53e` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x43d550` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d558` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d56d` | No | No |  |
| `FUN_005e6080` | `—` | `0x5e6080` | `0x43d577` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d57e` | No | No |  |
| `FUN_005e6280` | `—` | `0x5e6280` | `0x43d588` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d58f` | No | No |  |
| `FUN_0060b460` | `—` | `0x60b460` | `0x43d599` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x43d5a8` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d5ba` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d5cf` | No | No |  |
| `FUN_005e61f0` | `—` | `0x5e61f0` | `0x43d5d9` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d5e0` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d5e9` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d602` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d625` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d640` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x43d659` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d667` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x43d67f` | No | No |  |
| `FUN_00609c80` | `—` | `0x609c80` | `0x43d68b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47e2e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
