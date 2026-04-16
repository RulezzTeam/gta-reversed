# Function: `FUN_005c9790`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c9790` |
| **Signature** | `undefined FUN_005c9790(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x5c9790\n0x5c97a7"]
    BB1["Block 1\n0x5c97a9\n0x5c97ac"]
    BB2["Block 2\n0x5c97ae\n0x5c97c7"]
    BB3["Block 3\n0x5c97d0\n0x5c97da"]
    BB4["Block 4\n0x5c97e9\n0x5c97f4"]
    BB5["Block 5\n0x5c97dc\n0x5c97e7"]
    BB6["Block 6\n0x5c97f6\n0x5c97f8"]
    BB7["Block 7\n0x5c97fa\n0x5c9809"]
    BB8["Block 8\n0x5c980c\n0x5c9816"]
    BB9["Block 9\n0x5c9818\n0x5c9828"]
    BB10["Block 10\n0x5c982a\n0x5c9841"]
    BB11["Block 11\n0x5c9847\n0x5c9858"]
    BB12["Block 12\n0x5c985a\n0x5c9868"]
    BB13["Block 13\n0x5c986b\n0x5c986d"]
    BB14["Block 14\n0x5c986f\n0x5c9886"]
    BB15["Block 15\n0x5c988a\n0x5c988a"]
    BB16["Block 16\n0x5c988a\n0x5c988a"]
    BB17["Block 17\n0x5c988c\n0x5c988e"]
    BB18["Block 18\n0x5c9891\n0x5c9891"]
    BB19["Block 19\n0x5c9891\n0x5c9891"]
    BB20["Block 20\n0x5c9893\n0x5c989a"]
    BB21["Block 21\n0x5c989c\n0x5c98a4"]
    BB22["Block 22\n0x5c98a6\n0x5c98bc"]
    BB23["Block 23\n0x5c98be\n0x5c98be"]
    BB24["Block 24\n0x5c98c2\n0x5c98c7"]
    BB25["Block 25\n0x5c98c7\n0x5c98c7"]
    BB26["Block 26\n0x5c98d0\n0x5c98e0"]
    BB27["Block 27\n0x5c98e2\n0x5c98ed"]
    BB28["Block 28\n0x5c98ef\n0x5c9904"]
    BB29["Block 29\n0x5c9907\n0x5c9914"]
    BB30["Block 30\n0x5c9916\n0x5c991d"]
    BB31["Block 31\n0x5c9920\n0x5c992c"]
    BB32["Block 32\n0x5c994f\n0x5c994f"]
    BB33["Block 33\n0x5c992e\n0x5c994d"]
    BB34["Block 34\n0x5c9956\n0x5c995a"]
    BB35["Block 35\n0x5c995c\n0x5c996f"]
    BB36["Block 36\n0x5c9974\n0x5c9974"]
    BB37["Block 37\n0x5c9974\n0x5c9974"]
    BB38["Block 38\n0x5c9976\n0x5c998a"]
    BB39["Block 39\n0x5c9990\n0x5c999e"]
    BB40["Block 40\n0x5c99a0\n0x5c99a6"]
    BB41["Block 41\n0x5c99b0\n0x5c99bf"]
    BB42["Block 42\n0x5c99c1\n0x5c99d3"]
    BB43["Block 43\n0x5c99d5\n0x5c99e1"]
    BB44["Block 44\n0x5c99eb\n0x5c99ff"]
    BB45["Block 45\n0x5c9a01\n0x5c9a0b"]
    BB46["Block 46\n0x5c9a0d\n0x5c9a17"]
    BB47["Block 47\n0x5c9a19\n0x5c9a21"]
    BB48["Block 48\n0x5c9a23\n0x5c9a2f"]
    BB49["Block 49\n0x5c9a31\n0x5c9a46"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB11
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB25
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB24
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB31
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB37
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB41
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB39
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c9790 | 0x5c97a7 | 0 | 2 |
| 1 | 0x5c97a9 | 0x5c97ac | 1 | 2 |
| 2 | 0x5c97ae | 0x5c97c7 | 2 | 1 |
| 3 | 0x5c97d0 | 0x5c97da | 2 | 2 |
| 4 | 0x5c97e9 | 0x5c97f4 | 1 | 1 |
| 5 | 0x5c97dc | 0x5c97e7 | 1 | 1 |
| 6 | 0x5c97f6 | 0x5c97f8 | 2 | 2 |
| 7 | 0x5c97fa | 0x5c9809 | 1 | 1 |
| 8 | 0x5c980c | 0x5c9816 | 2 | 2 |
| 9 | 0x5c9818 | 0x5c9828 | 1 | 1 |
| 10 | 0x5c982a | 0x5c9841 | 2 | 1 |
| 11 | 0x5c9847 | 0x5c9858 | 2 | 2 |
| 12 | 0x5c985a | 0x5c9868 | 1 | 1 |
| 13 | 0x5c986b | 0x5c986d | 2 | 2 |
| 14 | 0x5c986f | 0x5c9886 | 1 | 1 |
| 15 | 0x5c988a | 0x5c988a | 2 | 2 |
| 16 | 0x5c988a | 0x5c988a | 1 | 1 |
| 17 | 0x5c988c | 0x5c988e | 1 | 1 |
| 18 | 0x5c9891 | 0x5c9891 | 2 | 2 |
| 19 | 0x5c9891 | 0x5c9891 | 1 | 1 |
| 20 | 0x5c9893 | 0x5c989a | 1 | 1 |
| 21 | 0x5c989c | 0x5c98a4 | 2 | 2 |
| 22 | 0x5c98a6 | 0x5c98bc | 1 | 2 |
| 23 | 0x5c98be | 0x5c98be | 1 | 1 |
| 24 | 0x5c98c2 | 0x5c98c7 | 2 | 1 |
| 25 | 0x5c98c7 | 0x5c98c7 | 2 | 2 |
| 26 | 0x5c98d0 | 0x5c98e0 | 1 | 1 |
| 27 | 0x5c98e2 | 0x5c98ed | 1 | 2 |
| 28 | 0x5c98ef | 0x5c9904 | 1 | 1 |
| 29 | 0x5c9907 | 0x5c9914 | 2 | 2 |
| 30 | 0x5c9916 | 0x5c991d | 2 | 1 |
| 31 | 0x5c9920 | 0x5c992c | 2 | 2 |
| 32 | 0x5c994f | 0x5c994f | 1 | 1 |
| 33 | 0x5c992e | 0x5c994d | 1 | 1 |
| 34 | 0x5c9956 | 0x5c995a | 2 | 2 |
| 35 | 0x5c995c | 0x5c996f | 1 | 1 |
| 36 | 0x5c9974 | 0x5c9974 | 2 | 2 |
| 37 | 0x5c9974 | 0x5c9974 | 1 | 1 |
| 38 | 0x5c9976 | 0x5c998a | 1 | 1 |
| 39 | 0x5c9990 | 0x5c999e | 2 | 2 |
| 40 | 0x5c99a0 | 0x5c99a6 | 1 | 1 |
| 41 | 0x5c99b0 | 0x5c99bf | 2 | 2 |
| 42 | 0x5c99c1 | 0x5c99d3 | 1 | 1 |
| 43 | 0x5c99d5 | 0x5c99e1 | 2 | 2 |
| 44 | 0x5c99eb | 0x5c99ff | 2 | 2 |
| 45 | 0x5c9a01 | 0x5c9a0b | 2 | 2 |
| 46 | 0x5c9a0d | 0x5c9a17 | 1 | 2 |
| 47 | 0x5c9a19 | 0x5c9a21 | 1 | 2 |
| 48 | 0x5c9a23 | 0x5c9a2f | 2 | 2 |
| 49 | 0x5c9a31 | 0x5c9a46 | 1 | 1 |
| 50 | 0x5c9a49 | 0x5c9a4c | 2 | 2 |
| 51 | 0x5c9a4e | 0x5c9a57 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `abStack_508` | local | 16 |
| `bVar1` | local | 4 |
| `bVar8` | local | 1 |
| `iStack_510` | local | 7 |
| `iStack_514` | local | 3 |
| `iStack_520` | local | 6 |
| `iVar10` | local | 1 |
| `iVar11` | local | 3 |
| `iVar14` | local | 4 |
| `iVar15` | local | 11 |
| `iVar2` | local | 5 |
| `iVar4` | local | 4 |
| `iVar9` | local | 19 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pbVar3` | local | 9 |
| `piVar5` | local | 3 |
| `puVar13` | local | 3 |
| `puVar16` | local | 3 |
| `puVar7` | local | 3 |
| `uVar12` | local | 4 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | char |
| parameter | param_3 | int |
| parameter | param_4 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x10000257, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005c9790["FUN_005c9790"]
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005c9790 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c97c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9807` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9823` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9866` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9902` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5c9a44` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca191` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ca19f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
