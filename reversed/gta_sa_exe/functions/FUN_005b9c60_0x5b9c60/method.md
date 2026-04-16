# Function: `FUN_005b9c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b9c60` |
| **Signature** | `undefined FUN_005b9c60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5b9c60\n0x5b9c74"]
    BB1["Block 1\n0x5b9c78\n0x5b9c88"]
    BB2["Block 2\n0x5b9cbb\n0x5b9cbb"]
    BB3["Block 3\n0x5b9c8a\n0x5b9c8c"]
    BB4["Block 4\n0x5b9c90\n0x5b9c9a"]
    BB5["Block 5\n0x5b9caa\n0x5b9cb9"]
    BB6["Block 6\n0x5b9cbe\n0x5b9cbe"]
    BB7["Block 7\n0x5b9c9c\n0x5b9ca1"]
    BB8["Block 8\n0x5b9ca3\n0x5b9ca8"]
    BB9["Block 9\n0x5b9cc1\n0x5b9cd4"]
    BB10["Block 10\n0x5b9cda\n0x5b9d57"]
    BB11["Block 11\n0x5b9d59\n0x5b9d7e"]
    BB12["Block 12\n0x5b9d80\n0x5b9d9b"]
    BB13["Block 13\n0x5b9dab\n0x5b9e27"]
    BB14["Block 14\n0x5b9d9d\n0x5b9da2"]
    BB15["Block 15\n0x5b9da5\n0x5b9daa"]
    BB16["Block 16\n0x5b9c76\n0x5b9c77"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b9c60 | 0x5b9c74 | 0 | 2 |
| 1 | 0x5b9c78 | 0x5b9c88 | 1 | 2 |
| 2 | 0x5b9cbb | 0x5b9cbb | 1 | 1 |
| 3 | 0x5b9c8a | 0x5b9c8c | 1 | 1 |
| 4 | 0x5b9c90 | 0x5b9c9a | 2 | 2 |
| 5 | 0x5b9caa | 0x5b9cb9 | 1 | 1 |
| 6 | 0x5b9cbe | 0x5b9cbe | 2 | 1 |
| 7 | 0x5b9c9c | 0x5b9ca1 | 1 | 2 |
| 8 | 0x5b9ca3 | 0x5b9ca8 | 1 | 1 |
| 9 | 0x5b9cc1 | 0x5b9cd4 | 2 | 2 |
| 10 | 0x5b9cda | 0x5b9d57 | 1 | 2 |
| 11 | 0x5b9d59 | 0x5b9d7e | 1 | 2 |
| 12 | 0x5b9d80 | 0x5b9d9b | 1 | 2 |
| 13 | 0x5b9dab | 0x5b9e27 | 1 | 0 |
| 14 | 0x5b9d9d | 0x5b9da2 | 1 | 1 |
| 15 | 0x5b9da5 | 0x5b9daa | 4 | 0 |
| 16 | 0x5b9c76 | 0x5b9c77 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 3 |
| `iVar3` | local | 6 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x590310, 8) |
| call_arg | callee: (ram, 0x4d9930, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x1000014d, 4) |
| call_arg | callee: (ram, 0x5b9390, 8) |
| call_arg | callee: (ram, 0x5b9690, 8) |
| call_arg | callee: (ram, 0x821195, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5b9ab0, 8) |
| call_arg | callee: (ram, 0x506e50, 8) |
| call_arg | callee: (ram, 0x5b97f0, 8) |
| call_arg | callee: (ram, 0x5b98a0, 8) |
| call_arg | callee: (ram, 0x5b98c0, 8) |
| call_arg | callee: (ram, 0x5b99f0, 8) |
| call_arg | callee: (ram, 0x5b9a60, 8) |
| call_arg | callee: (ram, 0x5b9a70, 8) |
| call_arg | callee: (ram, 0x5b9a80, 8) |
| call_arg | callee: (ram, 0x5b9a90, 8) |
| call_arg | callee: (ram, 0x5b9c30, 8) |
| call_arg | callee: (ram, 0x5b9b60, 8) |
| call_arg | callee: (ram, 0x4e4e10, 8) |
| call_arg | callee: (ram, 0x5b9bd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b9c60["FUN_005b9c60"]
    FUN_005bfa90_caller["FUN_005bfa90"]
    FUN_005bfa90_caller --> FUN_005b9c60
    FUN_00590310_callee["FUN_00590310"]
    FUN_005b9c60 -->|"call"| FUN_00590310_callee
    FUN_004d9930_callee["FUN_004d9930"]
    FUN_005b9c60 -->|"call"| FUN_004d9930_callee
    FUN_005b9390_callee["FUN_005b9390"]
    FUN_005b9c60 -->|"call"| FUN_005b9390_callee
    FUN_005b9690_callee["FUN_005b9690"]
    FUN_005b9c60 -->|"call"| FUN_005b9690_callee
    operator_new_callee["operator_new"]
    FUN_005b9c60 -->|"call"| operator_new_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b9c60 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_005b9c60 -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_005b9c60 -->|"call"| _fclose_callee
    _fclose_callee["_fclose"]
    FUN_005b9c60 -->|"call"| _fclose_callee
    FUN_005b9ab0_callee["FUN_005b9ab0"]
    FUN_005b9c60 -->|"call"| FUN_005b9ab0_callee
    FUN_00506e50_callee["FUN_00506e50"]
    FUN_005b9c60 -->|"call"| FUN_00506e50_callee
    FUN_005b97f0_callee["FUN_005b97f0"]
    FUN_005b9c60 -->|"call"| FUN_005b97f0_callee
    FUN_005b98a0_callee["FUN_005b98a0"]
    FUN_005b9c60 -->|"call"| FUN_005b98a0_callee
    FUN_005b98c0_callee["FUN_005b98c0"]
    FUN_005b9c60 -->|"call"| FUN_005b98c0_callee
    FUN_005b99f0_callee["FUN_005b99f0"]
    FUN_005b9c60 -->|"call"| FUN_005b99f0_callee
    FUN_005b9a60_callee["FUN_005b9a60"]
    FUN_005b9c60 -->|"call"| FUN_005b9a60_callee
    FUN_005b9a70_callee["FUN_005b9a70"]
    FUN_005b9c60 -->|"call"| FUN_005b9a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bfa90` | `—` | `0x5bfa90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00590310` | `—` | `0x590310` | `0x5b9c63` | No | No |  |
