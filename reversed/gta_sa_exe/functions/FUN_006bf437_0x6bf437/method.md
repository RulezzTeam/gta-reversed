# Function: `FUN_006bf437`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bf437` |
| **Signature** | `undefined FUN_006bf437(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6bf437\n0x6bf4a2"]
    BB1["Block 1\n0x6bf4a4\n0x6bf4ba"]
    BB2["Block 2\n0x6bf4bc\n0x6bf4bf"]
    BB3["Block 3\n0x6bf4c1\n0x6bf4c1"]
    BB4["Block 4\n0x6bf4c7\n0x6bf506"]
    BB5["Block 5\n0x6bf507\n0x6bf507"]
    BB6["Block 6\n0x6bf509\n0x6bf606"]
    BB7["Block 7\n0x6bf61f\n0x6bf622"]
    BB8["Block 8\n0x6bf608\n0x6bf61d"]
    BB9["Block 9\n0x6bf628\n0x6bf686"]
    BB10["Block 10\n0x6bf690\n0x6bf6ae"]
    BB11["Block 11\n0x6bf6b0\n0x6bf6dc"]
    BB12["Block 12\n0x6bf6e0\n0x6bf718"]
    BB13["Block 13\n0x6bf71a\n0x6bf746"]
    BB14["Block 14\n0x6bf748\n0x6bf75d"]
    BB15["Block 15\n0x6bf760\n0x6bf818"]
    BB16["Block 16\n0x6bf507\n0x6bf507"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bf437 | 0x6bf4a2 | 0 | 2 |
| 1 | 0x6bf4a4 | 0x6bf4ba | 1 | 2 |
| 2 | 0x6bf4bc | 0x6bf4bf | 1 | 2 |
| 3 | 0x6bf4c1 | 0x6bf4c1 | 2 | 1 |
| 4 | 0x6bf4c7 | 0x6bf506 | 3 | 1 |
| 5 | 0x6bf507 | 0x6bf507 | 2 | 2 |
| 6 | 0x6bf509 | 0x6bf606 | 1 | 2 |
| 7 | 0x6bf61f | 0x6bf622 | 1 | 1 |
| 8 | 0x6bf608 | 0x6bf61d | 1 | 1 |
| 9 | 0x6bf628 | 0x6bf686 | 2 | 1 |
| 10 | 0x6bf690 | 0x6bf6ae | 2 | 2 |
| 11 | 0x6bf6b0 | 0x6bf6dc | 1 | 1 |
| 12 | 0x6bf6e0 | 0x6bf718 | 2 | 2 |
| 13 | 0x6bf71a | 0x6bf746 | 1 | 2 |
| 14 | 0x6bf748 | 0x6bf75d | 1 | 1 |
| 15 | 0x6bf760 | 0x6bf818 | 2 | 0 |
| 16 | 0x6bf507 | 0x6bf507 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `iVar4` | local | 11 |
| `iVar8` | local | 1 |
| `in_ECX` | local | 1 |
| `param_3` | param | 4 |
| `param_4` | param | 1 |
| `piVar3` | local | 1 |
| `puVar10` | local | 3 |
| `puVar7` | local | 9 |
| `puVar9` | local | 3 |
| `pvStack_4` | local | 14 |
| `sVar2` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d5f10, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d0b10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x10000262, 4) |
| global_write | addr: (unique, 0x10000266, 4) |
| call_arg | callee: (ram, 0x6d6a40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4c5440, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6f52d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4c8500, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000027e, 4) |
| call_arg | callee: (const, 0x67, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006bf437["FUN_006bf437"]
    FUN_00405895_caller["FUN_00405895"]
    FUN_00405895_caller --> FUN_006bf437
    FUN_006d5f10_callee["FUN_006d5f10"]
    FUN_006bf437 -->|"call"| FUN_006d5f10_callee
    FUN_006d0b10_callee["FUN_006d0b10"]
    FUN_006bf437 -->|"call"| FUN_006d0b10_callee
    None_callee[""]
    FUN_006bf437 --->|"indirect"| None_callee
    FUN_006d6a40_callee["FUN_006d6a40"]
    FUN_006bf437 -->|"call"| FUN_006d6a40_callee
    FUN_004c5440_callee["FUN_004c5440"]
    FUN_006bf437 -->|"call"| FUN_004c5440_callee
    FUN_006f52d0_callee["FUN_006f52d0"]
    FUN_006bf437 -->|"call"| FUN_006f52d0_callee
    FUN_004c8500_callee["FUN_004c8500"]
    FUN_006bf437 -->|"call"| FUN_004c8500_callee
    None_callee[""]
    FUN_006bf437 -->|"call"| None_callee
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_006bf437 -->|"call"| FUN_0072f420_callee
    FUN_006b89b0_callee["FUN_006b89b0"]
    FUN_006bf437 -->|"call"| FUN_006b89b0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006bf437 -->|"call"| FUN_0059bbc0_callee
    FUN_004f7670_callee["FUN_004f7670"]
    FUN_006bf437 -->|"call"| FUN_004f7670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405895` | `—` | `0x405895` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d5f10` | `—` | `0x6d5f10` | `0x6bf457` | No | No |  |
| `FUN_006d0b10` | `—` | `0x6d0b10` | `0x6bf481` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6bf4a9` | Yes | No |  |
| `FUN_006d6a40` | `—` | `0x6d6a40` | `0x6bf4f2` | No | No |  |
| `FUN_004c5440` | `—` | `0x4c5440` | `0x6bf50d` | No | No |  |
| `FUN_006f52d0` | `—` | `0x6f52d0` | `0x6bf550` | No | No |  |
| `FUN_004c8500` | `—` | `0x4c8500` | `0x6bf587` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x6bf5b3` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x6bf752` | No | No |  |
| `FUN_006b89b0` | `—` | `0x6b89b0` | `0x6bf768` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6bf7c1` | No | No |  |
| `FUN_004f7670` | `—` | `0x4f7670` | `0x6bf7ff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4058a7` | FUN_00405895 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006bf437 | — | READ | Yes | Yes |
