# Function: `FUN_005e5ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e5ed0` |
| **Signature** | `undefined FUN_005e5ed0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5e5ed0\n0x5e5ede"]
    BB1["Block 1\n0x5e5ee4\n0x5e5ef7"]
    BB2["Block 2\n0x5e5efd\n0x5e5f0e"]
    BB3["Block 3\n0x5e5f10\n0x5e5f14"]
    BB4["Block 4\n0x5e5f19\n0x5e5f28"]
    BB5["Block 5\n0x5e5f40\n0x5e5f40"]
    BB6["Block 6\n0x5e5f2a\n0x5e5f3e"]
    BB7["Block 7\n0x5e5f4a\n0x5e5f5f"]
    BB8["Block 8\n0x5e5f61\n0x5e5f64"]
    BB9["Block 9\n0x5e5f6a\n0x5e5f7e"]
    BB10["Block 10\n0x5e5f84\n0x5e5f8a"]
    BB11["Block 11\n0x5e5f8c\n0x5e5f91"]
    BB12["Block 12\n0x5e5f93\n0x5e5fea"]
    BB13["Block 13\n0x5e5fec\n0x5e6000"]
    BB14["Block 14\n0x5e6007\n0x5e600c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e5ed0 | 0x5e5ede | 0 | 2 |
| 1 | 0x5e5ee4 | 0x5e5ef7 | 1 | 2 |
| 2 | 0x5e5efd | 0x5e5f0e | 1 | 2 |
| 3 | 0x5e5f10 | 0x5e5f14 | 1 | 1 |
| 4 | 0x5e5f19 | 0x5e5f28 | 2 | 2 |
| 5 | 0x5e5f40 | 0x5e5f40 | 1 | 1 |
| 6 | 0x5e5f2a | 0x5e5f3e | 1 | 1 |
| 7 | 0x5e5f4a | 0x5e5f5f | 2 | 2 |
| 8 | 0x5e5f61 | 0x5e5f64 | 1 | 2 |
| 9 | 0x5e5f6a | 0x5e5f7e | 2 | 2 |
| 10 | 0x5e5f84 | 0x5e5f8a | 1 | 2 |
| 11 | 0x5e5f8c | 0x5e5f91 | 1 | 2 |
| 12 | 0x5e5f93 | 0x5e5fea | 1 | 2 |
| 13 | 0x5e5fec | 0x5e6000 | 1 | 1 |
| 14 | 0x5e6007 | 0x5e600c | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `uStack_4` | local | 5 |
| `uStack_8` | local | 5 |
| `uStack_c` | local | 5 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e3990, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c5400, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c4ba0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa890, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e5ed0["FUN_005e5ed0"]
    FUN_0062d3b0_caller["FUN_0062d3b0"]
    FUN_0062d3b0_caller --> FUN_005e5ed0
    FUN_005e6010_caller["FUN_005e6010"]
    FUN_005e6010_caller --> FUN_005e5ed0
    FUN_005e61f0_caller["FUN_005e61f0"]
    FUN_005e61f0_caller --> FUN_005e5ed0
    FUN_005e6490_caller["FUN_005e6490"]
    FUN_005e6490_caller --> FUN_005e5ed0
    FUN_005e6080_caller["FUN_005e6080"]
    FUN_005e6080_caller --> FUN_005e5ed0
    FUN_0045ca76_caller["FUN_0045ca76"]
    FUN_0045ca76_caller --> FUN_005e5ed0
    FUN_005e3990_callee["FUN_005e3990"]
    FUN_005e5ed0 -->|"call"| FUN_005e3990_callee
    None_callee[""]
    FUN_005e5ed0 --->|"indirect"| None_callee
    FUN_004c5400_callee["FUN_004c5400"]
    FUN_005e5ed0 -->|"call"| FUN_004c5400_callee
    FUN_004c4ba0_callee["FUN_004c4ba0"]
    FUN_005e5ed0 -->|"call"| FUN_004c4ba0_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_005e5ed0 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_005e5ed0 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_005e5ed0 -->|"call"| FUN_007c5120_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_005e5ed0 -->|"call"| FUN_004a9be0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_005e5ed0 -->|"call"| FUN_004aa910_callee
    FUN_004aa890_callee["FUN_004aa890"]
    FUN_005e5ed0 -->|"call"| FUN_004aa890_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_005e5ed0 -->|"call"| FUN_004aa2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0062d3b0` | `—` | `0x62d3b0` |
| `FUN_005e6010` | `—` | `0x5e6010` |
| `FUN_005e61f0` | `—` | `0x5e61f0` |
| `FUN_005e6490` | `—` | `0x5e6490` |
| `FUN_005e6080` | `—` | `0x5e6080` |
| `FUN_0045ca76` | `—` | `0x45ca76` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e3990` | `—` | `0x5e3990` | `0x5e5f14` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5e5f1d` | Yes | No |  |
| `FUN_004c5400` | `—` | `0x4c5400` | `0x5e5f30` | No | No |  |
| `FUN_004c4ba0` | `—` | `0x4c4ba0` | `0x5e5f4c` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x5e5f97` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x5e5fa1` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x5e5fa9` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x5e5fe0` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x5e5ff0` | No | No |  |
| `FUN_004aa890` | `—` | `0x4aa890` | `0x5e5ff8` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x5e6000` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e626b` | FUN_005e61f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e61ca` | FUN_005e6080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6500` | FUN_005e6490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e6529` | FUN_005e6490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc9b` | FUN_0045ca76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d588` | FUN_0062d3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634de8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e606f` | FUN_005e6010 | — | UNCONDITIONAL_CALL | Yes | Yes |
