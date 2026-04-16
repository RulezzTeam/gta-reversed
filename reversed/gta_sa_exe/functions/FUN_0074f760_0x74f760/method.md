# Function: `FUN_0074f760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74f760` |
| **Signature** | `undefined FUN_0074f760(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x74f760\n0x74f78a"]
    BB1["Block 1\n0x74f78c\n0x74f7c2"]
    BB2["Block 2\n0x74f7c3\n0x74f805"]
    BB3["Block 3\n0x74f807\n0x74f841"]
    BB4["Block 4\n0x74f842\n0x74f880"]
    BB5["Block 5\n0x74f883\n0x74f883"]
    BB6["Block 6\n0x74f883\n0x74f883"]
    BB7["Block 7\n0x74f885\n0x74f96b"]
    BB8["Block 8\n0x74f96d\n0x74f9b7"]
    BB9["Block 9\n0x74f9bb\n0x74f9dc"]
    BB10["Block 10\n0x74faee\n0x74fafa"]
    BB11["Block 11\n0x74f9e2\n0x74f9f8"]
    BB12["Block 12\n0x74f9f8\n0x74f9f8"]
    BB13["Block 13\n0x74f9fa\n0x74fa02"]
    BB14["Block 14\n0x74fa0c\n0x74fa33"]
    BB15["Block 15\n0x74fa04\n0x74fa08"]
    BB16["Block 16\n0x74fa36\n0x74fa3d"]
    BB17["Block 17\n0x74fa3f\n0x74fa41"]
    BB18["Block 18\n0x74fa5d\n0x74fa66"]
    BB19["Block 19\n0x74fa43\n0x74fa48"]
    BB20["Block 20\n0x74fa4a\n0x74fa53"]
    BB21["Block 21\n0x74fa56\n0x74fa5b"]
    BB22["Block 22\n0x74fa6a\n0x74fa6c"]
    BB23["Block 23\n0x74fa6e\n0x74fa82"]
    BB24["Block 24\n0x74fab9\n0x74fabb"]
    BB25["Block 25\n0x74fabd\n0x74fac3"]
    BB26["Block 26\n0x74fac6\n0x74faed"]
    BB27["Block 27\n0x74fa84\n0x74fa86"]
    BB28["Block 28\n0x74fa88\n0x74fa8e"]
    BB29["Block 29\n0x74fa91\n0x74fab8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB12
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74f760 | 0x74f78a | 0 | 2 |
| 1 | 0x74f78c | 0x74f7c2 | 1 | 0 |
| 2 | 0x74f7c3 | 0x74f805 | 1 | 2 |
| 3 | 0x74f807 | 0x74f841 | 1 | 0 |
| 4 | 0x74f842 | 0x74f880 | 1 | 1 |
| 5 | 0x74f883 | 0x74f883 | 2 | 2 |
| 6 | 0x74f883 | 0x74f883 | 1 | 1 |
| 7 | 0x74f885 | 0x74f96b | 1 | 2 |
| 8 | 0x74f96d | 0x74f9b7 | 1 | 1 |
| 9 | 0x74f9bb | 0x74f9dc | 2 | 2 |
| 10 | 0x74faee | 0x74fafa | 1 | 0 |
| 11 | 0x74f9e2 | 0x74f9f8 | 1 | 1 |
| 12 | 0x74f9f8 | 0x74f9f8 | 2 | 2 |
| 13 | 0x74f9fa | 0x74fa02 | 1 | 2 |
| 14 | 0x74fa0c | 0x74fa33 | 1 | 1 |
| 15 | 0x74fa04 | 0x74fa08 | 1 | 1 |
| 16 | 0x74fa36 | 0x74fa3d | 2 | 2 |
| 17 | 0x74fa3f | 0x74fa41 | 2 | 2 |
| 18 | 0x74fa5d | 0x74fa66 | 1 | 1 |
| 19 | 0x74fa43 | 0x74fa48 | 1 | 2 |
| 20 | 0x74fa4a | 0x74fa53 | 1 | 1 |
| 21 | 0x74fa56 | 0x74fa5b | 2 | 1 |
| 22 | 0x74fa6a | 0x74fa6c | 2 | 2 |
| 23 | 0x74fa6e | 0x74fa82 | 2 | 2 |
| 24 | 0x74fab9 | 0x74fabb | 1 | 2 |
| 25 | 0x74fabd | 0x74fac3 | 1 | 1 |
| 26 | 0x74fac6 | 0x74faed | 2 | 0 |
| 27 | 0x74fa84 | 0x74fa86 | 1 | 2 |
| 28 | 0x74fa88 | 0x74fa8e | 1 | 1 |
| 29 | 0x74fa91 | 0x74fab8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar7` | local | 10 |
| `param_1` | param | 1 |
| `piVar8` | local | 6 |
| `piVar9` | local | 3 |
| `puVar1` | local | 3 |
| `puVar2` | local | 1 |
| `puVar4` | local | 1 |
| `puVar5` | local | 1 |
| `puVar6` | local | 6 |
| `uStack_104` | local | 5 |
| `uStack_108` | local | 7 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002cb, 4) |
| call_arg | callee: (ram, 0x74e1b0, 8) |
| global_write | addr: (unique, 0x100002cf, 4) |
| global_write | addr: (unique, 0x100002d3, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100002eb, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0074f760["FUN_0074f760"]
    FUN_005bd600_caller["FUN_005bd600"]
    FUN_005bd600_caller --> FUN_0074f760
    None_callee[""]
    FUN_0074f760 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074f760 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074f760 -->|"call"| FUN_00808820_callee
    FUN_0074e1b0_callee["FUN_0074e1b0"]
    FUN_0074f760 -->|"call"| FUN_0074e1b0_callee
    None_callee[""]
    FUN_0074f760 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0074f760 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0074f760 -->|"call"| FUN_00808820_callee
    None_callee[""]
    FUN_0074f760 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0074f760 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074f760 -->|"call"| FUN_008086e0_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074f760 -->|"call"| FUN_008086e0_callee
    FUN_0074f210_callee["FUN_0074f210"]
    FUN_0074f760 -->|"call"| FUN_0074f210_callee
    None_callee[""]
    FUN_0074f760 --->|"indirect"| None_callee
    FUN_00758bc0_callee["FUN_00758bc0"]
    FUN_0074f760 -->|"call"| FUN_00758bc0_callee
    FUN_0074e150_callee["FUN_0074e150"]
    FUN_0074f760 -->|"call"| FUN_0074e150_callee
    FUN_0074eca0_callee["FUN_0074eca0"]
    FUN_0074f760 -->|"call"| FUN_0074eca0_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_0074f760 -->|"call"| FUN_00808740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd600` | `—` | `0x5bd600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f77b` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74f7a0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74f7ae` | No | No |  |
| `FUN_0074e1b0` | `—` | `0x74e1b0` | `0x74f7d6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f7f8` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x74f812` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x74f820` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f82c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74f960` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74f9c1` | No | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74f9cc` | No | No |  |
| `FUN_0074f210` | `—` | `0x74f210` | `0x74f9d2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74fa2d` | Yes | No |  |
| `FUN_00758bc0` | `—` | `0x758bc0` | `0x74fa4b` | No | No |  |
| `FUN_0074e150` | `—` | `0x74e150` | `0x74fa72` | No | No |  |
| `FUN_0074eca0` | `—` | `0x74eca0` | `0x74fa89` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74fa97` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74faa3` | Yes | No |  |
| `FUN_0074ed50` | `—` | `0x74ed50` | `0x74fabe` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x74facc` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74fad8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bd71c` | FUN_005bd600 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d62d0` | — | FUN_0074f760 | — | READ | Yes | Yes |
