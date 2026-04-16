# Function: `FUN_004f7670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f7670` |
| **Signature** | `undefined FUN_004f7670(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x4f7670\n0x4f771a"]
    BB1["Block 1\n0x4f7720\n0x4f772e"]
    BB2["Block 2\n0x4f7730\n0x4f77d1"]
    BB3["Block 3\n0x4f77d6\n0x4f77d6"]
    BB4["Block 4\n0x4f77d6\n0x4f77d6"]
    BB5["Block 5\n0x4f77d8\n0x4f77f0"]
    BB6["Block 6\n0x4f77f2\n0x4f77f2"]
    BB7["Block 7\n0x4f77f9\n0x4f782b"]
    BB8["Block 8\n0x4f783b\n0x4f783b"]
    BB9["Block 9\n0x4f7832\n0x4f7839"]
    BB10["Block 10\n0x4f7841\n0x4f784b"]
    BB11["Block 11\n0x4f7987\n0x4f798b"]
    BB12["Block 12\n0x4f7851\n0x4f7851"]
    BB13["Block 13\n0x4f7934\n0x4f793b"]
    BB14["Block 14\n0x4f78a3\n0x4f78c3"]
    BB15["Block 15\n0x4f78c9\n0x4f78cf"]
    BB16["Block 16\n0x4f78da\n0x4f7901"]
    BB17["Block 17\n0x4f7904\n0x4f790b"]
    BB18["Block 18\n0x4f7890\n0x4f789e"]
    BB19["Block 19\n0x4f787d\n0x4f788b"]
    BB20["Block 20\n0x4f7942\n0x4f794e"]
    BB21["Block 21\n0x4f7954\n0x4f7968"]
    BB22["Block 22\n0x4f796a\n0x4f796a"]
    BB23["Block 23\n0x4f7858\n0x4f7878"]
    BB24["Block 24\n0x4f7912\n0x4f7926"]
    BB25["Block 25\n0x4f7928\n0x4f792c"]
    BB26["Block 26\n0x4f792e\n0x4f7932"]
    BB27["Block 27\n0x4f796e\n0x4f796e"]
    BB28["Block 28\n0x4f7970\n0x4f7979"]
    BB29["Block 29\n0x4f7980\n0x4f7980"]
    BB30["Block 30\n0x4f7987\n0x4f798b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch"| BB9
    BB7 -->|"branch"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB30
    BB12 -->|"switch case"| BB23
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB18
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB30
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB20
    BB14 -->|"branch false"| BB29
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB28
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB29
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f7670 | 0x4f771a | 0 | 1 |
| 1 | 0x4f7720 | 0x4f772e | 2 | 2 |
| 2 | 0x4f7730 | 0x4f77d1 | 1 | 1 |
| 3 | 0x4f77d6 | 0x4f77d6 | 2 | 2 |
| 4 | 0x4f77d6 | 0x4f77d6 | 1 | 1 |
| 5 | 0x4f77d8 | 0x4f77f0 | 1 | 2 |
| 6 | 0x4f77f2 | 0x4f77f2 | 1 | 1 |
| 7 | 0x4f77f9 | 0x4f782b | 2 | 2 |
| 8 | 0x4f783b | 0x4f783b | 1 | 1 |
| 9 | 0x4f7832 | 0x4f7839 | 1 | 1 |
| 10 | 0x4f7841 | 0x4f784b | 2 | 2 |
| 11 | 0x4f7987 | 0x4f798b | 1 | 0 |
| 12 | 0x4f7851 | 0x4f7851 | 1 | 8 |
| 13 | 0x4f7934 | 0x4f793b | 1 | 1 |
| 14 | 0x4f78a3 | 0x4f78c3 | 1 | 2 |
| 15 | 0x4f78c9 | 0x4f78cf | 1 | 2 |
| 16 | 0x4f78da | 0x4f7901 | 1 | 0 |
| 17 | 0x4f7904 | 0x4f790b | 1 | 1 |
| 18 | 0x4f7890 | 0x4f789e | 1 | 1 |
| 19 | 0x4f787d | 0x4f788b | 1 | 1 |
| 20 | 0x4f7942 | 0x4f794e | 2 | 1 |
| 21 | 0x4f7954 | 0x4f7968 | 2 | 2 |
| 22 | 0x4f796a | 0x4f796a | 1 | 1 |
| 23 | 0x4f7858 | 0x4f7878 | 1 | 1 |
| 24 | 0x4f7912 | 0x4f7926 | 2 | 2 |
| 25 | 0x4f7928 | 0x4f792c | 1 | 2 |
| 26 | 0x4f792e | 0x4f7932 | 1 | 1 |
| 27 | 0x4f796e | 0x4f796e | 2 | 2 |
| 28 | 0x4f7970 | 0x4f7979 | 2 | 1 |
| 29 | 0x4f7980 | 0x4f7980 | 7 | 1 |
| 30 | 0x4f7987 | 0x4f798b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar9` | local | 3 |
| `fVar2` | local | 1 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `ppuVar8` | local | 3 |
| `puVar6` | local | 6 |
| `sVar4` | local | 8 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000010f, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004f7670["FUN_004f7670"]
    FUN_006b0a97_caller["FUN_006b0a97"]
    FUN_006b0a97_caller --> FUN_004f7670
    FUN_006f2947_caller["FUN_006f2947"]
    FUN_006f2947_caller --> FUN_004f7670
    FUN_006bf437_caller["FUN_006bf437"]
    FUN_006bf437_caller --> FUN_004f7670
    FUN_006f6030_caller["FUN_006f6030"]
    FUN_006f6030_caller --> FUN_004f7670
    FUN_006d8470_callee["FUN_006d8470"]
    FUN_004f7670 -->|"call"| FUN_006d8470_callee
    FUN_004f4d10_callee["FUN_004f4d10"]
    FUN_004f7670 -->|"call"| FUN_004f4d10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b0a97` | `—` | `0x6b0a97` |
| `FUN_006f2947` | `—` | `0x6f2947` |
| `FUN_006bf437` | `—` | `0x6bf437` |
| `FUN_006f6030` | `—` | `0x6f6030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d8470` | `—` | `0x6d8470` | `0x4f77da` | No | No |  |
| `FUN_004f4d10` | `—` | `0x4f4d10` | `0x4f7971` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b12f6` | FUN_006b0a97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bf7ff` | FUN_006bf437 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2bd7` | FUN_006f2947 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f62d7` | FUN_006f6030 | — | UNCONDITIONAL_CALL | Yes | Yes |
