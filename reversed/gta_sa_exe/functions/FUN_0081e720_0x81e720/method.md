# Function: `FUN_0081e720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81e720` |
| **Signature** | `undefined FUN_0081e720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x81e720\n0x81e74e"]
    BB1["Block 1\n0x81e754\n0x81e770"]
    BB2["Block 2\n0x81e774\n0x81e77a"]
    BB3["Block 3\n0x81e780\n0x81e797"]
    BB4["Block 4\n0x81e79b\n0x81e7f0"]
    BB5["Block 5\n0x81e8e5\n0x81e94f"]
    BB6["Block 6\n0x81e951\n0x81e958"]
    BB7["Block 7\n0x81e95c\n0x81e966"]
    BB8["Block 8\n0x81e97f\n0x81e983"]
    BB9["Block 9\n0x81e979\n0x81e97d"]
    BB10["Block 10\n0x81e973\n0x81e977"]
    BB11["Block 11\n0x81e96d\n0x81e971"]
    BB12["Block 12\n0x81e988\n0x81e988"]
    BB13["Block 13\n0x81e98a\n0x81e991"]
    BB14["Block 14\n0x81e993\n0x81e9a4"]
    BB15["Block 15\n0x81e9a6\n0x81e9aa"]
    BB16["Block 16\n0x81e7f6\n0x81e8bf"]
    BB17["Block 17\n0x81e8c1\n0x81e8cc"]
    BB18["Block 18\n0x81e8d0\n0x81e8de"]
    BB19["Block 19\n0x81e9c0\n0x81e9c0"]
    BB20["Block 20\n0x81e9bc\n0x81e9be"]
    BB21["Block 21\n0x81e9b4\n0x81e9ba"]
    BB22["Block 22\n0x81e9ac\n0x81e9b2"]
    BB23["Block 23\n0x81e9c2\n0x81e9c9"]
    BB24["Block 24\n0x81e9cf\n0x81e9e0"]
    BB25["Block 25\n0x81e9ea\n0x81ea05"]
    BB26["Block 26\n0x81ea13\n0x81ea37"]
    BB27["Block 27\n0x81ea3d\n0x81ea48"]
    BB28["Block 28\n0x81ea49\n0x81ea4f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB16
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB13
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB18 -->|"switch case"| BB23
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB18
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB4
    BB26 -->|"branch false"| BB2
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x81e720 | 0x81e74e | 0 | 2 |
| 1 | 0x81e754 | 0x81e770 | 1 | 1 |
| 2 | 0x81e774 | 0x81e77a | 2 | 2 |
| 3 | 0x81e780 | 0x81e797 | 1 | 1 |
| 4 | 0x81e79b | 0x81e7f0 | 2 | 2 |
| 5 | 0x81e8e5 | 0x81e94f | 1 | 1 |
| 6 | 0x81e951 | 0x81e958 | 2 | 1 |
| 7 | 0x81e95c | 0x81e966 | 2 | 5 |
| 8 | 0x81e97f | 0x81e983 | 1 | 1 |
| 9 | 0x81e979 | 0x81e97d | 1 | 1 |
| 10 | 0x81e973 | 0x81e977 | 1 | 1 |
| 11 | 0x81e96d | 0x81e971 | 1 | 1 |
| 12 | 0x81e988 | 0x81e988 | 4 | 1 |
| 13 | 0x81e98a | 0x81e991 | 2 | 2 |
| 14 | 0x81e993 | 0x81e9a4 | 1 | 2 |
| 15 | 0x81e9a6 | 0x81e9aa | 1 | 1 |
| 16 | 0x81e7f6 | 0x81e8bf | 1 | 1 |
| 17 | 0x81e8c1 | 0x81e8cc | 2 | 1 |
| 18 | 0x81e8d0 | 0x81e8de | 2 | 5 |
| 19 | 0x81e9c0 | 0x81e9c0 | 1 | 1 |
| 20 | 0x81e9bc | 0x81e9be | 1 | 1 |
| 21 | 0x81e9b4 | 0x81e9ba | 1 | 1 |
| 22 | 0x81e9ac | 0x81e9b2 | 1 | 1 |
| 23 | 0x81e9c2 | 0x81e9c9 | 5 | 2 |
| 24 | 0x81e9cf | 0x81e9e0 | 1 | 2 |
| 25 | 0x81e9ea | 0x81ea05 | 2 | 2 |
| 26 | 0x81ea13 | 0x81ea37 | 2 | 2 |
| 27 | 0x81ea3d | 0x81ea48 | 1 | 0 |
| 28 | 0x81ea49 | 0x81ea4f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `cVar10` | local | 1 |
| `cVar11` | local | 1 |
| `cVar2` | local | 1 |
| `cVar5` | local | 1 |
| `cVar6` | local | 1 |
| `iStack_20` | local | 3 |
| `iStack_28` | local | 3 |
| `iVar17` | local | 6 |
| `iVar19` | local | 6 |
| `iVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 6 |
| `param_4` | param | 4 |
| `puStack_30` | local | 3 |
| `puVar12` | local | 3 |
| `puVar13` | local | 3 |
| `puVar4` | local | 10 |
| `uStack_2c` | local | 6 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 1 |
| `uVar18` | local | 1 |
| `uVar3` | local | 7 |
| `uVar8` | local | 7 |
| `uVar9` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | uint * |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x820251` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
