# Function: `FUN_004d3ba0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3ba0` |
| **Signature** | `undefined FUN_004d3ba0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3ba0\n0x4d3bb9"]
    BB1["Block 1\n0x4d3bb9\n0x4d3bb9"]
    BB2["Block 2\n0x4d3bc0\n0x4d3bc9"]
    BB3["Block 3\n0x4d3bd0\n0x4d3be3"]
    BB4["Block 4\n0x4d3be5\n0x4d3bed"]
    BB5["Block 5\n0x4d3bef\n0x4d3bf6"]
    BB6["Block 6\n0x4d3bf8\n0x4d3c00"]
    BB7["Block 7\n0x4d3c02\n0x4d3c3b"]
    BB8["Block 8\n0x4d3c3d\n0x4d3c3d"]
    BB9["Block 9\n0x4d3c40\n0x4d3c55"]
    BB10["Block 10\n0x4d3c57\n0x4d3c68"]
    BB11["Block 11\n0x4d3c6a\n0x4d3c70"]
    BB12["Block 12\n0x4d3c77\n0x4d3c7a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3ba0 | 0x4d3bb9 | 0 | 1 |
| 1 | 0x4d3bb9 | 0x4d3bb9 | 2 | 2 |
| 2 | 0x4d3bc0 | 0x4d3bc9 | 1 | 1 |
| 3 | 0x4d3bd0 | 0x4d3be3 | 1 | 1 |
| 4 | 0x4d3be5 | 0x4d3bed | 2 | 2 |
| 5 | 0x4d3bef | 0x4d3bf6 | 1 | 1 |
| 6 | 0x4d3bf8 | 0x4d3c00 | 2 | 2 |
| 7 | 0x4d3c02 | 0x4d3c3b | 1 | 2 |
| 8 | 0x4d3c3d | 0x4d3c3d | 1 | 1 |
| 9 | 0x4d3c40 | 0x4d3c55 | 2 | 2 |
| 10 | 0x4d3c57 | 0x4d3c68 | 2 | 2 |
| 11 | 0x4d3c6a | 0x4d3c70 | 1 | 1 |
| 12 | 0x4d3c77 | 0x4d3c7a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `iVar3` | local | 3 |
| `iVar8` | local | 3 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar6` | local | 3 |
| `puVar4` | local | 1 |
| `pvVar5` | local | 3 |
| `uVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_1 | char * |
| parameter | param_2 | char * |
| parameter | param_5 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (unique, 0x100000c8, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d3ba0["FUN_004d3ba0"]
    FUN_005bc910_caller["FUN_005bc910"]
    FUN_005bc910_caller --> FUN_004d3ba0
    operator_new_callee["operator_new"]
    FUN_004d3ba0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_004d3ba0 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bc910` | `—` | `0x5bc910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x4d3c20` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d3c2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bc99c` | FUN_005bc910 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4ea28` | — | FUN_004d3ba0 | — | READ | Yes | Yes |
