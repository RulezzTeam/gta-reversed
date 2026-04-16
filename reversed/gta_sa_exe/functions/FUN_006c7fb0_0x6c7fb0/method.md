# Function: `FUN_006c7fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c7fb0` |
| **Signature** | `undefined FUN_006c7fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6c7fb0\n0x6c7fe8"]
    BB1["Block 1\n0x6c8006\n0x6c800d"]
    BB2["Block 2\n0x6c800f\n0x6c8010"]
    BB3["Block 3\n0x6c7fea\n0x6c802f"]
    BB4["Block 4\n0x6c8032\n0x6c805a"]
    BB5["Block 5\n0x6c8060\n0x6c807f"]
    BB6["Block 6\n0x6c8081\n0x6c8081"]
    BB7["Block 7\n0x6c8089\n0x6c80c0"]
    BB8["Block 8\n0x6c80dc\n0x6c80df"]
    BB9["Block 9\n0x6c80c2\n0x6c80c3"]
    BB10["Block 10\n0x6c80d2\n0x6c80da"]
    BB11["Block 11\n0x6c80c5\n0x6c80c6"]
    BB12["Block 12\n0x6c80c8\n0x6c80d0"]
    BB13["Block 13\n0x6c80e4\n0x6c8126"]
    BB14["Block 14\n0x6c812c\n0x6c817d"]
    BB15["Block 15\n0x6c8180\n0x6c81a1"]
    BB16["Block 16\n0x6c81a3\n0x6c81c1"]
    BB17["Block 17\n0x6c81c3\n0x6c81c6"]
    BB18["Block 18\n0x6c81ca\n0x6c8214"]
    BB19["Block 19\n0x6c8216\n0x6c8237"]
    BB20["Block 20\n0x6c8239\n0x6c8241"]
    BB21["Block 21\n0x6c8243\n0x6c8249"]
    BB22["Block 22\n0x6c824a\n0x6c824f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB5
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c7fb0 | 0x6c7fe8 | 0 | 2 |
| 1 | 0x6c8006 | 0x6c800d | 1 | 2 |
| 2 | 0x6c800f | 0x6c8010 | 1 | 0 |
| 3 | 0x6c7fea | 0x6c802f | 1 | 1 |
| 4 | 0x6c8032 | 0x6c805a | 2 | 1 |
| 5 | 0x6c8060 | 0x6c807f | 2 | 2 |
| 6 | 0x6c8081 | 0x6c8081 | 1 | 1 |
| 7 | 0x6c8089 | 0x6c80c0 | 2 | 2 |
| 8 | 0x6c80dc | 0x6c80df | 1 | 1 |
| 9 | 0x6c80c2 | 0x6c80c3 | 1 | 2 |
| 10 | 0x6c80d2 | 0x6c80da | 1 | 1 |
| 11 | 0x6c80c5 | 0x6c80c6 | 1 | 2 |
| 12 | 0x6c80c8 | 0x6c80d0 | 1 | 1 |
| 13 | 0x6c80e4 | 0x6c8126 | 4 | 2 |
| 14 | 0x6c812c | 0x6c817d | 1 | 1 |
| 15 | 0x6c8180 | 0x6c81a1 | 2 | 2 |
| 16 | 0x6c81a3 | 0x6c81c1 | 1 | 2 |
| 17 | 0x6c81c3 | 0x6c81c6 | 1 | 1 |
| 18 | 0x6c81ca | 0x6c8214 | 2 | 2 |
| 19 | 0x6c8216 | 0x6c8237 | 1 | 1 |
| 20 | 0x6c8239 | 0x6c8241 | 2 | 2 |
| 21 | 0x6c8243 | 0x6c8249 | 1 | 0 |
| 22 | 0x6c824a | 0x6c824f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_4` | local | 6 |
| `fVar1` | local | 1 |
| `fVar4` | local | 7 |
| `iVar2` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `pfStack_24` | local | 3 |
| `pfVar3` | local | 1 |
| `puVar6` | local | 3 |
| `sVar7` | local | 3 |
| `uStack_10` | local | 4 |
| `uStack_14` | local | 4 |
| `uStack_18` | local | 7 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| call_arg | callee: (ram, 0x72f430, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| call_arg | callee: (ram, 0x40fd50, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffdc, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c7fb0["FUN_006c7fb0"]
    FUN_006c8d67_caller["FUN_006c8d67"]
    FUN_006c8d67_caller --> FUN_006c7fb0
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_006c7fb0 -->|"call"| FUN_0072f420_callee
    _free_callee["_free"]
    FUN_006c7fb0 -->|"call"| _free_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006c7fb0 -->|"call"| FUN_004c7d20_callee
    thunk_FUN_0156ce20_callee["thunk_FUN_0156ce20"]
    FUN_006c7fb0 -->|"call"| thunk_FUN_0156ce20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c8d67` | `—` | `0x6c8d67` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x6c7ffc` | No | No |  |
| `_free` | `—` | `0x72f430` | `0x6c8010` | No | Yes | _free |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6c806c` | No | No |  |
| `thunk_FUN_0156ce20` | `—` | `0x40fd50` | `0x6c80b8` | No | Yes | FUN_0156ce20 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8dbd` | FUN_006c8d67 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871898` | — | — | DATA | No | Yes |
