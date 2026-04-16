# Function: `FUN_005d1170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d1170` |
| **Signature** | `undefined FUN_005d1170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x5d1170\n0x5d1195"]
    BB1["Block 1\n0x5d1197\n0x5d119a"]
    BB2["Block 2\n0x5d119b\n0x5d11a3"]
    BB3["Block 3\n0x5d11a3\n0x5d11a3"]
    BB4["Block 4\n0x5d11a5\n0x5d11af"]
    BB5["Block 5\n0x5d11b7\n0x5d11c0"]
    BB6["Block 6\n0x5d11c2\n0x5d11c9"]
    BB7["Block 7\n0x5d11cb\n0x5d11e2"]
    BB8["Block 8\n0x5d11e4\n0x5d11e6"]
    BB9["Block 9\n0x5d1216\n0x5d123f"]
    BB10["Block 10\n0x5d1241\n0x5d1242"]
    BB11["Block 11\n0x5d1250\n0x5d1268"]
    BB12["Block 12\n0x5d11e8\n0x5d11ef"]
    BB13["Block 13\n0x5d11f1\n0x5d11f2"]
    BB14["Block 14\n0x5d1200\n0x5d1215"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB3
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d1170 | 0x5d1195 | 0 | 2 |
| 1 | 0x5d1197 | 0x5d119a | 1 | 0 |
| 2 | 0x5d119b | 0x5d11a3 | 1 | 1 |
| 3 | 0x5d11a3 | 0x5d11a3 | 2 | 2 |
| 4 | 0x5d11a5 | 0x5d11af | 1 | 2 |
| 5 | 0x5d11b7 | 0x5d11c0 | 2 | 2 |
| 6 | 0x5d11c2 | 0x5d11c9 | 2 | 1 |
| 7 | 0x5d11cb | 0x5d11e2 | 1 | 2 |
| 8 | 0x5d11e4 | 0x5d11e6 | 1 | 2 |
| 9 | 0x5d1216 | 0x5d123f | 1 | 2 |
| 10 | 0x5d1241 | 0x5d1242 | 1 | 0 |
| 11 | 0x5d1250 | 0x5d1268 | 1 | 0 |
| 12 | 0x5d11e8 | 0x5d11ef | 2 | 2 |
| 13 | 0x5d11f1 | 0x5d11f2 | 1 | 0 |
| 14 | 0x5d1200 | 0x5d1215 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar3` | local | 1 |
| `bVar4` | local | 1 |
| `cVar6` | local | 4 |
| `iVar5` | local | 1 |
| `iVar8` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d0d20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5d10b0, 8) |
| call_arg | callee: (ram, 0x5d10b0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d1170["FUN_005d1170"]
    FUN_005d1380_caller["FUN_005d1380"]
    FUN_005d1380_caller --> FUN_005d1170
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_005d1170
    FUN_005d0d20_callee["FUN_005d0d20"]
    FUN_005d1170 -->|"call"| FUN_005d0d20_callee
    FUN_005d10b0_callee["FUN_005d10b0"]
    FUN_005d1170 -->|"call"| FUN_005d10b0_callee
    FUN_005d10b0_callee["FUN_005d10b0"]
    FUN_005d1170 -->|"call"| FUN_005d10b0_callee
    _free_callee["_free"]
    FUN_005d1170 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_005d1170 -->|"call"| _fclose_callee
    _free_callee["_free"]
    FUN_005d1170 -->|"call"| _free_callee
    _fclose_callee["_fclose"]
    FUN_005d1170 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d1380` | `—` | `0x5d1380` |
| `FUN_00619140` | `—` | `0x619140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d0d20` | `—` | `0x5d0d20` | `0x5d118b` | No | No |  |
| `FUN_005d10b0` | `—` | `0x5d10b0` | `0x5d119c` | No | No |  |
| `FUN_005d10b0` | `—` | `0x5d10b0` | `0x5d11c2` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5d11f2` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1207` | No | Yes | _fclose |
| `_free` | `—` | `0x8213ae` | `0x5d1242` | No | Yes | _free |
| `_fclose` | `—` | `0x5389d0` | `0x5d1257` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61925c` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d13a4` | FUN_005d1380 | — | UNCONDITIONAL_CALL | Yes | Yes |
