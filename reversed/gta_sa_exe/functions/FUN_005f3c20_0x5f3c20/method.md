# Function: `FUN_005f3c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3c20` |
| **Signature** | `undefined FUN_005f3c20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3c20\n0x5f3c2e"]
    BB1["Block 1\n0x5f3c35\n0x5f3c35"]
    BB2["Block 2\n0x5f3c30\n0x5f3c33"]
    BB3["Block 3\n0x5f3c38\n0x5f3c56"]
    BB4["Block 4\n0x5f3c5d\n0x5f3c5d"]
    BB5["Block 5\n0x5f3c58\n0x5f3c5b"]
    BB6["Block 6\n0x5f3c60\n0x5f3cd0"]
    BB7["Block 7\n0x5f3cd2\n0x5f3cd4"]
    BB8["Block 8\n0x5f3cd8\n0x5f3d11"]
    BB9["Block 9\n0x5f3d13\n0x5f3d15"]
    BB10["Block 10\n0x5f3d19\n0x5f3d52"]
    BB11["Block 11\n0x5f3d54\n0x5f3d56"]
    BB12["Block 12\n0x5f3d5a\n0x5f3d93"]
    BB13["Block 13\n0x5f3d95\n0x5f3d97"]
    BB14["Block 14\n0x5f3d9b\n0x5f3dc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3c20 | 0x5f3c2e | 0 | 2 |
| 1 | 0x5f3c35 | 0x5f3c35 | 1 | 1 |
| 2 | 0x5f3c30 | 0x5f3c33 | 1 | 1 |
| 3 | 0x5f3c38 | 0x5f3c56 | 2 | 2 |
| 4 | 0x5f3c5d | 0x5f3c5d | 1 | 1 |
| 5 | 0x5f3c58 | 0x5f3c5b | 1 | 1 |
| 6 | 0x5f3c60 | 0x5f3cd0 | 2 | 2 |
| 7 | 0x5f3cd2 | 0x5f3cd4 | 1 | 1 |
| 8 | 0x5f3cd8 | 0x5f3d11 | 2 | 2 |
| 9 | 0x5f3d13 | 0x5f3d15 | 1 | 1 |
| 10 | 0x5f3d19 | 0x5f3d52 | 2 | 2 |
| 11 | 0x5f3d54 | 0x5f3d56 | 1 | 1 |
| 12 | 0x5f3d5a | 0x5f3d93 | 2 | 2 |
| 13 | 0x5f3d95 | 0x5f3d97 | 1 | 1 |
| 14 | 0x5f3d9b | 0x5f3dc4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 4 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 4 |
| `fStack_48` | local | 4 |
| `fStack_4c` | local | 4 |
| `fStack_50` | local | 4 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_60` | local | 4 |
| `fStack_64` | local | 4 |
| `fStack_68` | local | 4 |
| `fStack_6c` | local | 4 |
| `fVar2` | local | 12 |
| `fVar3` | local | 4 |
| `iVar4` | local | 3 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1600, 8) |
| call_arg | callee: (ram, 0x40fd10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3c20["FUN_005f3c20"]
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> FUN_005f3c20
    FUN_005f5a36_caller["FUN_005f5a36"]
    FUN_005f5a36_caller --> FUN_005f3c20
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3c20 -->|"call"| thunk_FUN_00403aa0_callee
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3c20 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1600_callee["FUN_005f1600"]
    FUN_005f3c20 -->|"call"| FUN_005f1600_callee
    FUN_0040fd10_callee["FUN_0040fd10"]
    FUN_005f3c20 -->|"call"| FUN_0040fd10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_005f5a36` | `—` | `0x5f5a36` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3c49` | No | Yes | FUN_00403aa0 |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f3c73` | No | Yes | FUN_00403aa0 |
| `FUN_005f1600` | `—` | `0x5f1600` | `0x5f3c83` | No | No |  |
| `FUN_0040fd10` | `—` | `0x40fd10` | `0x5f3dbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f43cc` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5a8b` | FUN_005f5a36 | — | UNCONDITIONAL_CALL | Yes | Yes |
