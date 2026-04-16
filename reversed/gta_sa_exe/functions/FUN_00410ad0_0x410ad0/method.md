# Function: `FUN_00410ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x410ad0` |
| **Signature** | `undefined FUN_00410ad0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x410ad0\n0x410ada"]
    BB1["Block 1\n0x410ae0\n0x410aec"]
    BB2["Block 2\n0x410aee\n0x410afc"]
    BB3["Block 3\n0x410b03\n0x410b09"]
    BB4["Block 4\n0x410b0f\n0x410b36"]
    BB5["Block 5\n0x410b40\n0x410b47"]
    BB6["Block 6\n0x410b4d\n0x410b51"]
    BB7["Block 7\n0x410b57\n0x410b5c"]
    BB8["Block 8\n0x410b5e\n0x410b82"]
    BB9["Block 9\n0x410b84\n0x410b88"]
    BB10["Block 10\n0x410b8a\n0x410ba7"]
    BB11["Block 11\n0x410ba9\n0x410bb5"]
    BB12["Block 12\n0x410bba\n0x410bc9"]
    BB13["Block 13\n0x410bce\n0x410bd2"]
    BB14["Block 14\n0x410bd7\n0x410be4"]
    BB15["Block 15\n0x410bee\n0x410bf1"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x410ad0 | 0x410ada | 0 | 2 |
| 1 | 0x410ae0 | 0x410aec | 1 | 2 |
| 2 | 0x410aee | 0x410afc | 1 | 1 |
| 3 | 0x410b03 | 0x410b09 | 2 | 2 |
| 4 | 0x410b0f | 0x410b36 | 1 | 1 |
| 5 | 0x410b40 | 0x410b47 | 2 | 2 |
| 6 | 0x410b4d | 0x410b51 | 1 | 2 |
| 7 | 0x410b57 | 0x410b5c | 1 | 2 |
| 8 | 0x410b5e | 0x410b82 | 1 | 2 |
| 9 | 0x410b84 | 0x410b88 | 1 | 2 |
| 10 | 0x410b8a | 0x410ba7 | 1 | 2 |
| 11 | 0x410ba9 | 0x410bb5 | 1 | 1 |
| 12 | 0x410bba | 0x410bc9 | 2 | 1 |
| 13 | 0x410bce | 0x410bd2 | 3 | 1 |
| 14 | 0x410bd7 | 0x410be4 | 4 | 2 |
| 15 | 0x410bee | 0x410bf1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 5 |
| `iVar4` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `pcVar6` | local | 3 |
| `piVar5` | local | 7 |
| `uStack_4` | local | 9 |
| `uStack_8` | local | 9 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x4104e0, 8) |
| call_arg | callee: (ram, 0x4042d0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00410ad0["FUN_00410ad0"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_00410ad0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00410ad0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00410ad0 -->|"call"| FUN_0056e210_callee
    thunk_FUN_0156cf50_callee["thunk_FUN_0156cf50"]
    FUN_00410ad0 -->|"call"| thunk_FUN_0156cf50_callee
    FUN_004042d0_callee["FUN_004042d0"]
    FUN_00410ad0 -->|"call"| FUN_004042d0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00410ad0 -->|"call"| FUN_004087e0_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_00410ad0 -->|"call"| FUN_0050ae20_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_00410ad0 -->|"call"| FUN_00579330_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_00410ad0 -->|"call"| FUN_005619d0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_00410ad0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_00410ad0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x410ae2` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x410af0` | No | No |  |
| `thunk_FUN_0156cf50` | `—` | `0x4104e0` | `0x410b1a` | No | Yes | FUN_0156cf50 |
| `FUN_004042d0` | `—` | `0x4042d0` | `0x410b7b` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x410b93` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x410ba0` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x410bb5` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x410bba` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x410bc1` | No | Yes | FUN_0040ea15 |
| `FUN_00561a00` | `—` | `0x561a00` | `0x410bc9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e873` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e907` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9654b0` | — | FUN_00410ad0 | — | READ | Yes | Yes |
