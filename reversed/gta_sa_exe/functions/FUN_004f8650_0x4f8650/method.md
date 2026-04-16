# Function: `FUN_004f8650`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8650` |
| **Signature** | `undefined FUN_004f8650(void)` |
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
    BB0["Block 0\n0x4f8650\n0x4f86a2"]
    BB1["Block 1\n0x4f86e1\n0x4f86e9"]
    BB2["Block 2\n0x4f86eb\n0x4f86ff"]
    BB3["Block 3\n0x4f8709\n0x4f8716"]
    BB4["Block 4\n0x4f871c\n0x4f8724"]
    BB5["Block 5\n0x4f872b\n0x4f872b"]
    BB6["Block 6\n0x4f8726\n0x4f8729"]
    BB7["Block 7\n0x4f872e\n0x4f879b"]
    BB8["Block 8\n0x4f86a4\n0x4f86aa"]
    BB9["Block 9\n0x4f86b0\n0x4f86bf"]
    BB10["Block 10\n0x4f86c5\n0x4f86dc"]
    BB11["Block 11\n0x4f87a8\n0x4f87c8"]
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
| 0 | 0x4f8650 | 0x4f86a2 | 0 | 2 |
| 1 | 0x4f86e1 | 0x4f86e9 | 1 | 2 |
| 2 | 0x4f86eb | 0x4f86ff | 1 | 1 |
| 3 | 0x4f8709 | 0x4f8716 | 2 | 2 |
| 4 | 0x4f871c | 0x4f8724 | 1 | 2 |
| 5 | 0x4f872b | 0x4f872b | 1 | 1 |
| 6 | 0x4f8726 | 0x4f8729 | 1 | 1 |
| 7 | 0x4f872e | 0x4f879b | 2 | 1 |
| 8 | 0x4f86a4 | 0x4f86aa | 1 | 2 |
| 9 | 0x4f86b0 | 0x4f86bf | 1 | 2 |
| 10 | 0x4f86c5 | 0x4f86dc | 1 | 1 |
| 11 | 0x4f87a8 | 0x4f87c8 | 5 | 0 |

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
| `uStack_68` | local | 8 |
| `uStack_78` | local | 8 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | float |
| parameter | param_2 | undefined4 |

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
    FUN_004f8650["FUN_004f8650"]
    FUN_004f8940_caller["FUN_004f8940"]
    FUN_004f8940_caller --> FUN_004f8650
    FUN_004ef2b0_callee["FUN_004ef2b0"]
    FUN_004f8650 -->|"call"| FUN_004ef2b0_callee
    FUN_004ef1c0_callee["FUN_004ef1c0"]
    FUN_004f8650 -->|"call"| FUN_004ef1c0_callee
    FUN_004efe50_callee["FUN_004efe50"]
    FUN_004f8650 -->|"call"| FUN_004efe50_callee
    FUN_004efb10_callee["FUN_004efb10"]
    FUN_004f8650 -->|"call"| FUN_004efb10_callee
    FUN_004ef660_callee["FUN_004ef660"]
    FUN_004f8650 -->|"call"| FUN_004ef660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8940` | `—` | `0x4f8940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ef2b0` | `—` | `0x4ef2b0` | `0x4f86ef` | No | No |  |
| `FUN_004ef1c0` | `—` | `0x4ef1c0` | `0x4f86fa` | No | No |  |
| `FUN_004efe50` | `—` | `0x4efe50` | `0x4f8764` | No | No |  |
| `FUN_004efb10` | `—` | `0x4efb10` | `0x4f8796` | No | No |  |
| `FUN_004ef660` | `—` | `0x4ef660` | `0x4f87ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f89d9` | FUN_004f8940 | — | UNCONDITIONAL_CALL | Yes | Yes |
