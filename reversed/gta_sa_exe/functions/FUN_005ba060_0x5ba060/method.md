# Function: `FUN_005ba060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba060` |
| **Signature** | `undefined FUN_005ba060(void)` |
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
    BB0["Block 0\n0x5ba060\n0x5ba081"]
    BB1["Block 1\n0x5ba083\n0x5ba08f"]
    BB2["Block 2\n0x5ba090\n0x5ba0a6"]
    BB3["Block 3\n0x5ba0a8\n0x5ba0bc"]
    BB4["Block 4\n0x5ba0be\n0x5ba0d5"]
    BB5["Block 5\n0x5ba0fa\n0x5ba10b"]
    BB6["Block 6\n0x5ba110\n0x5ba110"]
    BB7["Block 7\n0x5ba0d7\n0x5ba0f9"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba060 | 0x5ba081 | 0 | 2 |
| 1 | 0x5ba083 | 0x5ba08f | 1 | 1 |
| 2 | 0x5ba090 | 0x5ba0a6 | 2 | 2 |
| 3 | 0x5ba0a8 | 0x5ba0bc | 1 | 2 |
| 4 | 0x5ba0be | 0x5ba0d5 | 2 | 2 |
| 5 | 0x5ba0fa | 0x5ba10b | 2 | 1 |
| 6 | 0x5ba110 | 0x5ba110 | 2 | 1 |
| 7 | 0x5ba0d7 | 0x5ba0f9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar2` | local | 1 |
| `iVar3` | local | 4 |
| `pcVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53ded0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005ba060["FUN_005ba060"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_005ba060
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005ba060 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_005ba060 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005ba060 -->|"call"| FUN_00538950_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_005ba060 -->|"call"| FUN_00538990_callee
    _strncmp_callee["_strncmp"]
    FUN_005ba060 -->|"call"| _strncmp_callee
    _strncpy_callee["_strncpy"]
    FUN_005ba060 -->|"call"| _strncpy_callee
    _fclose_callee["_fclose"]
    FUN_005ba060 -->|"call"| _fclose_callee
    FUN_0053ded0_callee["FUN_0053ded0"]
    FUN_005ba060 -->|"call"| FUN_0053ded0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5ba072` | No | Yes | FUN_008232d8 |
| `FUN_00538990` | `—` | `0x538990` | `0x5ba087` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x5ba098` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x5ba0ae` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5ba0ca` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5ba0e3` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5ba0e9` | No | Yes | _fclose |
| `FUN_0053ded0` | `—` | `0x53ded0` | `0x5ba103` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd606` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |
