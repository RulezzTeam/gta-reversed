# Function: `FUN_005a29a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a29a0` |
| **Signature** | `undefined FUN_005a29a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5a29a0\n0x5a29b5"]
    BB1["Block 1\n0x5a29b7\n0x5a29c0"]
    BB2["Block 2\n0x5a29c2\n0x5a29c4"]
    BB3["Block 3\n0x5a29c9\n0x5a29d6"]
    BB4["Block 4\n0x5a29d8\n0x5a29e1"]
    BB5["Block 5\n0x5a29e3\n0x5a29e5"]
    BB6["Block 6\n0x5a29ea\n0x5a29f7"]
    BB7["Block 7\n0x5a29f9\n0x5a2a02"]
    BB8["Block 8\n0x5a2a04\n0x5a2a0d"]
    BB9["Block 9\n0x5a2a13\n0x5a2a3a"]
    BB10["Block 10\n0x5a2a3c\n0x5a2a73"]
    BB11["Block 11\n0x5a2a77\n0x5a2a84"]
    BB12["Block 12\n0x5a2ab9\n0x5a2ac2"]
    BB13["Block 13\n0x5a2aea\n0x5a2b13"]
    BB14["Block 14\n0x5a2a86\n0x5a2ab7"]
    BB15["Block 15\n0x5a2b17\n0x5a2b64"]
    BB16["Block 16\n0x5a2b67\n0x5a2b76"]
    BB17["Block 17\n0x5a2b78\n0x5a2b7a"]
    BB18["Block 18\n0x5a2b7f\n0x5a2b85"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a29a0 | 0x5a29b5 | 0 | 2 |
| 1 | 0x5a29b7 | 0x5a29c0 | 1 | 2 |
| 2 | 0x5a29c2 | 0x5a29c4 | 2 | 1 |
| 3 | 0x5a29c9 | 0x5a29d6 | 2 | 2 |
| 4 | 0x5a29d8 | 0x5a29e1 | 1 | 2 |
| 5 | 0x5a29e3 | 0x5a29e5 | 2 | 1 |
| 6 | 0x5a29ea | 0x5a29f7 | 2 | 2 |
| 7 | 0x5a29f9 | 0x5a2a02 | 1 | 2 |
| 8 | 0x5a2a04 | 0x5a2a0d | 1 | 2 |
| 9 | 0x5a2a13 | 0x5a2a3a | 3 | 2 |
| 10 | 0x5a2a3c | 0x5a2a73 | 1 | 1 |
| 11 | 0x5a2a77 | 0x5a2a84 | 2 | 2 |
| 12 | 0x5a2ab9 | 0x5a2ac2 | 1 | 2 |
| 13 | 0x5a2aea | 0x5a2b13 | 1 | 1 |
| 14 | 0x5a2a86 | 0x5a2ab7 | 1 | 1 |
| 15 | 0x5a2b17 | 0x5a2b64 | 3 | 1 |
| 16 | 0x5a2b67 | 0x5a2b76 | 2 | 2 |
| 17 | 0x5a2b78 | 0x5a2b7a | 1 | 1 |
| 18 | 0x5a2b7f | 0x5a2b85 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `extraout_ST0` | local | 1 |
| `fStack_14` | local | 16 |
| `fStack_18` | local | 16 |
| `fStack_1c` | local | 16 |
| `fStack_20` | local | 16 |
| `fStack_24` | local | 16 |
| `fStack_28` | local | 3 |
| `fStack_4` | local | 14 |
| `fVar5` | local | 3 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `uStack_10` | local | 16 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a07d0, 8) |
| call_arg | callee: (ram, 0x5a0b50, 8) |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x556b40, 8) |
| call_arg | callee: (ram, 0x448af0, 8) |
| call_arg | callee: (ram, 0x44a4d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a29a0["FUN_005a29a0"]
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_005a29a0
    FUN_005a07d0_callee["FUN_005a07d0"]
    FUN_005a29a0 -->|"call"| FUN_005a07d0_callee
    FUN_005a0b50_callee["FUN_005a0b50"]
    FUN_005a29a0 -->|"call"| FUN_005a0b50_callee
    FUN_00556000_callee["FUN_00556000"]
    FUN_005a29a0 -->|"call"| FUN_00556000_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_005a29a0 -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_005a29a0 -->|"call"| FUN_0059c890_callee
    FUN_00556b40_callee["FUN_00556b40"]
    FUN_005a29a0 -->|"call"| FUN_00556b40_callee
    FUN_00448af0_callee["FUN_00448af0"]
    FUN_005a29a0 -->|"call"| FUN_00448af0_callee
    FUN_0044a4d0_callee["FUN_0044a4d0"]
    FUN_005a29a0 -->|"call"| FUN_0044a4d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005684a0` | `—` | `0x5684a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a07d0` | `—` | `0x5a07d0` | `0x5a29c4` | No | No |  |
| `FUN_005a0b50` | `—` | `0x5a0b50` | `0x5a29e5` | No | No |  |
| `FUN_00556000` | `—` | `0x556000` | `0x5a2a1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x5a2a50` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x5a2b25` | No | No |  |
| `FUN_00556b40` | `—` | `0x556b40` | `0x5a2b5f` | No | No |  |
| `FUN_00448af0` | `—` | `0x448af0` | `0x5a2b6c` | No | No |  |
| `FUN_0044a4d0` | `—` | `0x44a4d0` | `0x5a2b7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x568727` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
