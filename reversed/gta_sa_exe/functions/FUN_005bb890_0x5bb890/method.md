# Function: `FUN_005bb890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bb890` |
| **Signature** | `undefined FUN_005bb890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x5bb890\n0x5bb8b3"]
    BB1["Block 1\n0x5bb8b9\n0x5bb8bc"]
    BB2["Block 2\n0x5bb8c0\n0x5bb8c5"]
    BB3["Block 3\n0x5bb8cb\n0x5bb8cd"]
    BB4["Block 4\n0x5bb8d3\n0x5bb92e"]
    BB5["Block 5\n0x5bb930\n0x5bb938"]
    BB6["Block 6\n0x5bb93a\n0x5bb9c5"]
    BB7["Block 7\n0x5bb9c9\n0x5bb9d4"]
    BB8["Block 8\n0x5bb9db\n0x5bb9e9"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bb890 | 0x5bb8b3 | 0 | 2 |
| 1 | 0x5bb8b9 | 0x5bb8bc | 1 | 1 |
| 2 | 0x5bb8c0 | 0x5bb8c5 | 2 | 2 |
| 3 | 0x5bb8cb | 0x5bb8cd | 1 | 2 |
| 4 | 0x5bb8d3 | 0x5bb92e | 1 | 1 |
| 5 | 0x5bb930 | 0x5bb938 | 2 | 2 |
| 6 | 0x5bb93a | 0x5bb9c5 | 1 | 1 |
| 7 | 0x5bb9c9 | 0x5bb9d4 | 3 | 2 |
| 8 | 0x5bb9db | 0x5bb9e9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `auStack_24` | local | 7 |
| `auStack_28` | local | 7 |
| `auStack_34` | local | 7 |
| `auStack_38` | local | 7 |
| `auStack_3c` | local | 7 |
| `auStack_40` | local | 7 |
| `cVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 4 |
| `pcVar2` | local | 6 |
| `pcVar3` | local | 3 |
| `uStack_2c` | local | 7 |
| `uStack_30` | local | 7 |
| `uStack_44` | local | 7 |
| `uStack_48` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bb890["FUN_005bb890"]
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_005bb890
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bb890 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bb890 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_005bb890 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005bb890 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_005bb890 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bb89f` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bb8a9` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5bb910` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5bb9ca` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bb9dc` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfa7c` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
