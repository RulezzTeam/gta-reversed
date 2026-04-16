# Function: `FUN_005f99f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f99f0` |
| **Signature** | `undefined FUN_005f99f0(void)` |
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
    BB0["Block 0\n0x5f99f0\n0x5f9a28"]
    BB1["Block 1\n0x5f9a30\n0x5f9a34"]
    BB2["Block 2\n0x5f9a3a\n0x5f9ac0"]
    BB3["Block 3\n0x5f9ac2\n0x5f9ac7"]
    BB4["Block 4\n0x5f9acc\n0x5f9ae0"]
    BB5["Block 5\n0x5f9ae5\n0x5f9af9"]
    BB6["Block 6\n0x5f9aff\n0x5f9b13"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f99f0 | 0x5f9a28 | 0 | 1 |
| 1 | 0x5f9a30 | 0x5f9a34 | 2 | 2 |
| 2 | 0x5f9a3a | 0x5f9ac0 | 1 | 2 |
| 3 | 0x5f9ac2 | 0x5f9ac7 | 1 | 1 |
| 4 | 0x5f9acc | 0x5f9ae0 | 2 | 1 |
| 5 | 0x5f9ae5 | 0x5f9af9 | 2 | 2 |
| 6 | 0x5f9aff | 0x5f9b13 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_4c` | local | 10 |
| `appuStack_58` | local | 11 |
| `iStack_4` | local | 12 |
| `iStack_64` | local | 3 |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |
| `ppuStack_18` | local | 10 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46ac10, 8) |
| call_arg | callee: (ram, 0x61a390, 8) |
| call_arg | callee: (ram, 0x5f7540, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f99f0["FUN_005f99f0"]
    FUN_005fb470_caller["FUN_005fb470"]
    FUN_005fb470_caller --> FUN_005f99f0
    thunk_FUN_0156e100_callee["thunk_FUN_0156e100"]
    FUN_005f99f0 -->|"call"| thunk_FUN_0156e100_callee
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_005f99f0 -->|"call"| FUN_0061a390_callee
    FUN_005f7540_callee["FUN_005f7540"]
    FUN_005f99f0 -->|"call"| FUN_005f7540_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_005f99f0 -->|"call"| FUN_0061a3a0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005f99f0 -->|"call"| FUN_00571a00_callee
    FUN_0061a3d0_callee["FUN_0061a3d0"]
    FUN_005f99f0 -->|"call"| FUN_0061a3d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fb470` | `—` | `0x5fb470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156e100` | `—` | `0x46ac10` | `0x5f9a5f` | No | Yes | FUN_0156e100 |
| `FUN_0061a390` | `—` | `0x61a390` | `0x5f9a6c` | No | No |  |
| `FUN_005f7540` | `—` | `0x5f7540` | `0x5f9a90` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x5f9aa5` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5f9ac7` | No | No |  |
| `FUN_0061a3d0` | `—` | `0x61a3d0` | `0x5f9ae0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fb4ab` | FUN_005fb470 | — | UNCONDITIONAL_CALL | Yes | Yes |