| `FUN_004d9930` | `—` | `0x4d9930` | `0x5b9c6d` | No | No |  |
| `FUN_005b9390` | `—` | `0x5b9390` | `0x5b9ccd` | No | No |  |
| `FUN_005b9690` | `—` | `0x5b9690` | `0x5b9d50` | No | No |  |
| `operator_new` | `—` | `0x821195` | `0x5b9d5e` | No | Yes | operator_new |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b9d72` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x5b9d8d` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b9d9d` | No | Yes | _fclose |
| `_fclose` | `—` | `0x5389d0` | `0x5b9dab` | No | Yes | _fclose |
| `FUN_005b9ab0` | `—` | `0x5b9ab0` | `0x5b9db9` | No | No |  |
| `FUN_00506e50` | `—` | `0x506e50` | `0x5b9dc1` | No | No |  |
| `FUN_005b97f0` | `—` | `0x5b97f0` | `0x5b9dc6` | No | No |  |
| `FUN_005b98a0` | `—` | `0x5b98a0` | `0x5b9dcb` | No | No |  |
| `FUN_005b98c0` | `—` | `0x5b98c0` | `0x5b9dd0` | No | No |  |
| `FUN_005b99f0` | `—` | `0x5b99f0` | `0x5b9dd5` | No | No |  |
| `FUN_005b9a60` | `—` | `0x5b9a60` | `0x5b9dda` | No | No |  |
| `FUN_005b9a70` | `—` | `0x5b9a70` | `0x5b9ddf` | No | No |  |
| `FUN_005b9a80` | `—` | `0x5b9a80` | `0x5b9de4` | No | No |  |
| `FUN_005b9a90` | `—` | `0x5b9a90` | `0x5b9de9` | No | No |  |
| `FUN_005b9c30` | `—` | `0x5b9c30` | `0x5b9dee` | No | No |  |
| `FUN_005b9b60` | `—` | `0x5b9b60` | `0x5b9df9` | No | No |  |
| `FUN_004e4e10` | `—` | `0x4e4e10` | `0x5b9e04` | No | No |  |
| `FUN_005b9bd0` | `—` | `0x5b9bd0` | `0x5b9e0f` | No | No |  |
| `FUN_00590320` | `—` | `0x590320` | `0x5b9e1d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfaf9` | FUN_005bfa90 | — | UNCONDITIONAL_CALL | Yes | Yes |
