# Function: `FUN_006cf1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cf1a0` |
| **Signature** | `undefined FUN_006cf1a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x6cf1a0\n0x6cf1ce"]
    BB1["Block 1\n0x6cf1d0\n0x6cf1dc"]
    BB2["Block 2\n0x6cf1dd\n0x6cf1e6"]
    BB3["Block 3\n0x6cf1e8\n0x6cf1fa"]
    BB4["Block 4\n0x6cf1fd\n0x6cf207"]
    BB5["Block 5\n0x6cf210\n0x6cf2d9"]
    BB6["Block 6\n0x6cf2df\n0x6cf2f1"]
    BB7["Block 7\n0x6cf2f3\n0x6cf2f6"]
    BB8["Block 8\n0x6cf2f9\n0x6cf343"]
    BB9["Block 9\n0x6cf345\n0x6cf366"]
    BB10["Block 10\n0x6cf368\n0x6cf370"]
    BB11["Block 11\n0x6cf372\n0x6cf375"]
    BB12["Block 12\n0x6cf379\n0x6cf381"]
    BB13["Block 13\n0x6cf401\n0x6cf412"]
    BB14["Block 14\n0x6cf383\n0x6cf38b"]
    BB15["Block 15\n0x6cf38f\n0x6cf38f"]
    BB16["Block 16\n0x6cf38f\n0x6cf38f"]
    BB17["Block 17\n0x6cf391\n0x6cf39a"]
    BB18["Block 18\n0x6cf39a\n0x6cf39a"]
    BB19["Block 19\n0x6cf3a0\n0x6cf3bc"]
    BB20["Block 20\n0x6cf3c2\n0x6cf3ff"]
    BB21["Block 21\n0x6cf416\n0x6cf560"]
    BB22["Block 22\n0x6cf566\n0x6cf57c"]
    BB23["Block 23\n0x6cf57e\n0x6cf583"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB18
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cf1a0 | 0x6cf1ce | 0 | 2 |
| 1 | 0x6cf1d0 | 0x6cf1dc | 1 | 0 |
| 2 | 0x6cf1dd | 0x6cf1e6 | 1 | 2 |
| 3 | 0x6cf1e8 | 0x6cf1fa | 1 | 1 |
| 4 | 0x6cf1fd | 0x6cf207 | 2 | 1 |
| 5 | 0x6cf210 | 0x6cf2d9 | 2 | 2 |
| 6 | 0x6cf2df | 0x6cf2f1 | 1 | 2 |
| 7 | 0x6cf2f3 | 0x6cf2f6 | 1 | 1 |
| 8 | 0x6cf2f9 | 0x6cf343 | 2 | 2 |
| 9 | 0x6cf345 | 0x6cf366 | 1 | 1 |
| 10 | 0x6cf368 | 0x6cf370 | 2 | 2 |
| 11 | 0x6cf372 | 0x6cf375 | 1 | 1 |
| 12 | 0x6cf379 | 0x6cf381 | 2 | 2 |
| 13 | 0x6cf401 | 0x6cf412 | 1 | 1 |
| 14 | 0x6cf383 | 0x6cf38b | 1 | 1 |
| 15 | 0x6cf38f | 0x6cf38f | 2 | 2 |
| 16 | 0x6cf38f | 0x6cf38f | 1 | 1 |
| 17 | 0x6cf391 | 0x6cf39a | 1 | 1 |
| 18 | 0x6cf39a | 0x6cf39a | 2 | 2 |
| 19 | 0x6cf3a0 | 0x6cf3bc | 1 | 2 |
| 20 | 0x6cf3c2 | 0x6cf3ff | 2 | 1 |
| 21 | 0x6cf416 | 0x6cf560 | 2 | 1 |
| 22 | 0x6cf566 | 0x6cf57c | 2 | 2 |
| 23 | 0x6cf57e | 0x6cf583 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_44` | local | 10 |
| `fStack_48` | local | 9 |
| `fVar2` | local | 1 |
| `fVar3` | local | 6 |
| `fVar4` | local | 5 |
| `iStack_50` | local | 3 |
| `iStack_5c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar10` | local | 12 |
| `iVar8` | local | 6 |
| `in_ECX` | local | 1 |
| `pfVar5` | local | 4 |
| `pfVar9` | local | 3 |
| `puVar11` | local | 3 |
| `puVar7` | local | 5 |
| `uStack_4c` | local | 6 |
| `uStack_8` | local | 11 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x6a65d0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c7d20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7f25a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006cf1a0["FUN_006cf1a0"]
    FUN_006d03a7_caller["FUN_006d03a7"]
    FUN_006d03a7_caller --> FUN_006cf1a0
    FUN_00535300_callee["FUN_00535300"]
    FUN_006cf1a0 -->|"call"| FUN_00535300_callee
    FUN_006a65d0_callee["FUN_006a65d0"]
    FUN_006cf1a0 -->|"call"| FUN_006a65d0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_006cf1a0 -->|"call"| FUN_0072f420_callee
    FUN_004c7d20_callee["FUN_004c7d20"]
    FUN_006cf1a0 -->|"call"| FUN_004c7d20_callee
    FUN_007f25a0_callee["FUN_007f25a0"]
    FUN_006cf1a0 -->|"call"| FUN_007f25a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006d03a7` | `—` | `0x6d03a7` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00535300` | `—` | `0x535300` | `0x6cf1b8` | No | No |  |
| `FUN_006a65d0` | `—` | `0x6a65d0` | `0x6cf1d2` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x6cf1f2` | No | No |  |
| `FUN_004c7d20` | `—` | `0x4c7d20` | `0x6cf220` | No | No |  |
| `FUN_007f25a0` | `—` | `0x7f25a0` | `0x6cf3ab` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d0421` | FUN_006d03a7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x871ce8` | — | — | DATA | No | Yes |
