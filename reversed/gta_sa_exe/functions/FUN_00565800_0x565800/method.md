# Function: `FUN_00565800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x565800` |
| **Signature** | `undefined FUN_00565800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x565800\n0x565813"]
    BB1["Block 1\n0x565819\n0x565822"]
    BB2["Block 2\n0x565828\n0x565838"]
    BB3["Block 3\n0x56583e\n0x565842"]
    BB4["Block 4\n0x565848\n0x56584f"]
    BB5["Block 5\n0x565855\n0x56585e"]
    BB6["Block 6\n0x565864\n0x56586c"]
    BB7["Block 7\n0x565872\n0x565879"]
    BB8["Block 8\n0x56587f\n0x565886"]
    BB9["Block 9\n0x56588c\n0x565894"]
    BB10["Block 10\n0x565896\n0x565896"]
    BB11["Block 11\n0x565899\n0x5658ae"]
    BB12["Block 12\n0x5658c2\n0x5658c4"]
    BB13["Block 13\n0x5658c6\n0x5658c6"]
    BB14["Block 14\n0x5658c9\n0x5658cc"]
    BB15["Block 15\n0x5658b0\n0x5658b2"]
    BB16["Block 16\n0x5658b4\n0x5658b4"]
    BB17["Block 17\n0x5658b7\n0x5658c0"]
    BB18["Block 18\n0x5658d0\n0x5658db"]
    BB19["Block 19\n0x5658e1\n0x5658e6"]
    BB20["Block 20\n0x5658e8\n0x5658e8"]
    BB21["Block 21\n0x5658eb\n0x5658ff"]
    BB22["Block 22\n0x565912\n0x565914"]
    BB23["Block 23\n0x565916\n0x565916"]
    BB24["Block 24\n0x565919\n0x56591b"]
    BB25["Block 25\n0x565901\n0x565903"]
    BB26["Block 26\n0x565905\n0x565905"]
    BB27["Block 27\n0x565908\n0x565910"]
    BB28["Block 28\n0x56591f\n0x565928"]
    BB29["Block 29\n0x56592e\n0x565933"]
    BB30["Block 30\n0x565935\n0x565935"]
    BB31["Block 31\n0x565938\n0x56594d"]
    BB32["Block 32\n0x565961\n0x565963"]
    BB33["Block 33\n0x565965\n0x565965"]
    BB34["Block 34\n0x565968\n0x56596b"]
    BB35["Block 35\n0x56594f\n0x565951"]
    BB36["Block 36\n0x565953\n0x565953"]
    BB37["Block 37\n0x565956\n0x56595f"]
    BB38["Block 38\n0x56596f\n0x565978"]
    BB39["Block 39\n0x56597a\n0x565997"]
    BB40["Block 40\n0x565999\n0x565999"]
    BB41["Block 41\n0x56599c\n0x5659da"]
    BB42["Block 42\n0x5659dd\n0x5659df"]
    BB43["Block 43\n0x5659e8\n0x5659ec"]
    BB0 -->|"branch false"| BB43
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB42
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB42
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB42
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB42
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB42
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x565800 | 0x565813 | 0 | 2 |
| 1 | 0x565819 | 0x565822 | 1 | 1 |
| 2 | 0x565828 | 0x565838 | 2 | 2 |
| 3 | 0x56583e | 0x565842 | 1 | 2 |
| 4 | 0x565848 | 0x56584f | 1 | 2 |
| 5 | 0x565855 | 0x56585e | 1 | 2 |
| 6 | 0x565864 | 0x56586c | 1 | 2 |
| 7 | 0x565872 | 0x565879 | 1 | 2 |
| 8 | 0x56587f | 0x565886 | 1 | 2 |
| 9 | 0x56588c | 0x565894 | 1 | 2 |
| 10 | 0x565896 | 0x565896 | 1 | 1 |
| 11 | 0x565899 | 0x5658ae | 2 | 2 |
| 12 | 0x5658c2 | 0x5658c4 | 1 | 2 |
| 13 | 0x5658c6 | 0x5658c6 | 1 | 1 |
| 14 | 0x5658c9 | 0x5658cc | 2 | 1 |
| 15 | 0x5658b0 | 0x5658b2 | 1 | 2 |
| 16 | 0x5658b4 | 0x5658b4 | 1 | 1 |
| 17 | 0x5658b7 | 0x5658c0 | 2 | 1 |
| 18 | 0x5658d0 | 0x5658db | 2 | 2 |
| 19 | 0x5658e1 | 0x5658e6 | 1 | 2 |
| 20 | 0x5658e8 | 0x5658e8 | 1 | 1 |
| 21 | 0x5658eb | 0x5658ff | 2 | 2 |
| 22 | 0x565912 | 0x565914 | 1 | 2 |
| 23 | 0x565916 | 0x565916 | 1 | 1 |
| 24 | 0x565919 | 0x56591b | 2 | 1 |
| 25 | 0x565901 | 0x565903 | 1 | 2 |
| 26 | 0x565905 | 0x565905 | 1 | 1 |
| 27 | 0x565908 | 0x565910 | 2 | 1 |
| 28 | 0x56591f | 0x565928 | 2 | 2 |
| 29 | 0x56592e | 0x565933 | 1 | 2 |
| 30 | 0x565935 | 0x565935 | 1 | 1 |
| 31 | 0x565938 | 0x56594d | 2 | 2 |
| 32 | 0x565961 | 0x565963 | 1 | 2 |
| 33 | 0x565965 | 0x565965 | 1 | 1 |
| 34 | 0x565968 | 0x56596b | 2 | 1 |
| 35 | 0x56594f | 0x565951 | 1 | 2 |
| 36 | 0x565953 | 0x565953 | 1 | 1 |
| 37 | 0x565956 | 0x56595f | 2 | 1 |
| 38 | 0x56596f | 0x565978 | 2 | 2 |
| 39 | 0x56597a | 0x565997 | 1 | 2 |
| 40 | 0x565999 | 0x565999 | 1 | 1 |
| 41 | 0x56599c | 0x5659da | 2 | 1 |
| 42 | 0x5659dd | 0x5659df | 11 | 2 |
| 43 | 0x5659e8 | 0x5659ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fVar2` | local | 9 |
| `iVar1` | local | 1 |
| `iVar10` | local | 3 |
| `iVar11` | local | 2 |
| `iVar12` | local | 3 |
| `iVar6` | local | 10 |
| `iVar7` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 5 |
| `piVar3` | local | 1 |
| `puVar8` | local | 1 |
| `uStack_1c` | local | 7 |
| `uStack_20` | local | 7 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | undefined4 |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x5def60, 8) |
| call_arg | callee: (ram, 0x73a530, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00565800["FUN_00565800"]
    FUN_00738b20_caller["FUN_00738b20"]
    FUN_00738b20_caller --> FUN_00565800
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_00565800 -->|"call"| FUN_0040fe60_callee
    FUN_005def60_callee["FUN_005def60"]
    FUN_00565800 -->|"call"| FUN_005def60_callee
    FUN_0073a530_callee["FUN_0073a530"]
    FUN_00565800 -->|"call"| FUN_0073a530_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00738b20` | `—` | `0x738b20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x5659a7` | No | No |  |
| `FUN_005def60` | `—` | `0x5def60` | `0x5659c3` | No | No |  |
| `FUN_0073a530` | `—` | `0x73a530` | `0x5659d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x738c5b` | FUN_00738b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
