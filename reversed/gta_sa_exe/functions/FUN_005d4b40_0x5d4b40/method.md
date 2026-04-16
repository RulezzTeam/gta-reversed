# Function: `FUN_005d4b40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d4b40` |
| **Signature** | `undefined FUN_005d4b40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5d4b40\n0x5d4b5a"]
    BB1["Block 1\n0x5d4b5c\n0x5d4b5e"]
    BB2["Block 2\n0x5d4b60\n0x5d4b67"]
    BB3["Block 3\n0x5d4b69\n0x5d4b6d"]
    BB4["Block 4\n0x5d4b6f\n0x5d4b79"]
    BB5["Block 5\n0x5d4b7b\n0x5d4b81"]
    BB6["Block 6\n0x5d4b83\n0x5d4b83"]
    BB7["Block 7\n0x5d4b87\n0x5d4b90"]
    BB8["Block 8\n0x5d4b92\n0x5d4ba5"]
    BB9["Block 9\n0x5d4bb0\n0x5d4bb7"]
    BB10["Block 10\n0x5d4bb9\n0x5d4bbd"]
    BB11["Block 11\n0x5d4bbf\n0x5d4bc8"]
    BB12["Block 12\n0x5d4bca\n0x5d4bd2"]
    BB13["Block 13\n0x5d4bd4\n0x5d4c1e"]
    BB14["Block 14\n0x5d4c23\n0x5d4c2c"]
    BB15["Block 15\n0x5d4c2e\n0x5d4c37"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d4b40 | 0x5d4b5a | 0 | 2 |
| 1 | 0x5d4b5c | 0x5d4b5e | 1 | 1 |
| 2 | 0x5d4b60 | 0x5d4b67 | 2 | 2 |
| 3 | 0x5d4b69 | 0x5d4b6d | 1 | 2 |
| 4 | 0x5d4b6f | 0x5d4b79 | 1 | 2 |
| 5 | 0x5d4b7b | 0x5d4b81 | 1 | 2 |
| 6 | 0x5d4b83 | 0x5d4b83 | 1 | 1 |
| 7 | 0x5d4b87 | 0x5d4b90 | 5 | 2 |
| 8 | 0x5d4b92 | 0x5d4ba5 | 2 | 2 |
| 9 | 0x5d4bb0 | 0x5d4bb7 | 2 | 2 |
| 10 | 0x5d4bb9 | 0x5d4bbd | 1 | 2 |
| 11 | 0x5d4bbf | 0x5d4bc8 | 1 | 2 |
| 12 | 0x5d4bca | 0x5d4bd2 | 1 | 2 |
| 13 | 0x5d4bd4 | 0x5d4c1e | 1 | 1 |
| 14 | 0x5d4c23 | 0x5d4c2c | 5 | 2 |
| 15 | 0x5d4c2e | 0x5d4c37 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 13 |
| `iStack_4` | local | 10 |
| `iStack_8` | local | 10 |
| `iVar2` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `piVar3` | local | 9 |
| `piVar7` | local | 1 |
| `uStack_c` | local | 10 |
| `uVar1` | local | 1 |
| `uVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x54ff60, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d4b40["FUN_005d4b40"]
    FUN_005d0880_caller["FUN_005d0880"]
    FUN_005d0880_caller --> FUN_005d4b40
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4b40 -->|"call"| FUN_005d1270_callee
    FUN_0054ff60_callee["FUN_0054ff60"]
    FUN_005d4b40 -->|"call"| FUN_0054ff60_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4b40 -->|"call"| FUN_005d1270_callee
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d4b40 -->|"call"| FUN_005d1270_callee
    None_callee[""]
    FUN_005d4b40 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d0880` | `—` | `0x5d0880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4b99` | No | No |  |
| `FUN_0054ff60` | `—` | `0x54ff60` | `0x5d4bd5` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4bf7` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4c03` | No | No |  |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d4c0f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5d4c1b` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 19 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d0880` | FUN_005d0880 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
