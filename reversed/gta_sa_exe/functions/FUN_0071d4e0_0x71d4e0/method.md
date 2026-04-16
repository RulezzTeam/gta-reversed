# Function: `FUN_0071d4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71d4e0` |
| **Signature** | `undefined FUN_0071d4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x71d4e0\n0x71d517"]
    BB1["Block 1\n0x71d517\n0x71d517"]
    BB2["Block 2\n0x71d520\n0x71d525"]
    BB3["Block 3\n0x71d527\n0x71d529"]
    BB4["Block 4\n0x71d52b\n0x71d56e"]
    BB5["Block 5\n0x71d570\n0x71d578"]
    BB6["Block 6\n0x71d57a\n0x71d585"]
    BB7["Block 7\n0x71d587\n0x71d594"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71d4e0 | 0x71d517 | 0 | 1 |
| 1 | 0x71d517 | 0x71d517 | 2 | 2 |
| 2 | 0x71d520 | 0x71d525 | 1 | 2 |
| 3 | 0x71d527 | 0x71d529 | 1 | 2 |
| 4 | 0x71d52b | 0x71d56e | 1 | 1 |
| 5 | 0x71d570 | 0x71d578 | 2 | 2 |
| 6 | 0x71d57a | 0x71d585 | 3 | 1 |
| 7 | 0x71d587 | 0x71d594 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `bStack_25` | local | 10 |
| `cVar1` | local | 1 |
| `iStack_24` | local | 10 |
| `pcVar2` | local | 6 |
| `pcVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x836c58, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0071d4e0["FUN_0071d4e0"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_0071d4e0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0071d4e0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0071d4e0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0071d4e0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_0071d4e0 -->|"call"| _sscanf_callee
    FUN_00836c58_callee["FUN_00836c58"]
    FUN_0071d4e0 -->|"call"| FUN_00836c58_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0071d4e0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_0071d4e0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x71d4f6` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x71d505` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x71d50d` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x71d540` | No | No |  |
| `FUN_00836c58` | `—` | `0x836c58` | `0x71d54a` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x71d57b` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x71d588` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba392` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
