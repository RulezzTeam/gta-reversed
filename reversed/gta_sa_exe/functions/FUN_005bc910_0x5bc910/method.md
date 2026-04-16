# Function: `FUN_005bc910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bc910` |
| **Signature** | `undefined FUN_005bc910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5bc910\n0x5bc941"]
    BB1["Block 1\n0x5bc941\n0x5bc941"]
    BB2["Block 2\n0x5bc950\n0x5bc955"]
    BB3["Block 3\n0x5bc95b\n0x5bc95d"]
    BB4["Block 4\n0x5bc963\n0x5bc965"]
    BB5["Block 5\n0x5bc9aa\n0x5bc9c0"]
    BB6["Block 6\n0x5bc9c2\n0x5bc9d0"]
    BB7["Block 7\n0x5bc9d2\n0x5bc9d2"]
    BB8["Block 8\n0x5bc9d2\n0x5bc9d2"]
    BB9["Block 9\n0x5bc9d4\n0x5bc9d4"]
    BB10["Block 10\n0x5bc9da\n0x5bc9e5"]
    BB11["Block 11\n0x5bc9d6\n0x5bc9d8"]
    BB12["Block 12\n0x5bc967\n0x5bc9a8"]
    BB13["Block 13\n0x5bc9e8\n0x5bc9f7"]
    BB14["Block 14\n0x5bc9ff\n0x5bca0d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bc910 | 0x5bc941 | 0 | 1 |
| 1 | 0x5bc941 | 0x5bc941 | 2 | 2 |
| 2 | 0x5bc950 | 0x5bc955 | 1 | 2 |
| 3 | 0x5bc95b | 0x5bc95d | 1 | 2 |
| 4 | 0x5bc963 | 0x5bc965 | 1 | 2 |
| 5 | 0x5bc9aa | 0x5bc9c0 | 1 | 2 |
| 6 | 0x5bc9c2 | 0x5bc9d0 | 1 | 1 |
| 7 | 0x5bc9d2 | 0x5bc9d2 | 2 | 2 |
| 8 | 0x5bc9d2 | 0x5bc9d2 | 1 | 2 |
| 9 | 0x5bc9d4 | 0x5bc9d4 | 2 | 2 |
| 10 | 0x5bc9da | 0x5bc9e5 | 1 | 1 |
| 11 | 0x5bc9d6 | 0x5bc9d8 | 1 | 1 |
| 12 | 0x5bc967 | 0x5bc9a8 | 1 | 1 |
| 13 | 0x5bc9e8 | 0x5bc9f7 | 6 | 1 |
| 14 | 0x5bc9ff | 0x5bca0d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `bVar1` | local | 5 |
| `bVar6` | local | 4 |
| `iVar4` | local | 4 |
| `pFStack_64` | local | 10 |
| `pFVar3` | local | 4 |
| `pcVar2` | local | 6 |
| `pcVar5` | local | 3 |
| `uStack_68` | local | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4d3ba0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x4d3c80, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bc910["FUN_005bc910"]
    FUN_005bf6b0_caller["FUN_005bf6b0"]
    FUN_005bf6b0_caller --> FUN_005bc910
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005bc910 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bc910 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bc910 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005bc910 -->|"call"| _sscanf_callee
    FUN_004d3ba0_callee["FUN_004d3ba0"]
    FUN_005bc910 -->|"call"| FUN_004d3ba0_callee
    _sscanf_callee["_sscanf"]
    FUN_005bc910 -->|"call"| _sscanf_callee
    FUN_004d3c80_callee["FUN_004d3c80"]
    FUN_005bc910 -->|"call"| FUN_004d3c80_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bc910 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005bc910 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf6b0` | `—` | `0x5bf6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5bc91c` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bc92b` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bc937` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bc981` | No | No |  |
| `FUN_004d3ba0` | `—` | `0x4d3ba0` | `0x5bc99c` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bc9b5` | No | No |  |
| `FUN_004d3c80` | `—` | `0x4d3c80` | `0x5bc9e0` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bc9ed` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bca00` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf738` | FUN_005bf6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
