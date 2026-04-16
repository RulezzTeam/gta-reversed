# Function: `FUN_005b02a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b02a0` |
| **Signature** | `undefined FUN_005b02a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5b02a0\n0x5b02c6"]
    BB1["Block 1\n0x5b02c8\n0x5b02ce"]
    BB2["Block 2\n0x5b02d0\n0x5b030a"]
    BB3["Block 3\n0x5b030d\n0x5b0328"]
    BB4["Block 4\n0x5b0335\n0x5b0335"]
    BB5["Block 5\n0x5b032a\n0x5b0333"]
    BB6["Block 6\n0x5b0337\n0x5b0370"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b02a0 | 0x5b02c6 | 0 | 2 |
| 1 | 0x5b02c8 | 0x5b02ce | 1 | 2 |
| 2 | 0x5b02d0 | 0x5b030a | 1 | 1 |
| 3 | 0x5b030d | 0x5b0328 | 3 | 2 |
| 4 | 0x5b0335 | 0x5b0335 | 1 | 1 |
| 5 | 0x5b032a | 0x5b0333 | 1 | 1 |
| 6 | 0x5b0337 | 0x5b0370 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |
| `puStack_8` | local | 10 |
| `pvStack_c` | local | 10 |
| `uStack_4` | local | 11 |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407be0, 8) |
| call_arg | callee: (ram, 0x4c4bc0, 8) |
| global_write | addr: (unique, 0x1000009d, 4) |
| call_arg | callee: (ram, 0x5b01e0, 8) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5b19d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x407bf0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005b02a0["FUN_005b02a0"]
    FUN_005b11c0_caller["FUN_005b11c0"]
    FUN_005b11c0_caller --> FUN_005b02a0
    FUN_00407be0_callee["FUN_00407be0"]
    FUN_005b02a0 -->|"call"| FUN_00407be0_callee
    FUN_004c4bc0_callee["FUN_004c4bc0"]
    FUN_005b02a0 -->|"call"| FUN_004c4bc0_callee
    FUN_005b01e0_callee["FUN_005b01e0"]
    FUN_005b02a0 -->|"call"| FUN_005b01e0_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_005b02a0 -->|"call"| FUN_005a1ee0_callee
    FUN_005b19d0_callee["FUN_005b19d0"]
    FUN_005b02a0 -->|"call"| FUN_005b19d0_callee
    None_callee[""]
    FUN_005b02a0 --->|"indirect"| None_callee
    FUN_00407bf0_callee["FUN_00407bf0"]
    FUN_005b02a0 -->|"call"| FUN_00407bf0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b11c0` | `—` | `0x5b11c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407be0` | `—` | `0x407be0` | `0x5b02b7` | No | No |  |
| `FUN_004c4bc0` | `—` | `0x4c4bc0` | `0x5b02ea` | No | No |  |
| `FUN_005b01e0` | `—` | `0x5b01e0` | `0x5b0305` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x5b0312` | No | No |  |
| `FUN_005b19d0` | `—` | `0x5b19d0` | `0x5b032c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5b0344` | Yes | No |  |
| `FUN_00407bf0` | `—` | `0x407bf0` | `0x5b0359` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b1232` | FUN_005b11c0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005b02a0 | — | READ | Yes | Yes |
