# Function: `FUN_00443b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443b00` |
| **Signature** | `undefined FUN_00443b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x443b00\n0x443b24"]
    BB1["Block 1\n0x443b30\n0x443b4c"]
    BB2["Block 2\n0x443b52\n0x443b6b"]
    BB3["Block 3\n0x443b71\n0x443b81"]
    BB4["Block 4\n0x443b87\n0x443b8c"]
    BB5["Block 5\n0x443b90\n0x443b97"]
    BB6["Block 6\n0x443b9d\n0x443bb3"]
    BB7["Block 7\n0x443bb5\n0x443bcc"]
    BB8["Block 8\n0x443bce\n0x443be5"]
    BB9["Block 9\n0x443be7\n0x443bfe"]
    BB10["Block 10\n0x443c04\n0x443c11"]
    BB11["Block 11\n0x443c17\n0x443c35"]
    BB12["Block 12\n0x443c3b\n0x443cff"]
    BB13["Block 13\n0x443d42\n0x443d4b"]
    BB14["Block 14\n0x443d05\n0x443d1a"]
    BB15["Block 15\n0x443d24\n0x443d32"]
    BB16["Block 16\n0x443d38\n0x443d41"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB5
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443b00 | 0x443b24 | 0 | 2 |
| 1 | 0x443b30 | 0x443b4c | 2 | 2 |
| 2 | 0x443b52 | 0x443b6b | 1 | 2 |
| 3 | 0x443b71 | 0x443b81 | 1 | 2 |
| 4 | 0x443b87 | 0x443b8c | 1 | 1 |
| 5 | 0x443b90 | 0x443b97 | 2 | 2 |
| 6 | 0x443b9d | 0x443bb3 | 1 | 2 |
| 7 | 0x443bb5 | 0x443bcc | 1 | 2 |
| 8 | 0x443bce | 0x443be5 | 1 | 2 |
| 9 | 0x443be7 | 0x443bfe | 1 | 2 |
| 10 | 0x443c04 | 0x443c11 | 4 | 2 |
| 11 | 0x443c17 | 0x443c35 | 1 | 2 |
| 12 | 0x443c3b | 0x443cff | 1 | 2 |
| 13 | 0x443d42 | 0x443d4b | 1 | 0 |
| 14 | 0x443d05 | 0x443d1a | 5 | 2 |
| 15 | 0x443d24 | 0x443d32 | 4 | 2 |
| 16 | 0x443d38 | 0x443d41 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar9` | local | 1 |
| `iStack_24` | local | 3 |
| `iVar4` | local | 1 |
| `iVar6` | local | 1 |
| `iVar8` | local | 1 |
| `pfVar5` | local | 1 |
| `psVar7` | local | 3 |
| `uStack_28` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x421740, 8) |
| call_arg | callee: (ram, 0x421770, 8) |
| call_arg | callee: (ram, 0x5725b0, 8) |
| call_arg | callee: (ram, 0x56e010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00443b00["FUN_00443b00"]
    FUN_00444300_caller["FUN_00444300"]
    FUN_00444300_caller --> FUN_00443b00
    thunk_FUN_015616e0_callee["thunk_FUN_015616e0"]
    FUN_00443b00 -->|"call"| thunk_FUN_015616e0_callee
    thunk_FUN_01565130_callee["thunk_FUN_01565130"]
    FUN_00443b00 -->|"call"| thunk_FUN_01565130_callee
    FUN_005725b0_callee["FUN_005725b0"]
    FUN_00443b00 -->|"call"| FUN_005725b0_callee
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00443b00 -->|"call"| FUN_0056e010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00444300` | `—` | `0x444300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015616e0` | `—` | `0x421740` | `0x443b0f` | No | Yes | FUN_015616e0 |
| `thunk_FUN_01565130` | `—` | `0x421770` | `0x443b31` | No | Yes | FUN_01565130 |
| `FUN_005725b0` | `—` | `0x5725b0` | `0x443c22` | No | No |  |
| `FUN_0056e010` | `—` | `0x56e010` | `0x443ccb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x444303` | FUN_00444300 | — | UNCONDITIONAL_CALL | Yes | Yes |
