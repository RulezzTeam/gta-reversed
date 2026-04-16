# Function: `FUN_0055f2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55f2b0` |
| **Signature** | `undefined FUN_0055f2b0(void)` |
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
    BB0["Block 0\n0x55f2b0\n0x55f2d3"]
    BB1["Block 1\n0x55f2d3\n0x55f2d3"]
    BB2["Block 2\n0x55f2e0\n0x55f2e5"]
    BB3["Block 3\n0x55f2eb\n0x55f2ed"]
    BB4["Block 4\n0x55f2f3\n0x55f3f6"]
    BB5["Block 5\n0x55f3f8\n0x55f403"]
    BB6["Block 6\n0x55f409\n0x55f417"]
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
| 0 | 0x55f2b0 | 0x55f2d3 | 0 | 1 |
| 1 | 0x55f2d3 | 0x55f2d3 | 2 | 2 |
| 2 | 0x55f2e0 | 0x55f2e5 | 1 | 2 |
| 3 | 0x55f2eb | 0x55f2ed | 1 | 2 |
| 4 | 0x55f2f3 | 0x55f3f6 | 1 | 1 |
| 5 | 0x55f3f8 | 0x55f403 | 3 | 1 |
| 6 | 0x55f409 | 0x55f417 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `iStack_44` | local | 8 |
| `iStack_48` | local | 8 |
| `iStack_4c` | local | 8 |
| `iStack_50` | local | 8 |
| `iStack_54` | local | 8 |
| `iStack_58` | local | 8 |
| `iStack_5c` | local | 8 |
| `iStack_60` | local | 8 |
| `iStack_64` | local | 8 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puVar1` | local | 1 |
| `uVar3` | local | 8 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x55d220, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055f2b0["FUN_0055f2b0"]
    FUN_0055f420_caller["FUN_0055f420"]
    FUN_0055f420_caller --> FUN_0055f2b0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0055f2b0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055f2b0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_0055f2b0 -->|"call"| _sscanf_callee
    FUN_0055d220_callee["FUN_0055d220"]
    FUN_0055f2b0 -->|"call"| FUN_0055d220_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_0055f2b0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_0055f2b0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0055f420` | `—` | `0x55f420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x55f2c1` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55f2c9` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x55f32b` | No | No |  |
| `FUN_0055d220` | `—` | `0x55d220` | `0x55f33a` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x55f3f9` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x55f40a` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55f432` | FUN_0055f420 | — | UNCONDITIONAL_CALL | Yes | Yes |
