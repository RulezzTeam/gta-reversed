# Function: `FUN_0056ec80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56ec80` |
| **Signature** | `undefined FUN_0056ec80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x56ec80\n0x56ec89"]
    BB1["Block 1\n0x56ec8f\n0x56ecc6"]
    BB2["Block 2\n0x56ecf3\n0x56ed19"]
    BB3["Block 3\n0x56ecc8\n0x56ecf1"]
    BB4["Block 4\n0x56ed1c\n0x56ed32"]
    BB5["Block 5\n0x56ed34\n0x56ed34"]
    BB6["Block 6\n0x56ed37\n0x56ed4a"]
    BB7["Block 7\n0x56ed4c\n0x56ed4c"]
    BB8["Block 8\n0x56ed4f\n0x56ed5d"]
    BB9["Block 9\n0x56ed5f\n0x56ed5f"]
    BB10["Block 10\n0x56ed62\n0x56ed70"]
    BB11["Block 11\n0x56ed72\n0x56ed72"]
    BB12["Block 12\n0x56ed75\n0x56ed7f"]
    BB13["Block 13\n0x56ed85\n0x56eeec"]
    BB14["Block 14\n0x56eef3\n0x56eef3"]
    BB15["Block 15\n0x56eeee\n0x56eef1"]
    BB16["Block 16\n0x56eef8\n0x56ef7f"]
    BB17["Block 17\n0x56ef81\n0x56ef85"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56ec80 | 0x56ec89 | 0 | 2 |
| 1 | 0x56ec8f | 0x56ecc6 | 1 | 2 |
| 2 | 0x56ecf3 | 0x56ed19 | 1 | 1 |
| 3 | 0x56ecc8 | 0x56ecf1 | 1 | 1 |
| 4 | 0x56ed1c | 0x56ed32 | 2 | 2 |
| 5 | 0x56ed34 | 0x56ed34 | 1 | 1 |
| 6 | 0x56ed37 | 0x56ed4a | 2 | 2 |
| 7 | 0x56ed4c | 0x56ed4c | 1 | 1 |
| 8 | 0x56ed4f | 0x56ed5d | 2 | 2 |
| 9 | 0x56ed5f | 0x56ed5f | 1 | 1 |
| 10 | 0x56ed62 | 0x56ed70 | 2 | 2 |
| 11 | 0x56ed72 | 0x56ed72 | 1 | 1 |
| 12 | 0x56ed75 | 0x56ed7f | 2 | 2 |
| 13 | 0x56ed85 | 0x56eeec | 1 | 2 |
| 14 | 0x56eef3 | 0x56eef3 | 1 | 1 |
| 15 | 0x56eeee | 0x56eef1 | 1 | 1 |
| 16 | 0x56eef8 | 0x56ef7f | 2 | 1 |
| 17 | 0x56ef81 | 0x56ef85 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fStack_28` | local | 3 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 3 |
| `fStack_48` | local | 3 |
| `fStack_4c` | local | 3 |
| `fStack_50` | local | 3 |
| `fStack_54` | local | 3 |
| `fStack_58` | local | 3 |
| `fVar4` | local | 5 |
| `fVar7` | local | 5 |
| `fVar8` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar6` | local | 3 |
| `sVar5` | local | 4 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x53fb80, 8) |
| global_write | addr: (unique, 0x10000249, 4) |
| call_arg | callee: (ram, 0x53fbd0, 8) |
| call_arg | callee: (ram, 0x53fbd0, 8) |
| global_write | addr: (unique, 0x10000255, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x10000201, 4) |
| global_write | addr: (unique, 0x10000205, 4) |
| global_write | addr: (unique, 0x10000209, 4) |
| global_write | addr: (unique, 0x1000020d, 4) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| global_write | addr: (unique, 0x10000229, 4) |
| global_write | addr: (unique, 0x1000022d, 4) |
| global_write | addr: (unique, 0x10000231, 4) |
| global_write | addr: (unique, 0x10000235, 4) |
| call_arg | callee: (ram, 0x53ff90, 8) |
| call_arg | callee: (ram, 0x50a970, 8) |
| call_arg | callee: (ram, 0x50ad20, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x50ad20, 8) |
| call_arg | callee: (const, 0x67, 4) |
| call_arg | callee: (ram, 0x73b430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x73fb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056ec80["FUN_0056ec80"]
    FUN_00571317_caller["FUN_00571317"]
    FUN_00571317_caller --> FUN_0056ec80
    FUN_0053fb80_callee["FUN_0053fb80"]
    FUN_0056ec80 -->|"call"| FUN_0053fb80_callee
    FUN_0053fbd0_callee["FUN_0053fbd0"]
    FUN_0056ec80 -->|"call"| FUN_0053fbd0_callee
    FUN_0053fbd0_callee["FUN_0053fbd0"]
    FUN_0056ec80 -->|"call"| FUN_0053fbd0_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    FUN_0053ff90_callee["FUN_0053ff90"]
    FUN_0056ec80 -->|"call"| FUN_0053ff90_callee
    FUN_0050a970_callee["FUN_0050a970"]
    FUN_0056ec80 -->|"call"| FUN_0050a970_callee
    FUN_0050ad20_callee["FUN_0050ad20"]
    FUN_0056ec80 -->|"call"| FUN_0050ad20_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    FUN_0050ad20_callee["FUN_0050ad20"]
    FUN_0056ec80 -->|"call"| FUN_0050ad20_callee
    None_callee[""]
    FUN_0056ec80 -->|"call"| None_callee
    FUN_0073b430_callee["FUN_0073b430"]
    FUN_0056ec80 -->|"call"| FUN_0073b430_callee
    FUN_0073fb10_callee["FUN_0073fb10"]
    FUN_0056ec80 -->|"call"| FUN_0073fb10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00571317` | `—` | `0x571317` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053fb80` | `—` | `0x53fb80` | `0x56ec9f` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x56ecd4` | No | No |  |
| `FUN_0053fbd0` | `—` | `0x53fbd0` | `0x56ecff` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x56ed34` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x56ed34` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x56ed5f` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x56ed5f` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x56ed77` | No | No |  |
| `FUN_0050a970` | `—` | `0x50a970` | `0x56ed8f` | No | No |  |
| `FUN_0050ad20` | `—` | `0x50ad20` | `0x56ed9c` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x56edac` | No | No |  |
| `FUN_0050ad20` | `—` | `0x50ad20` | `0x56eddf` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x56ee0d` | No | No |  |
| `FUN_0073b430` | `—` | `0x73b430` | `0x56eee0` | No | No |  |
| `FUN_0073fb10` | `—` | `0x73fb10` | `0x56ef5a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x571776` | FUN_00571317 | — | UNCONDITIONAL_CALL | Yes | Yes |
