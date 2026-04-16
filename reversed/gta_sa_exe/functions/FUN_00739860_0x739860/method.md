# Function: `FUN_00739860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739860` |
| **Signature** | `undefined FUN_00739860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x739860\n0x739875"]
    BB1["Block 1\n0x739880\n0x739886"]
    BB2["Block 2\n0x73988c\n0x739891"]
    BB3["Block 3\n0x739893\n0x739896"]
    BB4["Block 4\n0x739898\n0x73989b"]
    BB5["Block 5\n0x73989d\n0x7398a0"]
    BB6["Block 6\n0x7398a2\n0x7398a5"]
    BB7["Block 7\n0x7398ab\n0x7398b3"]
    BB8["Block 8\n0x7398b5\n0x7398b5"]
    BB9["Block 9\n0x7398b8\n0x7398c3"]
    BB10["Block 10\n0x7398c9\n0x7398ce"]
    BB11["Block 11\n0x7398d0\n0x7398d0"]
    BB12["Block 12\n0x7398d3\n0x7398de"]
    BB13["Block 13\n0x7398e4\n0x7398e9"]
    BB14["Block 14\n0x7398eb\n0x7398eb"]
    BB15["Block 15\n0x7398ee\n0x7398fa"]
    BB16["Block 16\n0x739900\n0x739905"]
    BB17["Block 17\n0x739907\n0x739907"]
    BB18["Block 18\n0x73990a\n0x739916"]
    BB19["Block 19\n0x739918\n0x73991d"]
    BB20["Block 20\n0x73991f\n0x73991f"]
    BB21["Block 21\n0x739922\n0x73992e"]
    BB22["Block 22\n0x739930\n0x739935"]
    BB23["Block 23\n0x739937\n0x739937"]
    BB24["Block 24\n0x73993a\n0x739946"]
    BB25["Block 25\n0x739948\n0x739951"]
    BB26["Block 26\n0x739953\n0x73995b"]
    BB27["Block 27\n0x73995d\n0x739962"]
    BB28["Block 28\n0x739965\n0x739988"]
    BB29["Block 29\n0x73998a\n0x739996"]
    BB30["Block 30\n0x73999c\n0x7399a5"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB29
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739860 | 0x739875 | 0 | 1 |
| 1 | 0x739880 | 0x739886 | 2 | 2 |
| 2 | 0x73988c | 0x739891 | 1 | 2 |
| 3 | 0x739893 | 0x739896 | 1 | 2 |
| 4 | 0x739898 | 0x73989b | 1 | 2 |
| 5 | 0x73989d | 0x7398a0 | 1 | 2 |
| 6 | 0x7398a2 | 0x7398a5 | 1 | 2 |
| 7 | 0x7398ab | 0x7398b3 | 5 | 2 |
| 8 | 0x7398b5 | 0x7398b5 | 1 | 1 |
| 9 | 0x7398b8 | 0x7398c3 | 2 | 2 |
| 10 | 0x7398c9 | 0x7398ce | 1 | 2 |
| 11 | 0x7398d0 | 0x7398d0 | 1 | 1 |
| 12 | 0x7398d3 | 0x7398de | 2 | 2 |
| 13 | 0x7398e4 | 0x7398e9 | 1 | 2 |
| 14 | 0x7398eb | 0x7398eb | 1 | 1 |
| 15 | 0x7398ee | 0x7398fa | 2 | 2 |
| 16 | 0x739900 | 0x739905 | 1 | 2 |
| 17 | 0x739907 | 0x739907 | 1 | 1 |
| 18 | 0x73990a | 0x739916 | 2 | 2 |
| 19 | 0x739918 | 0x73991d | 1 | 2 |
| 20 | 0x73991f | 0x73991f | 1 | 1 |
| 21 | 0x739922 | 0x73992e | 2 | 2 |
| 22 | 0x739930 | 0x739935 | 1 | 2 |
| 23 | 0x739937 | 0x739937 | 1 | 1 |
| 24 | 0x73993a | 0x739946 | 2 | 2 |
| 25 | 0x739948 | 0x739951 | 1 | 2 |
| 26 | 0x739953 | 0x73995b | 1 | 2 |
| 27 | 0x73995d | 0x739962 | 1 | 1 |
| 28 | 0x739965 | 0x739988 | 2 | 1 |
| 29 | 0x73998a | 0x739996 | 10 | 2 |
| 30 | 0x73999c | 0x7399a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pfVar3` | local | 6 |
| `piVar6` | local | 3 |
| `piVar7` | local | 3 |
| `puVar1` | local | 1 |
| `puVar4` | local | 12 |
| `uStack_1` | local | 4 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_7 | char |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_2 | float |
| parameter | param_3 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000198, 4) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x465070, 8) |
| call_arg | callee: (ram, 0x587c60, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00739860["FUN_00739860"]
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_00739860 -->|"call"| FUN_004aa3f0_callee
    thunk_FUN_01561010_callee["thunk_FUN_01561010"]
    FUN_00739860 -->|"call"| thunk_FUN_01561010_callee
    FUN_00587c60_callee["FUN_00587c60"]
    FUN_00739860 -->|"call"| FUN_00587c60_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_00739860 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_00739860 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x73995d` | No | No |  |
| `thunk_FUN_01561010` | `—` | `0x465070` | `0x73996c` | No | Yes | FUN_01561010 |
| `FUN_00587c60` | `—` | `0x587c60` | `0x739974` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x73997a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x739988` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4808c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
