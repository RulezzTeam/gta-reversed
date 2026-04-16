# Function: `FUN_006d2a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2a80` |
| **Signature** | `undefined FUN_006d2a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2a80\n0x6d2a8d"]
    BB1["Block 1\n0x6d2a93\n0x6d2aa4"]
    BB2["Block 2\n0x6d2aaa\n0x6d2acd"]
    BB3["Block 3\n0x6d2ad3\n0x6d2ad9"]
    BB4["Block 4\n0x6d2adf\n0x6d2ae4"]
    BB5["Block 5\n0x6d2aee\n0x6d2aee"]
    BB6["Block 6\n0x6d2ae6\n0x6d2aec"]
    BB7["Block 7\n0x6d2af0\n0x6d2af8"]
    BB8["Block 8\n0x6d2afa\n0x6d2afc"]
    BB9["Block 9\n0x6d2afe\n0x6d2b2f"]
    BB10["Block 10\n0x6d2b3d\n0x6d2b42"]
    BB11["Block 11\n0x6d2b31\n0x6d2b3b"]
    BB12["Block 12\n0x6d2b47\n0x6d2b56"]
    BB13["Block 13\n0x6d2b58\n0x6d2b58"]
    BB14["Block 14\n0x6d2b5d\n0x6d2b65"]
    BB15["Block 15\n0x6d2b67\n0x6d2bc8"]
    BB16["Block 16\n0x6d2bc9\n0x6d2bd1"]
    BB17["Block 17\n0x6d2bd3\n0x6d2bd8"]
    BB18["Block 18\n0x6d2be2\n0x6d2be6"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2a80 | 0x6d2a8d | 0 | 2 |
| 1 | 0x6d2a93 | 0x6d2aa4 | 1 | 2 |
| 2 | 0x6d2aaa | 0x6d2acd | 1 | 2 |
| 3 | 0x6d2ad3 | 0x6d2ad9 | 1 | 2 |
| 4 | 0x6d2adf | 0x6d2ae4 | 1 | 2 |
| 5 | 0x6d2aee | 0x6d2aee | 1 | 1 |
| 6 | 0x6d2ae6 | 0x6d2aec | 1 | 1 |
| 7 | 0x6d2af0 | 0x6d2af8 | 2 | 2 |
| 8 | 0x6d2afa | 0x6d2afc | 1 | 2 |
| 9 | 0x6d2afe | 0x6d2b2f | 1 | 2 |
| 10 | 0x6d2b3d | 0x6d2b42 | 1 | 1 |
| 11 | 0x6d2b31 | 0x6d2b3b | 1 | 1 |
| 12 | 0x6d2b47 | 0x6d2b56 | 2 | 2 |
| 13 | 0x6d2b58 | 0x6d2b58 | 1 | 1 |
| 14 | 0x6d2b5d | 0x6d2b65 | 4 | 2 |
| 15 | 0x6d2b67 | 0x6d2bc8 | 1 | 0 |
| 16 | 0x6d2bc9 | 0x6d2bd1 | 3 | 2 |
| 17 | 0x6d2bd3 | 0x6d2bd8 | 1 | 1 |
| 18 | 0x6d2be2 | 0x6d2be6 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `in_ECX` | local | 1 |
| `pcVar4` | local | 3 |
| `puVar3` | local | 1 |
| `uStack_10` | local | 9 |
| `uStack_14` | local | 9 |
| `uStack_18` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x40fec0, 8) |
| call_arg | callee: (ram, 0x4aa730, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d2a80["FUN_006d2a80"]
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_006d2a80
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_006d2a80
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006d2a80 -->|"call"| FUN_004a9be0_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_006d2a80 -->|"call"| FUN_004aa2f0_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_006d2a80 -->|"call"| FUN_004aa6c0_callee
    FUN_0040fec0_callee["FUN_0040fec0"]
    FUN_006d2a80 -->|"call"| FUN_0040fec0_callee
    FUN_004aa730_callee["FUN_004aa730"]
    FUN_006d2a80 -->|"call"| FUN_004aa730_callee
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_006d2a80 -->|"call"| FUN_004aa3f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6d2b47` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6d2b58` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6d2b85` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x6d2b98` | No | No |  |
| `FUN_004aa730` | `—` | `0x4aa730` | `0x6d2bbf` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6d2bd3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd40a` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ab34b` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
