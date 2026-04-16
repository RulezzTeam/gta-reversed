# Function: `FUN_00765f56`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765f56` |
| **Signature** | `undefined FUN_00765f56(void)` |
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
    BB0["Block 0\n0x765f56\n0x765f63"]
    BB1["Block 1\n0x765f65\n0x765f65"]
    BB2["Block 2\n0x765f68\n0x765f6d"]
    BB3["Block 3\n0x765f6f\n0x765f71"]
    BB4["Block 4\n0x765f73\n0x765f78"]
    BB5["Block 5\n0x765f7a\n0x765f8f"]
    BB6["Block 6\n0x765f91\n0x765f95"]
    BB7["Block 7\n0x765f97\n0x765fb2"]
    BB8["Block 8\n0x765fb7\n0x765fc5"]
    BB9["Block 9\n0x765fc7\n0x765fd7"]
    BB10["Block 10\n0x765fda\n0x765fda"]
    BB11["Block 11\n0x765fda\n0x765fda"]
    BB12["Block 12\n0x765fdc\n0x765fde"]
    BB13["Block 13\n0x765fe1\n0x765fe1"]
    BB14["Block 14\n0x765fe1\n0x765fe1"]
    BB15["Block 15\n0x765fe3\n0x765fe8"]
    BB16["Block 16\n0x765feb\n0x765fee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB16
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765f56 | 0x765f63 | 0 | 2 |
| 1 | 0x765f65 | 0x765f65 | 1 | 1 |
| 2 | 0x765f68 | 0x765f6d | 2 | 2 |
| 3 | 0x765f6f | 0x765f71 | 1 | 2 |
| 4 | 0x765f73 | 0x765f78 | 2 | 1 |
| 5 | 0x765f7a | 0x765f8f | 1 | 2 |
| 6 | 0x765f91 | 0x765f95 | 1 | 2 |
| 7 | 0x765f97 | 0x765fb2 | 1 | 1 |
| 8 | 0x765fb7 | 0x765fc5 | 2 | 2 |
| 9 | 0x765fc7 | 0x765fd7 | 1 | 1 |
| 10 | 0x765fda | 0x765fda | 2 | 2 |
| 11 | 0x765fda | 0x765fda | 1 | 1 |
| 12 | 0x765fdc | 0x765fde | 1 | 1 |
| 13 | 0x765fe1 | 0x765fe1 | 2 | 2 |
| 14 | 0x765fe1 | 0x765fe1 | 1 | 1 |
| 15 | 0x765fe3 | 0x765fe8 | 1 | 1 |
| 16 | 0x765feb | 0x765fee | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_14` | local | 6 |
| `iVar3` | local | 5 |
| `param_1` | param | 4 |
| `param_2` | param | 6 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 2 |
| `puVar2` | local | 1 |
| `puVar4` | local | 7 |
| `puVar6` | local | 9 |
| `uStack_10` | local | 6 |
| `uStack_18` | local | 6 |
| `uStack_1c` | local | 6 |
| `uStack_c` | local | 6 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x7656e0, 8) |
| call_arg | callee: (ram, 0x780b47, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000f2, 4) |
| global_write | addr: (unique, 0x1000009e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00765f56["FUN_00765f56"]
    FUN_007656e0_callee["FUN_007656e0"]
    FUN_00765f56 -->|"call"| FUN_007656e0_callee
    FUN_00780b47_callee["FUN_00780b47"]
    FUN_00765f56 -->|"call"| FUN_00780b47_callee
    None_callee[""]
    FUN_00765f56 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007656e0` | `—` | `0x7656e0` | `0x765f88` | No | No |  |
| `FUN_00780b47` | `—` | `0x780b47` | `0x765fbe` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x765fcd` | Yes | No |  |
