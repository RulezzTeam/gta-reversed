# Function: `FUN_00cc0750`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc0750` |
| **Signature** | `undefined FUN_00cc0750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0xcc0750\n0xcc076f"]
    BB1["Block 1\n0xcc0773\n0xcc0784"]
    BB2["Block 2\n0xcc0786\n0xcc07b7"]
    BB3["Block 3\n0xcc07cc\n0xcc07da"]
    BB4["Block 4\n0xcc07b9\n0xcc07ca"]
    BB5["Block 5\n0xcc07dd\n0xcc07e3"]
    BB6["Block 6\n0xcc07e5\n0xcc082c"]
    BB7["Block 7\n0xcc0830\n0xcc084a"]
    BB8["Block 8\n0xcc084c\n0xcc08f6"]
    BB9["Block 9\n0xcc0878\n0xcc087b"]
    BB10["Block 10\n0xcc0880\n0xcc08ac"]
    BB11["Block 11\n0xcc08dc\n0xcc08f0"]
    BB12["Block 12\n0xcc08ae\n0xcc08da"]
    BB13["Block 13\n0xcc08f3\n0xcc08f6"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB1
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc0750 | 0xcc076f | 0 | 1 |
| 1 | 0xcc0773 | 0xcc0784 | 2 | 2 |
| 2 | 0xcc0786 | 0xcc07b7 | 1 | 2 |
| 3 | 0xcc07cc | 0xcc07da | 1 | 1 |
| 4 | 0xcc07b9 | 0xcc07ca | 1 | 1 |
| 5 | 0xcc07dd | 0xcc07e3 | 2 | 1 |
| 6 | 0xcc07e5 | 0xcc082c | 1 | 2 |
| 7 | 0xcc0830 | 0xcc084a | 1 | 2 |
| 8 | 0xcc084c | 0xcc08f6 | 1 | 0 |
| 9 | 0xcc0878 | 0xcc087b | 1 | 1 |
| 10 | 0xcc0880 | 0xcc08ac | 2 | 2 |
| 11 | 0xcc08dc | 0xcc08f0 | 1 | 1 |
| 12 | 0xcc08ae | 0xcc08da | 1 | 1 |
| 13 | 0xcc08f3 | 0xcc08f6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5` | local | 24 |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 1 |
| `puVar2` | local | 3 |
| `puVar6` | local | 4 |
| `uStack_10` | local | 23 |
| `uStack_21` | local | 3 |
| `uStack_29` | local | 3 |
| `uStack_31` | local | 2 |
| `uStack_3c` | local | 3 |
| `uStack_c` | local | 24 |
| `uVar4` | local | 8 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1244c20, 8) |
| call_arg | callee: (ram, 0xcc09f0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xcc1340, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0x113f660, 8) |
| call_arg | callee: (ram, 0x1243940, 8) |
| call_arg | callee: (ram, 0x1242b50, 8) |
| call_arg | callee: (ram, 0x1243920, 8) |
| call_arg | callee: (ram, 0xcc0b10, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| call_arg | callee: (ram, 0xcc1360, 8) |
| call_arg | callee: (ram, 0x113f1c0, 8) |
| call_arg | callee: (ram, 0xe3d3a0, 8) |
| call_arg | callee: (ram, 0x1244700, 8) |
| call_arg | callee: (ram, 0xcc1340, 8) |
| call_arg | callee: (ram, 0xcc0b10, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| call_arg | callee: (ram, 0x12438f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc0750["FUN_00cc0750"]
    FUN_00cbf2e0_caller["FUN_00cbf2e0"]
    FUN_00cbf2e0_caller --> FUN_00cc0750
    FUN_01244c20_callee["FUN_01244c20"]
    FUN_00cc0750 -->|"call"| FUN_01244c20_callee
    FUN_00cc09f0_callee["FUN_00cc09f0"]
    FUN_00cc0750 -->|"call"| FUN_00cc09f0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_00cc0750 -->|"call"| FUN_01244700_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc0750 -->|"call"| FUN_0113f1c0_callee
    FUN_00cc1340_callee["FUN_00cc1340"]
    FUN_00cc0750 -->|"call"| FUN_00cc1340_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc0750 -->|"call"| FUN_0113f1c0_callee
    FUN_0113f660_callee["FUN_0113f660"]
    FUN_00cc0750 -->|"call"| FUN_0113f660_callee
    FUN_01243940_callee["FUN_01243940"]
    FUN_00cc0750 -->|"call"| FUN_01243940_callee
    FUN_01242b50_callee["FUN_01242b50"]
    FUN_00cc0750 -->|"call"| FUN_01242b50_callee
    const_iterator__operator___callee["const_iterator::operator=="]
    FUN_00cc0750 -->|"call"| const_iterator__operator___callee
    FUN_00cc0b10_callee["FUN_00cc0b10"]
    FUN_00cc0750 -->|"call"| FUN_00cc0b10_callee
    FUN_012438f0_callee["FUN_012438f0"]
    FUN_00cc0750 -->|"call"| FUN_012438f0_callee
    FUN_00cc1360_callee["FUN_00cc1360"]
    FUN_00cc0750 -->|"call"| FUN_00cc1360_callee
    FUN_0113f1c0_callee["FUN_0113f1c0"]
    FUN_00cc0750 -->|"call"| FUN_0113f1c0_callee
    FUN_00e3d3a0_callee["FUN_00e3d3a0"]
    FUN_00cc0750 -->|"call"| FUN_00e3d3a0_callee
    FUN_01244700_callee["FUN_01244700"]
    FUN_00cc0750 -->|"call"| FUN_01244700_callee
    FUN_00cc1340_callee["FUN_00cc1340"]
    FUN_00cc0750 -->|"call"| FUN_00cc1340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cbf2e0` | `—` | `0xcbf2e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01244c20` | `—` | `0x1244c20` | `0xcc075c` | No | No |  |
| `FUN_00cc09f0` | `—` | `0xcc09f0` | `0xcc0777` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0xcc0790` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc079d` | No | No |  |
| `FUN_00cc1340` | `—` | `0xcc1340` | `0xcc07a9` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc07bd` | No | No |  |
| `FUN_0113f660` | `—` | `0x113f660` | `0xcc07d0` | No | No |  |
| `FUN_01243940` | `—` | `0x1243940` | `0xcc0821` | No | No |  |
| `FUN_01242b50` | `—` | `0x1242b50` | `0xcc0837` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x1243920` | `0xcc0840` | No | No |  |
| `FUN_00cc0b10` | `—` | `0xcc0b10` | `0xcc0865` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0xcc086e` | No | No |  |
| `FUN_00cc1360` | `—` | `0xcc1360` | `0xcc087b` | No | No |  |
| `FUN_0113f1c0` | `—` | `0x113f1c0` | `0xcc0884` | No | No |  |
| `FUN_00e3d3a0` | `—` | `0xe3d3a0` | `0xcc0890` | No | No |  |
| `FUN_01244700` | `—` | `0x1244700` | `0xcc0896` | No | No |  |
| `FUN_00cc1340` | `—` | `0xcc1340` | `0xcc08a2` | No | No |  |
| `FUN_00cc0b10` | `—` | `0xcc0b10` | `0xcc08c9` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0xcc08d2` | No | No |  |
| `FUN_012438f0` | `—` | `0x12438f0` | `0xcc08eb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcbf304` | FUN_00cbf2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
