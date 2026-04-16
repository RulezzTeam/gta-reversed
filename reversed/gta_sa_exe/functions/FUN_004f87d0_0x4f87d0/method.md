# Function: `FUN_004f87d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f87d0` |
| **Signature** | `undefined FUN_004f87d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4f87d0\n0x4f8822"]
    BB1["Block 1\n0x4f8861\n0x4f8869"]
    BB2["Block 2\n0x4f886b\n0x4f887f"]
    BB3["Block 3\n0x4f8889\n0x4f8896"]
    BB4["Block 4\n0x4f8898\n0x4f88a0"]
    BB5["Block 5\n0x4f88a7\n0x4f88a7"]
    BB6["Block 6\n0x4f88a2\n0x4f88a5"]
    BB7["Block 7\n0x4f88aa\n0x4f890e"]
    BB8["Block 8\n0x4f8824\n0x4f882a"]
    BB9["Block 9\n0x4f8830\n0x4f883f"]
    BB10["Block 10\n0x4f8845\n0x4f885c"]
    BB11["Block 11\n0x4f891b\n0x4f893b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f87d0 | 0x4f8822 | 0 | 2 |
| 1 | 0x4f8861 | 0x4f8869 | 1 | 2 |
| 2 | 0x4f886b | 0x4f887f | 1 | 1 |
| 3 | 0x4f8889 | 0x4f8896 | 2 | 2 |
| 4 | 0x4f8898 | 0x4f88a0 | 1 | 2 |
| 5 | 0x4f88a7 | 0x4f88a7 | 1 | 1 |
| 6 | 0x4f88a2 | 0x4f88a5 | 1 | 1 |
| 7 | 0x4f88aa | 0x4f890e | 2 | 1 |
| 8 | 0x4f8824 | 0x4f882a | 1 | 2 |
| 9 | 0x4f8830 | 0x4f883f | 1 | 2 |
| 10 | 0x4f8845 | 0x4f885c | 1 | 1 |
| 11 | 0x4f891b | 0x4f893b | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_6c` | local | 8 |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 2 |
| `puStack_8` | local | 8 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 8 |
| `sVar4` | local | 1 |
| `uStack_2a` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_64` | local | 8 |
| `uStack_78` | local | 8 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4ef2b0, 8) |
| call_arg | callee: (ram, 0x4ef1c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4efe50, 8) |
| call_arg | callee: (ram, 0x4efb10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4ef660, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f87d0["FUN_004f87d0"]
    FUN_004f8df0_caller["FUN_004f8df0"]
    FUN_004f8df0_caller --> FUN_004f87d0
    FUN_004fcf40_caller["FUN_004fcf40"]
    FUN_004fcf40_caller --> FUN_004f87d0
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004f87d0 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004f87d0 -->|"call"| FUN_004ef1c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f87d0 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f87d0 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f87d0 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8df0` | `—` | `0x4f8df0` |
| `FUN_004fcf40` | `—` | `0x4fcf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4f886f` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4f887a` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f88e0` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f8909` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f891f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd08c` | FUN_004fcf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f8ef7` | FUN_004f8df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
