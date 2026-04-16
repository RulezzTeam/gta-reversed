# Function: `FUN_008210cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8210cd` |
| **Signature** | `undefined FUN_008210cd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x8210cd\n0x8210df"]
    BB1["Block 1\n0x8210ec\n0x8210f6"]
    BB2["Block 2\n0x8210f9\n0x8210fe"]
    BB3["Block 3\n0x821100\n0x821108"]
    BB4["Block 4\n0x82110b\n0x821110"]
    BB5["Block 5\n0x821112\n0x821119"]
    BB6["Block 6\n0x82111b\n0x82111e"]
    BB7["Block 7\n0x821120\n0x821120"]
    BB8["Block 8\n0x821120\n0x821120"]
    BB9["Block 9\n0x821122\n0x821122"]
    BB10["Block 10\n0x821124\n0x821128"]
    BB11["Block 11\n0x82112a\n0x82112c"]
    BB12["Block 12\n0x82112e\n0x821135"]
    BB13["Block 13\n0x821137\n0x821151"]
    BB14["Block 14\n0x821151\n0x821151"]
    BB15["Block 15\n0x821153\n0x82115a"]
    BB16["Block 16\n0x82115c\n0x821184"]
    BB17["Block 17\n0x82118d\n0x821192"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8210cd | 0x8210df | 0 | 2 |
| 1 | 0x8210ec | 0x8210f6 | 2 | 1 |
| 2 | 0x8210f9 | 0x8210fe | 2 | 2 |
| 3 | 0x821100 | 0x821108 | 1 | 1 |
| 4 | 0x82110b | 0x821110 | 2 | 2 |
| 5 | 0x821112 | 0x821119 | 1 | 2 |
| 6 | 0x82111b | 0x82111e | 1 | 1 |
| 7 | 0x821120 | 0x821120 | 2 | 2 |
| 8 | 0x821120 | 0x821120 | 1 | 2 |
| 9 | 0x821122 | 0x821122 | 2 | 2 |
| 10 | 0x821124 | 0x821128 | 2 | 2 |
| 11 | 0x82112a | 0x82112c | 2 | 2 |
| 12 | 0x82112e | 0x821135 | 1 | 2 |
| 13 | 0x821137 | 0x821151 | 1 | 1 |
| 14 | 0x821151 | 0x821151 | 2 | 2 |
| 15 | 0x821153 | 0x82115a | 1 | 1 |
| 16 | 0x82115c | 0x821184 | 1 | 1 |
| 17 | 0x82118d | 0x821192 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `bVar9` | local | 4 |
| `cVar1` | local | 2 |
| `hLibModule` | local | 1 |
| `iVar2` | local | 3 |
| `iVar4` | local | 4 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `pcVar3` | local | 9 |
| `pcVar8` | local | 4 |
| `piVar6` | local | 3 |
| `puVar7` | local | 1 |
| `this` | local | 5 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8266f0, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x820ce6, 8) |
| call_arg | callee: (ram, 0x85807c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008210cd["FUN_008210cd"]
    _memcpy_callee["_memcpy"]
    FUN_008210cd -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_008210cd -->|"call"| None_callee
    Unlink_callee["Unlink"]
    FUN_008210cd -->|"call"| Unlink_callee
    None_callee[""]
    FUN_008210cd -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x8266f0` | `0x821162` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x82116d` | No | No |  |
| `Unlink` | `ULI` | `0x820ce6` | `0x821178` | No | No |  |
| `0x85807c` | `—` | `0x85807c` | `0x82117e` | No | No |  |
