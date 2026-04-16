# Function: `FUN_005730a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5730a0` |
| **Signature** | `undefined FUN_005730a0(void)` |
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
    BB0["Block 0\n0x5730a0\n0x5730ad"]
    BB1["Block 1\n0x5730b3\n0x5730bd"]
    BB2["Block 2\n0x5730c3\n0x5730d2"]
    BB3["Block 3\n0x573197\n0x5731ac"]
    BB4["Block 4\n0x5731b1\n0x5731bc"]
    BB5["Block 5\n0x5731be\n0x5731ea"]
    BB6["Block 6\n0x5731ec\n0x5731f9"]
    BB7["Block 7\n0x5731fb\n0x57321a"]
    BB8["Block 8\n0x573220\n0x573243"]
    BB9["Block 9\n0x573245\n0x573251"]
    BB10["Block 10\n0x573252\n0x573253"]
    BB11["Block 11\n0x5730d8\n0x5730ed"]
    BB12["Block 12\n0x5730f2\n0x5730fd"]
    BB13["Block 13\n0x5730ff\n0x57312b"]
    BB14["Block 14\n0x57312d\n0x57313a"]
    BB15["Block 15\n0x57313c\n0x57315b"]
    BB16["Block 16\n0x573161\n0x573184"]
    BB17["Block 17\n0x573186\n0x573194"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB11
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5730a0 | 0x5730ad | 0 | 2 |
| 1 | 0x5730b3 | 0x5730bd | 1 | 2 |
| 2 | 0x5730c3 | 0x5730d2 | 1 | 2 |
| 3 | 0x573197 | 0x5731ac | 2 | 1 |
| 4 | 0x5731b1 | 0x5731bc | 2 | 2 |
| 5 | 0x5731be | 0x5731ea | 1 | 2 |
| 6 | 0x5731ec | 0x5731f9 | 1 | 1 |
| 7 | 0x5731fb | 0x57321a | 2 | 1 |
| 8 | 0x573220 | 0x573243 | 2 | 2 |
| 9 | 0x573245 | 0x573251 | 1 | 1 |
| 10 | 0x573252 | 0x573253 | 2 | 0 |
| 11 | 0x5730d8 | 0x5730ed | 1 | 1 |
| 12 | 0x5730f2 | 0x5730fd | 2 | 2 |
| 13 | 0x5730ff | 0x57312b | 1 | 2 |
| 14 | 0x57312d | 0x57313a | 1 | 1 |
| 15 | 0x57313c | 0x57315b | 2 | 1 |
| 16 | 0x573161 | 0x573184 | 2 | 2 |
| 17 | 0x573186 | 0x573194 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 13 |
| `param_1` | param | 1 |
| `ppuVar3` | local | 6 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x727320, 8) |
| call_arg | callee: (ram, 0x7316b0, 8) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x40e120, 8) |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x7316a0, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731c80, 8) |
| call_arg | callee: (ram, 0x7320b0, 8) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (ram, 0x7272b0, 8) |
| call_arg | callee: (ram, 0x727320, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005730a0["FUN_005730a0"]
    FUN_00574630_caller["FUN_00574630"]
    FUN_00574630_caller --> FUN_005730a0
    FUN_00731850_callee["FUN_00731850"]
    FUN_005730a0 -->|"call"| FUN_00731850_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005730a0 -->|"call"| FUN_00731850_callee
    FUN_00727240_callee["FUN_00727240"]
    FUN_005730a0 -->|"call"| FUN_00727240_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_005730a0 -->|"call"| FUN_00731e90_callee
    thunk_FUN_004037eb_callee["thunk_FUN_004037eb"]
    FUN_005730a0 -->|"call"| thunk_FUN_004037eb_callee
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005730a0 -->|"call"| FUN_00407be0_callee
    FUN_007316a0_callee["FUN_007316a0"]
    FUN_005730a0 -->|"call"| FUN_007316a0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005730a0 -->|"call"| FUN_00731850_callee
    FUN_00731c80_callee["FUN_00731c80"]
    FUN_005730a0 -->|"call"| FUN_00731c80_callee
    FUN_007320b0_callee["FUN_007320b0"]
    FUN_005730a0 -->|"call"| FUN_007320b0_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_005730a0 -->|"call"| FUN_00731a00_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_005730a0 -->|"call"| FUN_007319c0_callee
    FUN_007272b0_callee["FUN_007272b0"]
    FUN_005730a0 -->|"call"| FUN_007272b0_callee
    FUN_00727320_callee["FUN_00727320"]
    FUN_005730a0 -->|"call"| FUN_00727320_callee
    FUN_007316b0_callee["FUN_007316b0"]
    FUN_005730a0 -->|"call"| FUN_007316b0_callee
    FUN_00407bf0_callee["FUN_00407bf0"]
    FUN_005730a0 -->|"call"| FUN_00407bf0_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_005730a0 -->|"call"| FUN_00731850_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00574630` | `—` | `0x574630` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00731850` | `—` | `0x731850` | `0x5730c8` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5730dd` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x5730f4` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x573100` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x57310a` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x57310f` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x573114` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x57311e` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x573132` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x573142` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x573148` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x57314e` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x57316a` | No | No |  |
| `FUN_00727320` | `—` | `0x727320` | `0x573173` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x573186` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x57318b` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x57319c` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x5731b3` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x5731bf` | No | No |  |
| `thunk_FUN_004037eb` | `—` | `0x40e120` | `0x5731c9` | No | Yes | FUN_004037eb |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5731ce` | No | No |  |
| `FUN_007316a0` | `—` | `0x7316a0` | `0x5731d3` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x5731dd` | No | No |  |
| `FUN_00731c80` | `—` | `0x731c80` | `0x5731f1` | No | No |  |
| `FUN_007320b0` | `—` | `0x7320b0` | `0x573201` | No | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x573207` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x57320d` | No | No |  |
| `FUN_007272b0` | `—` | `0x7272b0` | `0x573229` | No | No |  |
| `FUN_00727320` | `—` | `0x727320` | `0x573232` | No | No |  |
| `FUN_007316b0` | `—` | `0x7316b0` | `0x573245` | No | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x57324a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x574646` | FUN_00574630 | — | UNCONDITIONAL_CALL | Yes | Yes |
