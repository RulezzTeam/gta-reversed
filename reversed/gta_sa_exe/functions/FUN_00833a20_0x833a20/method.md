# Function: `FUN_00833a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833a20` |
| **Signature** | `undefined FUN_00833a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x833a20\n0x833a43"]
    BB1["Block 1\n0x833a64\n0x833a68"]
    BB2["Block 2\n0x833a7d\n0x833a89"]
    BB3["Block 3\n0x833a6a\n0x833a7b"]
    BB4["Block 4\n0x833a8e\n0x833aa6"]
    BB5["Block 5\n0x833aa8\n0x833aba"]
    BB6["Block 6\n0x833abb\n0x833ad4"]
    BB7["Block 7\n0x833ad6\n0x833afc"]
    BB8["Block 8\n0x833aff\n0x833b5f"]
    BB9["Block 9\n0x833a45\n0x833a56"]
    BB10["Block 10\n0x833b62\n0x833b64"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833a20 | 0x833a43 | 0 | 2 |
| 1 | 0x833a64 | 0x833a68 | 1 | 2 |
| 2 | 0x833a7d | 0x833a89 | 1 | 1 |
| 3 | 0x833a6a | 0x833a7b | 1 | 1 |
| 4 | 0x833a8e | 0x833aa6 | 2 | 2 |
| 5 | 0x833aa8 | 0x833aba | 1 | 1 |
| 6 | 0x833abb | 0x833ad4 | 2 | 2 |
| 7 | 0x833ad6 | 0x833afc | 1 | 1 |
| 8 | 0x833aff | 0x833b5f | 2 | 1 |
| 9 | 0x833a45 | 0x833a56 | 1 | 1 |
| 10 | 0x833b62 | 0x833b64 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar1` | local | 1 |
| `_Dest` | local | 3 |
| `param_1` | param | 1 |
| `pcStack_24` | local | 22 |
| `puStack_8` | local | 21 |
| `sVar2` | local | 2 |
| `uStack_20` | local | 19 |
| `uStack_28` | local | 20 |
| `uStack_c` | local | 19 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9af90, 4) |
| call_arg | callee: (ram, 0x858194, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x826590, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x835177, 8) |
| call_arg | callee: (ram, 0x823cbf, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00833a20["FUN_00833a20"]
    report_failure_caller["report_failure"]
    report_failure_caller --> FUN_00833a20
    None_callee[""]
    FUN_00833a20 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00833a20 -->|"call"| None_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00833a20 -->|"call"| FUN_00826590_callee
    _strlen_callee["_strlen"]
    FUN_00833a20 -->|"call"| _strlen_callee
    _strlen_callee["_strlen"]
    FUN_00833a20 -->|"call"| _strlen_callee
    _strncpy_callee["_strncpy"]
    FUN_00833a20 -->|"call"| _strncpy_callee
    _strlen_callee["_strlen"]
    FUN_00833a20 -->|"call"| _strlen_callee
    FUN_00826590_callee["FUN_00826590"]
    FUN_00833a20 -->|"call"| FUN_00826590_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00833a20 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00833a20 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00833a20 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00833a20 -->|"call"| FUN_008265a0_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00833a20 -->|"call"| FUN_008265a0_callee
    ___crtMessageBoxA_callee["___crtMessageBoxA"]
    FUN_00833a20 -->|"call"| ___crtMessageBoxA_callee
    __exit_callee["__exit"]
    FUN_00833a20 -->|"call"| __exit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `report_failure` | `—` | `0x82aaa3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9af90, 4)` | `—` | `(ram, 0xc9af90, 4)` | `0x833a4e` | Yes | No |  |
| `0x858194` | `—` | `0x858194` | `0x833a9e` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x833ab4` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x833ac8` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x833add` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x833af7` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x833b00` | No | No |  |
| `FUN_00826590` | `—` | `0x826590` | `0x833b1c` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x833b28` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x833b33` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x833b3a` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x833b41` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x833b4a` | No | No |  |
| `___crtMessageBoxA` | `—` | `0x835177` | `0x833b5a` | No | No |  |
| `__exit` | `—` | `0x823cbf` | `0x833b64` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82aab7` | report_failure | — | UNCONDITIONAL_CALL | Yes | Yes |
