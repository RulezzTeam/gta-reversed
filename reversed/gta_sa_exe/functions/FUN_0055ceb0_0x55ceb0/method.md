# Function: `FUN_0055ceb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ceb0` |
| **Signature** | `undefined FUN_0055ceb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x55ceb0\n0x55cec9"]
    BB1["Block 1\n0x55ced7\n0x55ceda"]
    BB2["Block 2\n0x55cecb\n0x55ced5"]
    BB3["Block 3\n0x55cee1\n0x55ceec"]
    BB4["Block 4\n0x55cef2\n0x55cf01"]
    BB5["Block 5\n0x55cf07\n0x55cf27"]
    BB6["Block 6\n0x55cf3e\n0x55cf4c"]
    BB7["Block 7\n0x55cf4e\n0x55cf4e"]
    BB8["Block 8\n0x55cf54\n0x55cf60"]
    BB9["Block 9\n0x55cf82\n0x55cf8f"]
    BB10["Block 10\n0x55cf90\n0x55cf93"]
    BB11["Block 11\n0x55cf62\n0x55cf81"]
    BB12["Block 12\n0x55cf29\n0x55cf3d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ceb0 | 0x55cec9 | 0 | 2 |
| 1 | 0x55ced7 | 0x55ceda | 1 | 1 |
| 2 | 0x55cecb | 0x55ced5 | 1 | 1 |
| 3 | 0x55cee1 | 0x55ceec | 2 | 2 |
| 4 | 0x55cef2 | 0x55cf01 | 1 | 2 |
| 5 | 0x55cf07 | 0x55cf27 | 1 | 2 |
| 6 | 0x55cf3e | 0x55cf4c | 1 | 2 |
| 7 | 0x55cf4e | 0x55cf4e | 1 | 1 |
| 8 | 0x55cf54 | 0x55cf60 | 2 | 2 |
| 9 | 0x55cf82 | 0x55cf8f | 1 | 1 |
| 10 | 0x55cf90 | 0x55cf93 | 3 | 0 |
| 11 | 0x55cf62 | 0x55cf81 | 1 | 0 |
| 12 | 0x55cf29 | 0x55cf3d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fVar2` | local | 6 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x743cd0, 8) |
| call_arg | callee: (ram, 0x441390, 8) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x55b980, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0055ceb0["FUN_0055ceb0"]
    FUN_0073b550_caller["FUN_0073b550"]
    FUN_0073b550_caller --> FUN_0055ceb0
    FUN_00743cd0_callee["FUN_00743cd0"]
    FUN_0055ceb0 -->|"call"| FUN_00743cd0_callee
    thunk_FUN_0156cf30_callee["thunk_FUN_0156cf30"]
    FUN_0055ceb0 -->|"call"| thunk_FUN_0156cf30_callee
    FUN_0055c180_callee["FUN_0055c180"]
    FUN_0055ceb0 -->|"call"| FUN_0055c180_callee
    FUN_0055b980_callee["FUN_0055b980"]
    FUN_0055ceb0 -->|"call"| FUN_0055b980_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073b550` | `—` | `0x73b550` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743cd0` | `—` | `0x743cd0` | `0x55ceb8` | No | No |  |
| `thunk_FUN_0156cf30` | `—` | `0x441390` | `0x55cee5` | No | Yes | FUN_0156cf30 |
| `FUN_0055c180` | `—` | `0x55c180` | `0x55cf18` | No | No |  |
| `FUN_0055b980` | `—` | `0x55b980` | `0x55cf6b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x73b853` | FUN_0073b550 | — | UNCONDITIONAL_CALL | Yes | Yes |
