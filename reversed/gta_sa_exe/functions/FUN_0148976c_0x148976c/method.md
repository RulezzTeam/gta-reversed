# Function: `FUN_0148976c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148976c` |
| **Signature** | `undefined FUN_0148976c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x148976c\n0x1489792"]
    BB1["Block 1\n0x148979e\n0x14897d7"]
    BB2["Block 2\n0x14897f0\n0x14897f0"]
    BB3["Block 3\n0x14897d9\n0x14897ee"]
    BB4["Block 4\n0x14897f7\n0x148981a"]
    BB5["Block 5\n0x1489820\n0x1489849"]
    BB6["Block 6\n0x148984b\n0x1489856"]
    BB7["Block 7\n0x1489859\n0x1489868"]
    BB8["Block 8\n0x148986a\n0x148987d"]
    BB9["Block 9\n0x1489880\n0x1489884"]
    BB10["Block 10\n0x1489886\n0x1489896"]
    BB11["Block 11\n0x1489898\n0x14898a8"]
    BB12["Block 12\n0x1489794\n0x1489799"]
    BB13["Block 13\n0x14898b4\n0x14898c4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148976c | 0x1489792 | 0 | 2 |
| 1 | 0x148979e | 0x14897d7 | 1 | 2 |
| 2 | 0x14897f0 | 0x14897f0 | 1 | 1 |
| 3 | 0x14897d9 | 0x14897ee | 1 | 1 |
| 4 | 0x14897f7 | 0x148981a | 2 | 2 |
| 5 | 0x1489820 | 0x1489849 | 1 | 2 |
| 6 | 0x148984b | 0x1489856 | 1 | 1 |
| 7 | 0x1489859 | 0x1489868 | 2 | 2 |
| 8 | 0x148986a | 0x148987d | 1 | 1 |
| 9 | 0x1489880 | 0x1489884 | 2 | 2 |
| 10 | 0x1489886 | 0x1489896 | 1 | 2 |
| 11 | 0x1489898 | 0x14898a8 | 1 | 1 |
| 12 | 0x1489794 | 0x1489799 | 1 | 1 |
| 13 | 0x14898b4 | 0x14898c4 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_38` | local | 3 |
| `pvStack_10` | local | 14 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 14 |
| `uStack_c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x148dbbe, 8) |
| call_arg | callee: (ram, 0x1489b4c, 8) |
| call_arg | callee: (ram, 0x14898dc, 8) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x14898cc, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148976c["FUN_0148976c"]
    operator_new_callee["operator_new"]
    FUN_0148976c -->|"call"| operator_new_callee
    FUN_01489b4c_callee["FUN_01489b4c"]
    FUN_0148976c -->|"call"| FUN_01489b4c_callee
    FUN_014898dc_callee["FUN_014898dc"]
    FUN_0148976c -->|"call"| FUN_014898dc_callee
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148976c -->|"call"| FUN_014898cc_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148976c -->|"call"| FUN_0148541c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148976c -->|"call"| FUN_0148541c_callee
    FUN_014898cc_callee["FUN_014898cc"]
    FUN_0148976c -->|"call"| FUN_014898cc_callee
    None_callee[""]
    FUN_0148976c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148976c --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x148dbbe` | `0x14897be` | No | No |  |
| `FUN_01489b4c` | `—` | `0x1489b4c` | `0x14897e0` | No | No |  |
| `FUN_014898dc` | `—` | `0x14898dc` | `0x1489827` | No | No |  |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x1489832` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148983d` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x1489851` | No | No |  |
| `FUN_014898cc` | `—` | `0x14898cc` | `0x148985f` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148987b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x14898a2` | Yes | No |  |
