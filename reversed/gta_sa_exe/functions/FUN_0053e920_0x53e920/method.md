# Function: `FUN_0053e920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e920` |
| **Signature** | `undefined FUN_0053e920(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x53e920\n0x53e92e"]
    BB1["Block 1\n0x53e930\n0x53e94d"]
    BB2["Block 2\n0x53e94f\n0x53e9a6"]
    BB3["Block 3\n0x53e9ac\n0x53e9b3"]
    BB4["Block 4\n0x53e9b9\n0x53e9c6"]
    BB5["Block 5\n0x53eb19\n0x53eb78"]
    BB6["Block 6\n0x53ec09\n0x53ec0c"]
    BB7["Block 7\n0x53e9cc\n0x53ea1e"]
    BB8["Block 8\n0x53ea20\n0x53ea3d"]
    BB9["Block 9\n0x53ea7d\n0x53ea88"]
    BB10["Block 10\n0x53ec09\n0x53ec0c"]
    BB11["Block 11\n0x53ea8e\n0x53eadf"]
    BB12["Block 12\n0x53eae1\n0x53eae4"]
    BB13["Block 13\n0x53eae6\n0x53eaf7"]
    BB14["Block 14\n0x53eaf9\n0x53eb03"]
    BB15["Block 15\n0x53eb08\n0x53eb17"]
    BB16["Block 16\n0x53eb7e\n0x53eb85"]
    BB17["Block 17\n0x53eb87\n0x53eb8c"]
    BB18["Block 18\n0x53eb91\n0x53ebbd"]
    BB19["Block 19\n0x53ebbf\n0x53ebc6"]
    BB20["Block 20\n0x53ebc8\n0x53ebc8"]
    BB21["Block 21\n0x53ebcd\n0x53ebd4"]
    BB22["Block 22\n0x53ebd6\n0x53ebdd"]
    BB23["Block 23\n0x53ebdf\n0x53ebdf"]
    BB24["Block 24\n0x53ebe4\n0x53ec06"]
    BB25["Block 25\n0x53ec09\n0x53ec0c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB25
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e920 | 0x53e92e | 0 | 1 |
| 1 | 0x53e930 | 0x53e94d | 2 | 2 |
| 2 | 0x53e94f | 0x53e9a6 | 1 | 2 |
| 3 | 0x53e9ac | 0x53e9b3 | 1 | 2 |
| 4 | 0x53e9b9 | 0x53e9c6 | 1 | 2 |
| 5 | 0x53eb19 | 0x53eb78 | 2 | 2 |
| 6 | 0x53ec09 | 0x53ec0c | 1 | 0 |
| 7 | 0x53e9cc | 0x53ea1e | 1 | 2 |
| 8 | 0x53ea20 | 0x53ea3d | 1 | 1 |
| 9 | 0x53ea7d | 0x53ea88 | 2 | 2 |
| 10 | 0x53ec09 | 0x53ec0c | 1 | 0 |
| 11 | 0x53ea8e | 0x53eadf | 1 | 2 |
| 12 | 0x53eae1 | 0x53eae4 | 1 | 2 |
| 13 | 0x53eae6 | 0x53eaf7 | 2 | 2 |
| 14 | 0x53eaf9 | 0x53eb03 | 1 | 1 |
| 15 | 0x53eb08 | 0x53eb17 | 3 | 1 |
| 16 | 0x53eb7e | 0x53eb85 | 2 | 2 |
| 17 | 0x53eb87 | 0x53eb8c | 1 | 1 |
| 18 | 0x53eb91 | 0x53ebbd | 2 | 2 |
| 19 | 0x53ebbf | 0x53ebc6 | 1 | 2 |
| 20 | 0x53ebc8 | 0x53ebc8 | 1 | 1 |
| 21 | 0x53ebcd | 0x53ebd4 | 2 | 2 |
| 22 | 0x53ebd6 | 0x53ebdd | 1 | 2 |
| 23 | 0x53ebdf | 0x53ebdf | 1 | 1 |
| 24 | 0x53ebe4 | 0x53ec06 | 4 | 1 |
| 25 | 0x53ec09 | 0x53ec0c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_4` | local | 56 |
| `fStack_8` | local | 56 |
| `fVar6` | local | 1 |
| `iVar5` | local | 2 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x561b10, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x53bee0, 8) |
| call_arg | callee: (ram, 0x507750, 8) |
| call_arg | callee: (ram, 0x7354e0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x6194a0, 8) |
| call_arg | callee: (ram, 0x5556e0, 8) |
| call_arg | callee: (ram, 0x553910, 8) |
| call_arg | callee: (ram, 0x563430, 8) |
| call_arg | callee: (ram, 0x706ab0, 8) |
| call_arg | callee: (ram, 0x727140, 8) |
| call_arg | callee: (ram, 0x53d7a0, 8) |
| call_arg | callee: (ram, 0x734650, 8) |
| call_arg | callee: (ram, 0x7ee2a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x726090, 8) |
| call_arg | callee: (ram, 0x53df40, 8) |
| call_arg | callee: (ram, 0x732f30, 8) |
| call_arg | callee: (ram, 0x53e8d0, 8) |
| call_arg | callee: (ram, 0x53e170, 8) |
| call_arg | callee: (ram, 0x50bf80, 8) |
| call_arg | callee: (ram, 0x50b8f0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e920["FUN_0053e920"]
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053e920 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053e920 -->|"call"| FUN_00561a40_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053e920 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053e920 -->|"call"| FUN_00561a40_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053e920 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053e920 -->|"call"| FUN_00561a40_callee
    FUN_00561b10_callee["FUN_00561b10"]
    FUN_0053e920 -->|"call"| FUN_00561b10_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_0053e920 -->|"call"| FUN_00727350_callee
    FUN_00719800_callee["FUN_00719800"]
    FUN_0053e920 -->|"call"| FUN_00719800_callee
    FUN_0053bee0_callee["FUN_0053bee0"]
    FUN_0053e920 -->|"call"| FUN_0053bee0_callee
    FUN_00507750_callee["FUN_00507750"]
    FUN_0053e920 -->|"call"| FUN_00507750_callee
    FUN_007354e0_callee["FUN_007354e0"]
    FUN_0053e920 -->|"call"| FUN_007354e0_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_0053e920 -->|"call"| FUN_0050ae20_callee
    thunk_FUN_007453f0_callee["thunk_FUN_007453f0"]
    FUN_0053e920 -->|"call"| thunk_FUN_007453f0_callee
    FUN_005556e0_callee["FUN_005556e0"]
    FUN_0053e920 -->|"call"| FUN_005556e0_callee
    FUN_00553910_callee["FUN_00553910"]
    FUN_0053e920 -->|"call"| FUN_00553910_callee
    FUN_00563430_callee["FUN_00563430"]
    FUN_0053e920 -->|"call"| FUN_00563430_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53e923` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53e928` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53e930` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53e937` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53e94f` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53e956` | No | No |  |
| `FUN_00561b10` | `—` | `0x561b10` | `0x53e968` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x53e96d` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x53e972` | No | No |  |
| `FUN_0053bee0` | `—` | `0x53bee0` | `0x53e981` | No | No |  |
| `FUN_00507750` | `—` | `0x507750` | `0x53e98b` | No | No |  |
| `FUN_007354e0` | `—` | `0x7354e0` | `0x53e997` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x53e9be` | No | No |  |
| `thunk_FUN_007453f0` | `—` | `0x6194a0` | `0x53e9f1` | No | Yes | FUN_007453f0 |
| `FUN_005556e0` | `—` | `0x5556e0` | `0x53e9f9` | No | No |  |
| `FUN_00553910` | `—` | `0x553910` | `0x53e9fe` | No | No |  |
| `FUN_00563430` | `—` | `0x563430` | `0x53ea03` | No | No |  |
| `FUN_00706ab0` | `—` | `0x706ab0` | `0x53ea0d` | No | No |  |
| `FUN_00727140` | `—` | `0x727140` | `0x53ea12` | No | No |  |
| `FUN_0053d7a0` | `—` | `0x53d7a0` | `0x53ea7e` | No | No |  |
| `FUN_00734650` | `—` | `0x734650` | `0x53ea8e` | No | No |  |
| `FUN_007ee2a0` | `—` | `0x7ee2a0` | `0x53eaa1` | No | No |  |
| `FUN_00726090` | `—` | `0x726090` | `0x53eaba` | No | No |  |
| `FUN_0053df40` | `—` | `0x53df40` | `0x53eabf` | No | No |  |
| `FUN_00732f30` | `—` | `0x732f30` | `0x53eac4` | No | No |  |
| `FUN_0053e8d0` | `—` | `0x53e8d0` | `0x53eace` | No | No |  |
| `FUN_0053e170` | `—` | `0x53e170` | `0x53ead3` | No | No |  |
| `FUN_0050bf80` | `—` | `0x50bf80` | `0x53eb03` | No | No |  |
| `FUN_0050b8f0` | `—` | `0x50b8f0` | `0x53eb0d` | No | No |  |
| `FUN_0053e230` | `—` | `0x53e230` | `0x53eb12` | No | No |  |
| `FUN_006ff420` | `—` | `0x6ff420` | `0x53eb19` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x53eb3a` | No | No |  |
| `FUN_0072fc70` | `—` | `0x72fc70` | `0x53eb44` | No | No |  |
| `FUN_007328c0` | `—` | `0x7328c0` | `0x53eb4f` | No | No |  |
| `FUN_007ee340` | `—` | `0x7ee340` | `0x53eb62` | No | No |  |
| `thunk_FUN_00745210` | `—` | `0x619450` | `0x53eb6e` | No | Yes | FUN_00745210 |
| `FUN_0057c290` | `—` | `0x57c290` | `0x53eb8c` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x53eb9a` | Yes | No |  |
| `FUN_0053e600` | `—` | `0x53e600` | `0x53eb9d` | No | No |  |
| `FUN_0058d490` | `—` | `0x58d490` | `0x53eba2` | No | No |  |
| `FUN_0069efc0` | `—` | `0x69efc0` | `0x53eba9` | No | No |  |
| `thunk_FUN_00719840` | `—` | `0x71a210` | `0x53ebb1` | No | Yes | FUN_00719840 |
| `FUN_005a87f0` | `—` | `0x5a87f0` | `0x53ebc8` | No | No |  |
| `FUN_005a87f0` | `—` | `0x5a87f0` | `0x53ebdf` | No | No |  |
| `FUN_00532260` | `—` | `0x532260` | `0x53ebe4` | No | No |  |
| `FUN_00734640` | `—` | `0x734640` | `0x53ebe9` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x53ebf5` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x53ec01` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ecbd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
