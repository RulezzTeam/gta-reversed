# Function: `FUN_00445b3a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445b3a` |
| **Signature** | `undefined FUN_00445b3a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x445b3a\n0x445b50"]
    BB1["Block 1\n0x445b56\n0x445b5a"]
    BB2["Block 2\n0x445b60\n0x445b70"]
    BB3["Block 3\n0x445b76\n0x445b7a"]
    BB4["Block 4\n0x445b80\n0x445b89"]
    BB5["Block 5\n0x445b8b\n0x445b94"]
    BB6["Block 6\n0x445b96\n0x445b99"]
    BB7["Block 7\n0x445bed\n0x445bfa"]
    BB8["Block 8\n0x445b9b\n0x445bac"]
    BB9["Block 9\n0x445bae\n0x445bae"]
    BB10["Block 10\n0x445bb1\n0x445be5"]
    BB11["Block 11\n0x445be7\n0x445beb"]
    BB12["Block 12\n0x445bff\n0x445c01"]
    BB13["Block 13\n0x445c07\n0x445c0e"]
    BB14["Block 14\n0x445c10\n0x445c16"]
    BB15["Block 15\n0x445c23\n0x445c2a"]
    BB16["Block 16\n0x445c18\n0x445c22"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445b3a | 0x445b50 | 0 | 2 |
| 1 | 0x445b56 | 0x445b5a | 1 | 1 |
| 2 | 0x445b60 | 0x445b70 | 2 | 2 |
| 3 | 0x445b76 | 0x445b7a | 1 | 2 |
| 4 | 0x445b80 | 0x445b89 | 1 | 2 |
| 5 | 0x445b8b | 0x445b94 | 1 | 2 |
| 6 | 0x445b96 | 0x445b99 | 1 | 2 |
| 7 | 0x445bed | 0x445bfa | 2 | 1 |
| 8 | 0x445b9b | 0x445bac | 1 | 2 |
| 9 | 0x445bae | 0x445bae | 1 | 1 |
| 10 | 0x445bb1 | 0x445be5 | 2 | 2 |
| 11 | 0x445be7 | 0x445beb | 1 | 1 |
| 12 | 0x445bff | 0x445c01 | 6 | 2 |
| 13 | 0x445c07 | 0x445c0e | 1 | 2 |
| 14 | 0x445c10 | 0x445c16 | 1 | 2 |
| 15 | 0x445c23 | 0x445c2a | 2 | 0 |
| 16 | 0x445c18 | 0x445c22 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000004` | local | 6 |
| `iStack00000008` | local | 6 |
| `iVar2` | local | 2 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `pfVar1` | local | 1 |
| `pfVar4` | local | 3 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e47e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00445b3a["FUN_00445b3a"]
    FUN_00401dcb_caller["FUN_00401dcb"]
    FUN_00401dcb_caller --> FUN_00445b3a
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00445b3a -->|"call"| FUN_0056e010_callee
    FUN_005e47e0_callee["FUN_005e47e0"]
    FUN_00445b3a -->|"call"| FUN_005e47e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401dcb` | `—` | `0x401dcb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x445bb8` | No | No |  |
| `FUN_005e47e0` | `—` | `0x5e47e0` | `0x445bfa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ddf` | FUN_00401dcb | — | UNCONDITIONAL_CALL | Yes | Yes |
