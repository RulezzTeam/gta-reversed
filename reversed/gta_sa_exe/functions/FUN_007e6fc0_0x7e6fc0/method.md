# Function: `FUN_007e6fc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6fc0` |
| **Signature** | `undefined FUN_007e6fc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6fc0\n0x7e6fd1"]
    BB1["Block 1\n0x7e7163\n0x7e7179"]
    BB2["Block 2\n0x7e709d\n0x7e70c5"]
    BB3["Block 3\n0x7e70c5\n0x7e70c5"]
    BB4["Block 4\n0x7e70c7\n0x7e70ce"]
    BB5["Block 5\n0x7e70d4\n0x7e70d6"]
    BB6["Block 6\n0x7e70ea\n0x7e710e"]
    BB7["Block 7\n0x7e7110\n0x7e7118"]
    BB8["Block 8\n0x7e711e\n0x7e7122"]
    BB9["Block 9\n0x7e7124\n0x7e7124"]
    BB10["Block 10\n0x7e7126\n0x7e712a"]
    BB11["Block 11\n0x7e712c\n0x7e712c"]
    BB12["Block 12\n0x7e712e\n0x7e7134"]
    BB13["Block 13\n0x7e7136\n0x7e7138"]
    BB14["Block 14\n0x7e713e\n0x7e7140"]
    BB15["Block 15\n0x7e7142\n0x7e7142"]
    BB16["Block 16\n0x7e7144\n0x7e715c"]
    BB17["Block 17\n0x7e715e\n0x7e7162"]
    BB18["Block 18\n0x7e7040\n0x7e7060"]
    BB19["Block 19\n0x7e7060\n0x7e7060"]
    BB20["Block 20\n0x7e7064\n0x7e7071"]
    BB21["Block 21\n0x7e7073\n0x7e7075"]
    BB22["Block 22\n0x7e707d\n0x7e7096"]
    BB23["Block 23\n0x7e7098\n0x7e709c"]
    BB24["Block 24\n0x7e7013\n0x7e7022"]
    BB25["Block 25\n0x7e702c\n0x7e7039"]
    BB26["Block 26\n0x7e703b\n0x7e703f"]
    BB27["Block 27\n0x7e6fd8\n0x7e6ff5"]
    BB28["Block 28\n0x7e6ffb\n0x7e6fff"]
    BB29["Block 29\n0x7e7001\n0x7e700c"]
    BB30["Block 30\n0x7e700e\n0x7e7012"]
    BB31["Block 31\n0x7e717c\n0x7e7180"]
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB1 -->|"fallthrough"| BB31
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB31
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB6
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB19
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6fc0 | 0x7e6fd1 | 0 | 6 |
| 1 | 0x7e7163 | 0x7e7179 | 1 | 1 |
| 2 | 0x7e709d | 0x7e70c5 | 1 | 1 |
| 3 | 0x7e70c5 | 0x7e70c5 | 2 | 2 |
| 4 | 0x7e70c7 | 0x7e70ce | 1 | 1 |
| 5 | 0x7e70d4 | 0x7e70d6 | 1 | 2 |
| 6 | 0x7e70ea | 0x7e710e | 2 | 2 |
| 7 | 0x7e7110 | 0x7e7118 | 1 | 1 |
| 8 | 0x7e711e | 0x7e7122 | 2 | 2 |
| 9 | 0x7e7124 | 0x7e7124 | 1 | 1 |
| 10 | 0x7e7126 | 0x7e712a | 2 | 2 |
| 11 | 0x7e712c | 0x7e712c | 1 | 1 |
| 12 | 0x7e712e | 0x7e7134 | 2 | 2 |
| 13 | 0x7e7136 | 0x7e7138 | 1 | 2 |
| 14 | 0x7e713e | 0x7e7140 | 2 | 2 |
| 15 | 0x7e7142 | 0x7e7142 | 1 | 1 |
| 16 | 0x7e7144 | 0x7e715c | 3 | 2 |
| 17 | 0x7e715e | 0x7e7162 | 1 | 0 |
| 18 | 0x7e7040 | 0x7e7060 | 1 | 1 |
| 19 | 0x7e7060 | 0x7e7060 | 2 | 2 |
| 20 | 0x7e7064 | 0x7e7071 | 1 | 1 |
| 21 | 0x7e7073 | 0x7e7075 | 1 | 2 |
| 22 | 0x7e707d | 0x7e7096 | 2 | 2 |
| 23 | 0x7e7098 | 0x7e709c | 1 | 0 |
| 24 | 0x7e7013 | 0x7e7022 | 1 | 2 |
| 25 | 0x7e702c | 0x7e7039 | 2 | 2 |
| 26 | 0x7e703b | 0x7e703f | 1 | 0 |
| 27 | 0x7e6fd8 | 0x7e6ff5 | 1 | 2 |
| 28 | 0x7e6ffb | 0x7e6fff | 1 | 1 |
| 29 | 0x7e7001 | 0x7e700c | 2 | 2 |
| 30 | 0x7e700e | 0x7e7012 | 1 | 0 |
| 31 | 0x7e717c | 0x7e7180 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `bVar7` | local | 6 |
| `iVar10` | local | 3 |
| `iVar4` | local | 13 |
| `iVar6` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 11 |
| `param_4` | param | 8 |
| `param_5` | param | 1 |
| `pbVar11` | local | 5 |
| `pbVar12` | local | 11 |
| `pbVar8` | local | 3 |
| `pbVar9` | local | 3 |
| `uVar3` | local | 2 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | byte * |
| parameter | param_3 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000077, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e6fc0["FUN_007e6fc0"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e6fc0
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e6fc0 -->|"call"| FUN_007d3510_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e716d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d41dc` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
