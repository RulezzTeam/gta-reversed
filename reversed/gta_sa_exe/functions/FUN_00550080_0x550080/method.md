# Function: `FUN_00550080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550080` |
| **Signature** | `undefined FUN_00550080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x550080\n0x5500ab"]
    BB1["Block 1\n0x5500b1\n0x5500c3"]
    BB2["Block 2\n0x5500e8\n0x5500f2"]
    BB3["Block 3\n0x5500f4\n0x55010d"]
    BB4["Block 4\n0x55010f\n0x55011c"]
    BB5["Block 5\n0x55011e\n0x550135"]
    BB6["Block 6\n0x550136\n0x550136"]
    BB7["Block 7\n0x550138\n0x55014d"]
    BB8["Block 8\n0x550150\n0x550162"]
    BB9["Block 9\n0x550136\n0x550136"]
    BB10["Block 10\n0x5500c5\n0x5500e7"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550080 | 0x5500ab | 0 | 2 |
| 1 | 0x5500b1 | 0x5500c3 | 1 | 2 |
| 2 | 0x5500e8 | 0x5500f2 | 1 | 2 |
| 3 | 0x5500f4 | 0x55010d | 1 | 2 |
| 4 | 0x55010f | 0x55011c | 1 | 1 |
| 5 | 0x55011e | 0x550135 | 2 | 1 |
| 6 | 0x550136 | 0x550136 | 2 | 2 |
| 7 | 0x550138 | 0x55014d | 1 | 1 |
| 8 | 0x550150 | 0x550162 | 3 | 0 |
| 9 | 0x550136 | 0x550136 | 1 | 1 |
| 10 | 0x5500c5 | 0x5500e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `puStack_8` | local | 10 |
| `puVar3` | local | 1 |
| `puVar4` | local | 3 |
| `puVar5` | local | 3 |
| `puVar6` | local | 3 |
| `pvStack_c` | local | 11 |
| `uStack_4` | local | 11 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x739a40, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x563220, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00550080["FUN_00550080"]
    FUN_004567e0_caller["FUN_004567e0"]
    FUN_004567e0_caller --> FUN_00550080
    FUN_00563280_callee["FUN_00563280"]
    FUN_00550080 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00550080 --->|"indirect"| None_callee
    FUN_00739a40_callee["FUN_00739a40"]
    FUN_00550080 -->|"call"| FUN_00739a40_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_00550080 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_00550080 -->|"call"| FUN_005a1d70_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00550080 -->|"call"| FUN_00563280_callee
    FUN_00563220_callee["FUN_00563220"]
    FUN_00550080 -->|"call"| FUN_00563220_callee
    None_callee[""]
    FUN_00550080 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004567e0` | `—` | `0x4567e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5500c5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5500d3` | Yes | No |  |
| `FUN_00739a40` | `—` | `0x739a40` | `0x5500e8` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x5500f9` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x550117` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x550127` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x550138` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x55014b` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 12 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x456835` | FUN_004567e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_00550080 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
