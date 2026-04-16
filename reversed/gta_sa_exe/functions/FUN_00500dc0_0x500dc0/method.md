# Function: `FUN_00500dc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x500dc0` |
| **Signature** | `undefined FUN_00500dc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x500dc0\n0x500dcc"]
    BB1["Block 1\n0x500dce\n0x500deb"]
    BB2["Block 2\n0x500f41\n0x500f43"]
    BB3["Block 3\n0x500df1\n0x500e11"]
    BB4["Block 4\n0x500e6b\n0x500e74"]
    BB5["Block 5\n0x500e76\n0x500e76"]
    BB6["Block 6\n0x500e78\n0x500e85"]
    BB7["Block 7\n0x500e87\n0x500e8a"]
    BB8["Block 8\n0x500e8d\n0x500ea9"]
    BB9["Block 9\n0x500eab\n0x500ebc"]
    BB10["Block 10\n0x500eca\n0x500ed7"]
    BB11["Block 11\n0x500ed9\n0x500ee3"]
    BB12["Block 12\n0x500ebe\n0x500ec8"]
    BB13["Block 13\n0x500ee9\n0x500f40"]
    BB14["Block 14\n0x500e13\n0x500e21"]
    BB15["Block 15\n0x500e23\n0x500e27"]
    BB16["Block 16\n0x500e29\n0x500e40"]
    BB17["Block 17\n0x500e46\n0x500e68"]
    BB18["Block 18\n0x500f41\n0x500f43"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x500dc0 | 0x500dcc | 0 | 2 |
| 1 | 0x500dce | 0x500deb | 1 | 2 |
| 2 | 0x500f41 | 0x500f43 | 1 | 0 |
| 3 | 0x500df1 | 0x500e11 | 2 | 2 |
| 4 | 0x500e6b | 0x500e74 | 1 | 2 |
| 5 | 0x500e76 | 0x500e76 | 1 | 1 |
| 6 | 0x500e78 | 0x500e85 | 2 | 2 |
| 7 | 0x500e87 | 0x500e8a | 1 | 0 |
| 8 | 0x500e8d | 0x500ea9 | 1 | 2 |
| 9 | 0x500eab | 0x500ebc | 1 | 2 |
| 10 | 0x500eca | 0x500ed7 | 2 | 2 |
| 11 | 0x500ed9 | 0x500ee3 | 1 | 1 |
| 12 | 0x500ebe | 0x500ec8 | 1 | 1 |
| 13 | 0x500ee9 | 0x500f40 | 3 | 1 |
| 14 | 0x500e13 | 0x500e21 | 1 | 2 |
| 15 | 0x500e23 | 0x500e27 | 1 | 2 |
| 16 | 0x500e29 | 0x500e40 | 1 | 2 |
| 17 | 0x500e46 | 0x500e68 | 3 | 0 |
| 18 | 0x500f41 | 0x500f43 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 4 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d88c0, 8) |
| call_arg | callee: (ram, 0x4f4d10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f55c0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4d9d90, 8) |
| call_arg | callee: (ram, 0x4fad40, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00500dc0["FUN_00500dc0"]
    FUN_00501ab0_caller["FUN_00501ab0"]
    FUN_00501ab0_caller --> FUN_00500dc0
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500dc0 -->|"call"| FUN_004f4d10_callee
    FUN_004d88c0_callee["FUN_004d88c0"]
    FUN_00500dc0 -->|"call"| FUN_004d88c0_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_00500dc0 -->|"call"| FUN_004f4d10_callee
    FUN_004f55c0_callee["FUN_004f55c0"]
    FUN_00500dc0 -->|"call"| FUN_004f55c0_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_00500dc0 -->|"call"| FUN_004d9d90_callee
    FUN_004d9d90_callee["FUN_004d9d90"]
    FUN_00500dc0 -->|"call"| FUN_004d9d90_callee
    thunk_FUN_00401f7e_callee["thunk_FUN_00401f7e"]
    FUN_00500dc0 -->|"call"| thunk_FUN_00401f7e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00501ab0` | `—` | `0x501ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500dd8` | No | No |  |
| `FUN_004d88c0` | `—` | `0x4d88c0` | `0x500e0a` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x500e50` | No | No |  |
| `FUN_004f55c0` | `—` | `0x4f55c0` | `0x500e7b` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x500ef5` | No | No |  |
| `FUN_004d9d90` | `—` | `0x4d9d90` | `0x500f06` | No | No |  |
| `thunk_FUN_00401f7e` | `—` | `0x4fad40` | `0x500f3b` | No | Yes | FUN_00401f7e |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501b00` | FUN_00501ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
