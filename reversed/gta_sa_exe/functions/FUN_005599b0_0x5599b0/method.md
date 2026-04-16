# Function: `FUN_005599b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5599b0` |
| **Signature** | `undefined FUN_005599b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5599b0\n0x5599ea"]
    BB1["Block 1\n0x5599ea\n0x5599ea"]
    BB2["Block 2\n0x5599f0\n0x5599f5"]
    BB3["Block 3\n0x5599f7\n0x5599f9"]
    BB4["Block 4\n0x5599fb\n0x559a24"]
    BB5["Block 5\n0x559a27\n0x559a32"]
    BB6["Block 6\n0x559a34\n0x559a41"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5599b0 | 0x5599ea | 0 | 1 |
| 1 | 0x5599ea | 0x5599ea | 2 | 2 |
| 2 | 0x5599f0 | 0x5599f5 | 1 | 2 |
| 3 | 0x5599f7 | 0x5599f9 | 1 | 2 |
| 4 | 0x5599fb | 0x559a24 | 1 | 1 |
| 5 | 0x559a27 | 0x559a32 | 3 | 1 |
| 6 | 0x559a34 | 0x559a41 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `iStack_54` | local | 9 |
| `uStack_58` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x100000ba, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005599b0["FUN_005599b0"]
    FUN_0055c0c0_caller["FUN_0055c0c0"]
    FUN_0055c0c0_caller --> FUN_005599b0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_005599b0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005599b0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005599b0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005599b0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005599b0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005599b0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055c0c0` | `—` | `0x55c0c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x5599c9` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5599d8` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5599e0` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x559a10` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x559a28` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x559a35` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55c131` | FUN_0055c0c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
