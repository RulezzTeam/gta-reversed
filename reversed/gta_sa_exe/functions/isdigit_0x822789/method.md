# Function: `_isdigit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822789` |
| **Signature** | `int _isdigit(int _C)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _isdigit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _C | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x822789\n0x822797"]
    BB1["Block 1\n0x822799\n0x822799"]
    BB2["Block 2\n0x82279e\n0x8227a2"]
    BB3["Block 3\n0x8227b4\n0x8227c2"]
    BB4["Block 4\n0x8227a4\n0x8227b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822789 | 0x822797 | 0 | 2 |
| 1 | 0x822799 | 0x822799 | 1 | 1 |
| 2 | 0x82279e | 0x8227a2 | 2 | 2 |
| 3 | 0x8227b4 | 0x8227c2 | 1 | 0 |
| 4 | 0x8227a4 | 0x8227b3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_C` | param | 1 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _C | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82aae2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _isdigit["_isdigit"]
    FUN_007aae3d_caller["FUN_007aae3d"]
    FUN_007aae3d_caller --> _isdigit
    FUN_0076e748_caller["FUN_0076e748"]
    FUN_0076e748_caller --> _isdigit
    FUN_0078028a_caller["FUN_0078028a"]
    FUN_0078028a_caller --> _isdigit
    FUN_00783eaf_caller["FUN_00783eaf"]
    FUN_00783eaf_caller --> _isdigit
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _isdigit
    FUN_007a698e_caller["FUN_007a698e"]
    FUN_007a698e_caller --> _isdigit
    FUN_00826a9f_caller["FUN_00826a9f"]
    FUN_00826a9f_caller --> _isdigit
    FUN_00771a47_caller["FUN_00771a47"]
    FUN_00771a47_caller --> _isdigit
    FUN_007ad6b6_caller["FUN_007ad6b6"]
    FUN_007ad6b6_caller --> _isdigit
    FUN_008346e2_caller["FUN_008346e2"]
    FUN_008346e2_caller --> _isdigit
    FUN_007a9d19_caller["FUN_007a9d19"]
    FUN_007a9d19_caller --> _isdigit
    FUN_0076f142_caller["FUN_0076f142"]
    FUN_0076f142_caller --> _isdigit
    FUN_007a3ea2_caller["FUN_007a3ea2"]
    FUN_007a3ea2_caller --> _isdigit
    FUN_0076f70a_caller["FUN_0076f70a"]
    FUN_0076f70a_caller --> _isdigit
    FUN_007abbbc_caller["FUN_007abbbc"]
    FUN_007abbbc_caller --> _isdigit
    FUN_004c9360_caller["FUN_004c9360"]
    FUN_004c9360_caller --> _isdigit
    FUN_00835996_caller["FUN_00835996"]
    FUN_00835996_caller --> _isdigit
    __getptd_callee["__getptd"]
    _isdigit -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _isdigit -->|"call"| ___updatetlocinfo_callee
    FUN_0082aae2_callee["FUN_0082aae2"]
    _isdigit -->|"call"| FUN_0082aae2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aae3d` | `—` | `0x7aae3d` |
| `FUN_0076e748` | `—` | `0x76e748` |
| `FUN_0078028a` | `—` | `0x78028a` |
| `FUN_00783eaf` | `—` | `0x783eaf` |
| `FUN_008290d4` | `—` | `0x8290d4` |
| `FUN_007a698e` | `—` | `0x7a698e` |
| `FUN_00826a9f` | `—` | `0x826a9f` |
| `FUN_00771a47` | `—` | `0x771a47` |
| `FUN_007ad6b6` | `—` | `0x7ad6b6` |
| `FUN_008346e2` | `—` | `0x8346e2` |
| `FUN_007a9d19` | `—` | `0x7a9d19` |
| `FUN_0076f142` | `—` | `0x76f142` |
| `FUN_007a3ea2` | `—` | `0x7a3ea2` |
| `FUN_0076f70a` | `—` | `0x76f70a` |
| `FUN_007abbbc` | `—` | `0x7abbbc` |
| `FUN_004c9360` | `—` | `0x4c9360` |
| `FUN_00835996` | `—` | `0x835996` |
| `FUN_0076fc66` | `—` | `0x76fc66` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x822789` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x822799` | No | No |  |
| `FUN_0082aae2` | `—` | `0x82aae2` | `0x8227ab` | No | No |  |

## Reference Graph

**Incoming:** 44 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8291a3` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8293d5` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829427` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82949c` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8298d3` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829932` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8299ce` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x829a05` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9381` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9396` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c93a9` | FUN_004c9360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834852` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8348a0` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8348cc` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8349fa` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x834a1a` | FUN_008346e2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e75d` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e780` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e7c4` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e797` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e7da` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e805` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e817` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e84a` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e85d` | FUN_0076e748 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f15a` | FUN_0076f142 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f175` | FUN_0076f142 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f77f` | FUN_0076f70a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770133` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770323` | FUN_0076fc66 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784084` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x784098` | FUN_00783eaf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x771bb2` | FUN_00771a47 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x780341` | FUN_0078028a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3f16` | FUN_007a3ea2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a69fd` | FUN_007a698e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a9e46` | FUN_007a9d19 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf1d` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaf33` | FUN_007aae3d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7abc5e` | FUN_007abbbc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad7d1` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ad7e4` | FUN_007ad6b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835aa3` | FUN_00835996 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x826ab7` | FUN_00826a9f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _isdigit | — | UNCONDITIONAL_CALL | No | Yes |
