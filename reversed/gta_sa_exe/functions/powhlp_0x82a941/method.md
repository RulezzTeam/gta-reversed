# Function: `__powhlp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82a941` |
| **Signature** | `undefined __powhlp(void)` |
| **Return Type** | `undefined` |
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
 __powhlp

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x82a941\n0x82a959"]
    BB1["Block 1\n0x82a95b\n0x82a95b"]
    BB2["Block 2\n0x82a95d\n0x82a96d"]
    BB3["Block 3\n0x82a9ad\n0x82a9b0"]
    BB4["Block 4\n0x82a9b2\n0x82a9b5"]
    BB5["Block 5\n0x82a9b7\n0x82a9c5"]
    BB6["Block 6\n0x82a9c7\n0x82a9c9"]
    BB7["Block 7\n0x82a9ce\n0x82a9df"]
    BB8["Block 8\n0x82a96f\n0x82a972"]
    BB9["Block 9\n0x82a9ec\n0x82a9ef"]
    BB10["Block 10\n0x82aa30\n0x82aa33"]
    BB11["Block 11\n0x82aa9e\n0x82aaa2"]
    BB12["Block 12\n0x82aa35\n0x82aa38"]
    BB13["Block 13\n0x82aa9e\n0x82aaa2"]
    BB14["Block 14\n0x82aa3a\n0x82aa59"]
    BB15["Block 15\n0x82aa70\n0x82aa7e"]
    BB16["Block 16\n0x82aa97\n0x82aa97"]
    BB17["Block 17\n0x82aa80\n0x82aa83"]
    BB18["Block 18\n0x82aa8d\n0x82aa8d"]
    BB19["Block 19\n0x82aa5b\n0x82aa64"]
    BB20["Block 20\n0x82aa66\n0x82aa66"]
    BB21["Block 21\n0x82a9f1\n0x82a9f4"]
    BB22["Block 22\n0x82aa9e\n0x82aaa2"]
    BB23["Block 23\n0x82a9fa\n0x82aa08"]
    BB24["Block 24\n0x82aa15\n0x82aa26"]
    BB25["Block 25\n0x82aa2c\n0x82aa2e"]
    BB26["Block 26\n0x82a974\n0x82a982"]
    BB27["Block 27\n0x82a988\n0x82a999"]
    BB28["Block 28\n0x82a99f\n0x82a9a8"]
    BB29["Block 29\n0x82aa28\n0x82aa2a"]
    BB30["Block 30\n0x82aa9c\n0x82aaa2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB30
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB30
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB30
    BB17 -->|"branch false"| BB30
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"branch false"| BB30
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB30
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82a941 | 0x82a959 | 0 | 2 |
| 1 | 0x82a95b | 0x82a95b | 1 | 1 |
| 2 | 0x82a95d | 0x82a96d | 2 | 2 |
| 3 | 0x82a9ad | 0x82a9b0 | 1 | 2 |
| 4 | 0x82a9b2 | 0x82a9b5 | 1 | 2 |
| 5 | 0x82a9b7 | 0x82a9c5 | 1 | 2 |
| 6 | 0x82a9c7 | 0x82a9c9 | 1 | 1 |
| 7 | 0x82a9ce | 0x82a9df | 1 | 2 |
| 8 | 0x82a96f | 0x82a972 | 1 | 2 |
| 9 | 0x82a9ec | 0x82a9ef | 3 | 2 |
| 10 | 0x82aa30 | 0x82aa33 | 1 | 2 |
| 11 | 0x82aa9e | 0x82aaa2 | 1 | 0 |
| 12 | 0x82aa35 | 0x82aa38 | 1 | 2 |
| 13 | 0x82aa9e | 0x82aaa2 | 1 | 0 |
| 14 | 0x82aa3a | 0x82aa59 | 1 | 2 |
| 15 | 0x82aa70 | 0x82aa7e | 1 | 2 |
| 16 | 0x82aa97 | 0x82aa97 | 1 | 1 |
| 17 | 0x82aa80 | 0x82aa83 | 1 | 2 |
| 18 | 0x82aa8d | 0x82aa8d | 1 | 1 |
| 19 | 0x82aa5b | 0x82aa64 | 1 | 2 |
| 20 | 0x82aa66 | 0x82aa66 | 1 | 1 |
| 21 | 0x82a9f1 | 0x82a9f4 | 1 | 2 |
| 22 | 0x82aa9e | 0x82aaa2 | 1 | 0 |
| 23 | 0x82a9fa | 0x82aa08 | 1 | 2 |
| 24 | 0x82aa15 | 0x82aa26 | 1 | 2 |
| 25 | 0x82aa2c | 0x82aa2e | 1 | 1 |
| 26 | 0x82a974 | 0x82a982 | 1 | 2 |
| 27 | 0x82a988 | 0x82a999 | 1 | 2 |
| 28 | 0x82a99f | 0x82a9a8 | 2 | 1 |
| 29 | 0x82aa28 | 0x82aa2a | 2 | 1 |
| 30 | 0x82aa9c | 0x82aaa2 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `dVar1` | local | 3 |
| `dVar2` | local | 11 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | double * |
| parameter | param_3 | double |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82a8d7, 8) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __powhlp["__powhlp"]
    FUN_0082218d_caller["FUN_0082218d"]
    FUN_0082218d_caller --> __powhlp
    FUN_0082a8d7_callee["FUN_0082a8d7"]
    __powhlp -->|"call"| FUN_0082a8d7_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082218d` | `—` | `0x82218d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082a8d7` | `—` | `0x82a8d7` | `0x82aa42` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8222a0` | FUN_0082218d | — | UNCONDITIONAL_CALL | Yes | Yes |
