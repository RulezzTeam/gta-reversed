# Function: `FUN_00780f8d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780f8d` |
| **Signature** | `undefined FUN_00780f8d(void)` |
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
    BB0["Block 0\n0x780f8d\n0x780f94"]
    BB1["Block 1\n0x780f9d\n0x780fab"]
    BB2["Block 2\n0x780fbc\n0x780fbc"]
    BB3["Block 3\n0x780fad\n0x780fba"]
    BB4["Block 4\n0x780fbe\n0x780fc0"]
    BB5["Block 5\n0x780fc9\n0x780fd8"]
    BB6["Block 6\n0x780fe7\n0x780fe9"]
    BB7["Block 7\n0x780fda\n0x780fe5"]
    BB8["Block 8\n0x780fc2\n0x780fc7"]
    BB9["Block 9\n0x780f96\n0x780f9b"]
    BB10["Block 10\n0x780fed\n0x780fee"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780f8d | 0x780f94 | 0 | 2 |
| 1 | 0x780f9d | 0x780fab | 1 | 2 |
| 2 | 0x780fbc | 0x780fbc | 1 | 1 |
| 3 | 0x780fad | 0x780fba | 1 | 1 |
| 4 | 0x780fbe | 0x780fc0 | 2 | 2 |
| 5 | 0x780fc9 | 0x780fd8 | 1 | 2 |
| 6 | 0x780fe7 | 0x780fe9 | 1 | 1 |
| 7 | 0x780fda | 0x780fe5 | 1 | 1 |
| 8 | 0x780fc2 | 0x780fc7 | 1 | 1 |
| 9 | 0x780f96 | 0x780f9b | 1 | 1 |
| 10 | 0x780fed | 0x780fee | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ECX` | local | 1 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar3` | local | 3 |
| `pvVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x780e74, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00780f8d["FUN_00780f8d"]
    operator_new_callee["operator_new"]
    FUN_00780f8d -->|"call"| operator_new_callee
    FUN_00780e74_callee["FUN_00780e74"]
    FUN_00780f8d -->|"call"| FUN_00780e74_callee
    None_callee[""]
    FUN_00780f8d --->|"indirect"| None_callee
    None_callee[""]
    FUN_00780f8d --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x780fa1` | No | No |  |
| `FUN_00780e74` | `—` | `0x780e74` | `0x780fad` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780fd1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x780fe0` | Yes | No |  |
