# Function: `FUN_006b7f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b7f90` |
| **Signature** | `undefined FUN_006b7f90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6b7f90\n0x6b7fb6"]
    BB1["Block 1\n0x6b7fb8\n0x6b7fc0"]
    BB2["Block 2\n0x6b7fc6\n0x6b7ffb"]
    BB3["Block 3\n0x6b88f1\n0x6b8914"]
    BB4["Block 4\n0x6b8919\n0x6b892e"]
    BB5["Block 5\n0x6b8001\n0x6b807f"]
    BB6["Block 6\n0x6b8085\n0x6b8094"]
    BB7["Block 7\n0x6b809a\n0x6b80a9"]
    BB8["Block 8\n0x6b811f\n0x6b81f5"]
    BB9["Block 9\n0x6b80ab\n0x6b80b0"]
    BB10["Block 10\n0x6b80d4\n0x6b80d9"]
    BB11["Block 11\n0x6b80fd\n0x6b811a"]
    BB12["Block 12\n0x6b80db\n0x6b80f8"]
    BB13["Block 13\n0x6b80b2\n0x6b80cf"]
    BB14["Block 14\n0x6b81fb\n0x6b81fb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b7f90 | 0x6b7fb6 | 0 | 2 |
| 1 | 0x6b7fb8 | 0x6b7fc0 | 1 | 2 |
| 2 | 0x6b7fc6 | 0x6b7ffb | 2 | 2 |
| 3 | 0x6b88f1 | 0x6b8914 | 1 | 1 |
| 4 | 0x6b8919 | 0x6b892e | 2 | 0 |
| 5 | 0x6b8001 | 0x6b807f | 1 | 2 |
| 6 | 0x6b8085 | 0x6b8094 | 1 | 2 |
| 7 | 0x6b809a | 0x6b80a9 | 1 | 2 |
| 8 | 0x6b811f | 0x6b81f5 | 3 | 1 |
| 9 | 0x6b80ab | 0x6b80b0 | 1 | 2 |
| 10 | 0x6b80d4 | 0x6b80d9 | 1 | 2 |
| 11 | 0x6b80fd | 0x6b811a | 1 | 1 |
| 12 | 0x6b80db | 0x6b80f8 | 1 | 1 |
| 13 | 0x6b80b2 | 0x6b80cf | 1 | 1 |
| 14 | 0x6b81fb | 0x6b81fb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_58` | local | 15 |
| `auStack_a0` | local | 15 |
| `fStack_100` | local | 13 |
| `fStack_104` | local | 13 |
| `fStack_108` | local | 13 |
| `fStack_10c` | local | 14 |
| `fStack_110` | local | 14 |
| `fStack_114` | local | 14 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 2 |
| `puStack_8` | local | 14 |
| `pvStack_c` | local | 16 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 17 |
| `uStack_5c` | local | 15 |
| `uStack_a4` | local | 15 |
| `uVar2` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c810, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x403c8d, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006b7f90["FUN_006b7f90"]
    FUN_006019b0_caller["FUN_006019b0"]
    FUN_006019b0_caller --> FUN_006b7f90
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006b7f90 -->|"call"| FUN_0059bd10_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006b7f90 -->|"call"| FUN_0059bbc0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_006b7f90 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_006b7f90 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_006b7f90 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_006b7f90 -->|"call"| FUN_007c5120_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006b7f90 -->|"call"| FUN_0059c050_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006b7f90 -->|"call"| FUN_0059c790_callee
    FUN_0059c810_callee["FUN_0059c810"]
    FUN_006b7f90 -->|"call"| FUN_0059c810_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b7f90 -->|"call"| FUN_0059acd0_callee
    FUN_00403c8d_callee["FUN_00403c8d"]
    FUN_006b7f90 -->|"call"| FUN_00403c8d_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b7f90 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006b7f90 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006019b0` | `—` | `0x6019b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6b8010` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6b801d` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x6b802e` | No | Yes | FUN_0156ff00 |
| `FUN_00734a40` | `—` | `0x734a40` | `0x6b803e` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x6b8122` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x6b812a` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6b815f` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6b817e` | No | No |  |
| `FUN_0059c810` | `—` | `0x59c810` | `0x6b81a6` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b81f5` | No | No |  |
| `FUN_00403c8d` | `—` | `0x403c8d` | `0x6b81fb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b8900` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6b8914` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x601b91` | FUN_006019b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006b7f90 | — | READ | Yes | Yes |
