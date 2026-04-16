# Function: `FUN_00692ff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x692ff0` |
| **Signature** | `undefined FUN_00692ff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x692ff0\n0x692ff9"]
    BB1["Block 1\n0x693026\n0x69302b"]
    BB2["Block 2\n0x69302d\n0x693032"]
    BB3["Block 3\n0x693034\n0x693042"]
    BB4["Block 4\n0x693044\n0x693053"]
    BB5["Block 5\n0x693055\n0x693064"]
    BB6["Block 6\n0x6930cc\n0x6930de"]
    BB7["Block 7\n0x693066\n0x69306f"]
    BB8["Block 8\n0x693072\n0x6930a2"]
    BB9["Block 9\n0x6930a4\n0x6930a7"]
    BB10["Block 10\n0x692ffb\n0x693021"]
    BB11["Block 11\n0x6930ab\n0x6930c0"]
    BB12["Block 12\n0x6930e1\n0x6930e8"]
    BB13["Block 13\n0x6930c2\n0x6930c9"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x692ff0 | 0x692ff9 | 0 | 2 |
| 1 | 0x693026 | 0x69302b | 1 | 2 |
| 2 | 0x69302d | 0x693032 | 1 | 2 |
| 3 | 0x693034 | 0x693042 | 1 | 2 |
| 4 | 0x693044 | 0x693053 | 1 | 1 |
| 5 | 0x693055 | 0x693064 | 2 | 2 |
| 6 | 0x6930cc | 0x6930de | 1 | 0 |
| 7 | 0x693066 | 0x69306f | 1 | 1 |
| 8 | 0x693072 | 0x6930a2 | 3 | 2 |
| 9 | 0x6930a4 | 0x6930a7 | 1 | 1 |
| 10 | 0x692ffb | 0x693021 | 1 | 1 |
| 11 | 0x6930ab | 0x6930c0 | 3 | 2 |
| 12 | 0x6930e1 | 0x6930e8 | 1 | 0 |
| 13 | 0x6930c2 | 0x6930c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4410, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3a30, 8) |
| call_arg | callee: (ram, 0x4d3940, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00692ff0["FUN_00692ff0"]
    FUN_004d4410_callee["FUN_004d4410"]
    FUN_00692ff0 -->|"call"| FUN_004d4410_callee
    FUN_004d3a30_callee["FUN_004d3a30"]
    FUN_00692ff0 -->|"call"| FUN_004d3a30_callee
    thunk_FUN_004017fa_callee["thunk_FUN_004017fa"]
    FUN_00692ff0 -->|"call"| thunk_FUN_004017fa_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_00692ff0 -->|"call"| FUN_004d3fb0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00692ff0 -->|"call"| FUN_004d4610_callee
    None_callee[""]
    FUN_00692ff0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00692ff0 --->|"indirect"| None_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00692ff0 -->|"call"| FUN_004cebe0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00692ff0 -->|"call"| FUN_004087e0_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00692ff0 -->|"call"| FUN_004cebc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d4410` | `—` | `0x4d4410` | `0x693016` | No | No |  |
| `FUN_004d3a30` | `—` | `0x4d3a30` | `0x693045` | No | No |  |
| `thunk_FUN_004017fa` | `—` | `0x4d3940` | `0x69304b` | No | Yes | FUN_004017fa |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x693067` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x693087` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69309a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6930af` | Yes | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6930c2` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x6930d4` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x6930e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x693e07` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
