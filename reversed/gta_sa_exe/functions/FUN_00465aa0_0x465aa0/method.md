# Function: `FUN_00465aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465aa0` |
| **Signature** | `undefined FUN_00465aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x465aa0\n0x465ac9"]
    BB1["Block 1\n0x465acb\n0x465ae6"]
    BB2["Block 2\n0x465ae8\n0x465af8"]
    BB3["Block 3\n0x465b9d\n0x465baa"]
    BB4["Block 4\n0x465bac\n0x465bac"]
    BB5["Block 5\n0x465baf\n0x465bc2"]
    BB6["Block 6\n0x465bc4\n0x465bd0"]
    BB7["Block 7\n0x465bd2\n0x465be4"]
    BB8["Block 8\n0x465aff\n0x465b0c"]
    BB9["Block 9\n0x465b0e\n0x465b0e"]
    BB10["Block 10\n0x465b11\n0x465b24"]
    BB11["Block 11\n0x465b2a\n0x465b38"]
    BB12["Block 12\n0x465b3e\n0x465b4f"]
    BB13["Block 13\n0x465b55\n0x465b6d"]
    BB14["Block 14\n0x465b78\n0x465b78"]
    BB15["Block 15\n0x465b6f\n0x465b76"]
    BB16["Block 16\n0x465b7a\n0x465b9c"]
    BB17["Block 17\n0x465bea\n0x465bfa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"switch case"| BB8
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB17
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465aa0 | 0x465ac9 | 0 | 2 |
| 1 | 0x465acb | 0x465ae6 | 1 | 1 |
| 2 | 0x465ae8 | 0x465af8 | 2 | 3 |
| 3 | 0x465b9d | 0x465baa | 1 | 2 |
| 4 | 0x465bac | 0x465bac | 1 | 1 |
| 5 | 0x465baf | 0x465bc2 | 2 | 2 |
| 6 | 0x465bc4 | 0x465bd0 | 1 | 2 |
| 7 | 0x465bd2 | 0x465be4 | 1 | 1 |
| 8 | 0x465aff | 0x465b0c | 1 | 2 |
| 9 | 0x465b0e | 0x465b0e | 1 | 1 |
| 10 | 0x465b11 | 0x465b24 | 2 | 2 |
| 11 | 0x465b2a | 0x465b38 | 1 | 2 |
| 12 | 0x465b3e | 0x465b4f | 1 | 2 |
| 13 | 0x465b55 | 0x465b6d | 1 | 2 |
| 14 | 0x465b78 | 0x465b78 | 1 | 1 |
| 15 | 0x465b6f | 0x465b76 | 1 | 1 |
| 16 | 0x465b7a | 0x465b9c | 2 | 0 |
| 17 | 0x465bea | 0x465bfa | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 6 |
| `puStack_8` | local | 7 |
| `pvStack_c` | local | 7 |
| `uStack_4` | local | 8 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x470910, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463640, 8) |
| call_arg | callee: (ram, 0x635720, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00465aa0["FUN_00465aa0"]
    FUN_00470910_callee["FUN_00470910"]
    FUN_00465aa0 -->|"call"| FUN_00470910_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00465aa0 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156f250_callee["thunk_FUN_0156f250"]
    FUN_00465aa0 -->|"call"| thunk_FUN_0156f250_callee
    FUN_00635720_callee["FUN_00635720"]
    FUN_00465aa0 -->|"call"| FUN_00635720_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00470910` | `—` | `0x470910` | `0x465ad4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x465b57` | No | No |  |
| `thunk_FUN_0156f250` | `—` | `0x463640` | `0x465b71` | No | Yes | FUN_0156f250 |
| `FUN_00635720` | `—` | `0x635720` | `0x465b84` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 64 |
| `DAT_00b7449c` | `0xb7449c` | .data | 139 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x474d4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466804` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a59b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
