# Function: `FUN_005e7b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e7b70` |
| **Signature** | `undefined FUN_005e7b70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x5e7b70\n0x5e7b88"]
    BB1["Block 1\n0x5e7b8e\n0x5e7b9d"]
    BB2["Block 2\n0x5e7ba3\n0x5e7bb1"]
    BB3["Block 3\n0x5e7bf3\n0x5e7bf6"]
    BB4["Block 4\n0x5e7bb3\n0x5e7bb5"]
    BB5["Block 5\n0x5e7bb7\n0x5e7bb8"]
    BB6["Block 6\n0x5e7bbd\n0x5e7bd1"]
    BB7["Block 7\n0x5e7bd3\n0x5e7bd6"]
    BB8["Block 8\n0x5e7bd8\n0x5e7be3"]
    BB9["Block 9\n0x5e7be5\n0x5e7bf1"]
    BB10["Block 10\n0x5e7bfb\n0x5e7c1a"]
    BB11["Block 11\n0x5e7c1c\n0x5e7c20"]
    BB12["Block 12\n0x5e7c22\n0x5e7c23"]
    BB13["Block 13\n0x5e7c28\n0x5e7c35"]
    BB14["Block 14\n0x5e7c37\n0x5e7c3f"]
    BB15["Block 15\n0x5e7c41\n0x5e7c47"]
    BB16["Block 16\n0x5e7c51\n0x5e7c5a"]
    BB17["Block 17\n0x5e7c5c\n0x5e7c8d"]
    BB18["Block 18\n0x5e7c90\n0x5e7c9c"]
    BB19["Block 19\n0x5e7c9d\n0x5e7c9d"]
    BB20["Block 20\n0x5e7ca8\n0x5e7ca9"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e7b70 | 0x5e7b88 | 0 | 2 |
| 1 | 0x5e7b8e | 0x5e7b9d | 1 | 2 |
| 2 | 0x5e7ba3 | 0x5e7bb1 | 1 | 2 |
| 3 | 0x5e7bf3 | 0x5e7bf6 | 1 | 1 |
| 4 | 0x5e7bb3 | 0x5e7bb5 | 1 | 2 |
| 5 | 0x5e7bb7 | 0x5e7bb8 | 1 | 1 |
| 6 | 0x5e7bbd | 0x5e7bd1 | 2 | 2 |
| 7 | 0x5e7bd3 | 0x5e7bd6 | 1 | 2 |
| 8 | 0x5e7bd8 | 0x5e7be3 | 2 | 2 |
| 9 | 0x5e7be5 | 0x5e7bf1 | 1 | 1 |
| 10 | 0x5e7bfb | 0x5e7c1a | 4 | 2 |
| 11 | 0x5e7c1c | 0x5e7c20 | 1 | 2 |
| 12 | 0x5e7c22 | 0x5e7c23 | 1 | 1 |
| 13 | 0x5e7c28 | 0x5e7c35 | 3 | 2 |
| 14 | 0x5e7c37 | 0x5e7c3f | 1 | 2 |
| 15 | 0x5e7c41 | 0x5e7c47 | 1 | 1 |
| 16 | 0x5e7c51 | 0x5e7c5a | 2 | 2 |
| 17 | 0x5e7c5c | 0x5e7c8d | 1 | 1 |
| 18 | 0x5e7c90 | 0x5e7c9c | 2 | 0 |
| 19 | 0x5e7c9d | 0x5e7c9d | 1 | 1 |
| 20 | 0x5e7ca8 | 0x5e7ca9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6e38f0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x698ef0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x587c60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e7b70["FUN_005e7b70"]
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e7b70 -->|"call"| FUN_00571a00_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_005e7b70 -->|"call"| FUN_006d1610_callee
    FUN_006e38f0_callee["FUN_006e38f0"]
    FUN_005e7b70 -->|"call"| FUN_006e38f0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_005e7b70 -->|"call"| FUN_00571a00_callee
    FUN_00698ef0_callee["FUN_00698ef0"]
    FUN_005e7b70 -->|"call"| FUN_00698ef0_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_005e7b70 -->|"call"| FUN_00587c60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e7bb8` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x5e7bf6` | No | No |  |
| `FUN_006e38f0` | `—` | `0x6e38f0` | `0x5e7c10` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x5e7c23` | No | No |  |
| `FUN_00698ef0` | `—` | `0x698ef0` | `0x5e7c42` | No | No |  |
| `FUN_00587c60` | `—` | `0x587c60` | `0x5e7c88` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 108 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c0fc` | — | — | DATA | No | Yes |
| `0x86c174` | — | — | DATA | No | Yes |
| `0x86c254` | — | — | DATA | No | Yes |
| `0x86c3ac` | — | — | DATA | No | Yes |
| `0x86d1bc` | — | — | DATA | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
