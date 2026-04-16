# Function: `thunk_FUN_015646a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452160` |
| **Signature** | `undefined thunk_FUN_015646a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015646a0` @ `0x15646a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x452160\n0x15646af"]
    BB1["Block 1\n0x15646c4\n0x15646d5"]
    BB2["Block 2\n0x15646b1\n0x15646c2"]
    BB3["Block 3\n0x15646d8\n0x15646e8"]
    BB4["Block 4\n0x15646ea\n0x15646ea"]
    BB5["Block 5\n0x15646f0\n0x15646f9"]
    BB6["Block 6\n0x15646ff\n0x1564707"]
    BB7["Block 7\n0x1564710\n0x1564734"]
    BB8["Block 8\n0x1564736\n0x156474a"]
    BB9["Block 9\n0x156474c\n0x156474e"]
    BB10["Block 10\n0x1564750\n0x1564756"]
    BB11["Block 11\n0x1564767\n0x1564774"]
    BB12["Block 12\n0x1564758\n0x1564765"]
    BB13["Block 13\n0x1564776\n0x1564776"]
    BB14["Block 14\n0x1564778\n0x1564781"]
    BB15["Block 15\n0x1564783\n0x1564786"]
    BB16["Block 16\n0x156478c\n0x1564790"]
    BB17["Block 17\n0x1564788\n0x156478a"]
    BB18["Block 18\n0x1564792\n0x156479d"]
    BB19["Block 19\n0x15647a5\n0x15647a7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452160 | 0x15646af | 0 | 2 |
| 1 | 0x15646c4 | 0x15646d5 | 1 | 1 |
| 2 | 0x15646b1 | 0x15646c2 | 1 | 1 |
| 3 | 0x15646d8 | 0x15646e8 | 2 | 2 |
| 4 | 0x15646ea | 0x15646ea | 1 | 1 |
| 5 | 0x15646f0 | 0x15646f9 | 2 | 2 |
| 6 | 0x15646ff | 0x1564707 | 1 | 2 |
| 7 | 0x1564710 | 0x1564734 | 2 | 2 |
| 8 | 0x1564736 | 0x156474a | 1 | 2 |
| 9 | 0x156474c | 0x156474e | 1 | 2 |
| 10 | 0x1564750 | 0x1564756 | 1 | 2 |
| 11 | 0x1564767 | 0x1564774 | 1 | 1 |
| 12 | 0x1564758 | 0x1564765 | 1 | 1 |
| 13 | 0x1564776 | 0x1564776 | 2 | 2 |
| 14 | 0x1564778 | 0x1564781 | 1 | 2 |
| 15 | 0x1564783 | 0x1564786 | 1 | 2 |
| 16 | 0x156478c | 0x1564790 | 1 | 1 |
| 17 | 0x1564788 | 0x156478a | 1 | 1 |
| 18 | 0x1564792 | 0x156479d | 7 | 2 |
| 19 | 0x15647a5 | 0x15647a7 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `bVar7` | local | 3 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_5 | char |
| parameter | param_3 | int * |
| parameter | param_4 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x4504f0, 8) |
| call_arg | callee: (ram, 0x4504f0, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015646a0["thunk_FUN_015646a0"]
    FUN_00452820_caller["FUN_00452820"]
    FUN_00452820_caller --> thunk_FUN_015646a0
    thunk_FUN_0156a990_callee["thunk_FUN_0156a990"]
    thunk_FUN_015646a0 -->|"call"| thunk_FUN_0156a990_callee
    thunk_FUN_0156a990_callee["thunk_FUN_0156a990"]
    thunk_FUN_015646a0 -->|"call"| thunk_FUN_0156a990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00452820` | `—` | `0x452820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156a990` | `—` | `0x4504f0` | `0x15646f1` | No | Yes | FUN_0156a990 |
| `thunk_FUN_0156a990` | `—` | `0x4504f0` | `0x1564779` | No | Yes | FUN_0156a990 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45296a` | FUN_00452820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452987` | FUN_00452820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4529b0` | FUN_00452820 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15646a0` | FUN_015646a0 | thunk_FUN_015646a0 | — | UNCONDITIONAL_JUMP | No | Yes |
