# Function: `FUN_005dfdf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dfdf0` |
| **Signature** | `undefined FUN_005dfdf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x5dfdf0\n0x5dfe1a"]
    BB1["Block 1\n0x5e00d7\n0x5e00ee"]
    BB2["Block 2\n0x5dfe20\n0x5dfe4b"]
    BB3["Block 3\n0x5dfe4d\n0x5dfe55"]
    BB4["Block 4\n0x5dfe57\n0x5dfe68"]
    BB5["Block 5\n0x5dfeb1\n0x5dfeb4"]
    BB6["Block 6\n0x5dfeb6\n0x5dfec4"]
    BB7["Block 7\n0x5dfec9\n0x5dfeec"]
    BB8["Block 8\n0x5dfe6a\n0x5dfeaf"]
    BB9["Block 9\n0x5dfef0\n0x5dff3f"]
    BB10["Block 10\n0x5dff45\n0x5dff48"]
    BB11["Block 11\n0x5dff4e\n0x5dff5e"]
    BB12["Block 12\n0x5dff7e\n0x5dff82"]
    BB13["Block 13\n0x5dff60\n0x5dff61"]
    BB14["Block 14\n0x5dff72\n0x5dff7c"]
    BB15["Block 15\n0x5dff63\n0x5dff64"]
    BB16["Block 16\n0x5dff66\n0x5dff70"]
    BB17["Block 17\n0x5dff8c\n0x5dffbe"]
    BB18["Block 18\n0x5dffc8\n0x5dffd3"]
    BB19["Block 19\n0x5dffd5\n0x5dffd5"]
    BB20["Block 20\n0x5dffc0\n0x5dffc6"]
    BB21["Block 21\n0x5dffdb\n0x5dffe6"]
    BB22["Block 22\n0x5dfff6\n0x5e0007"]
    BB23["Block 23\n0x5e0009\n0x5e000d"]
    BB24["Block 24\n0x5dffe8\n0x5dfff4"]
    BB25["Block 25\n0x5e0013\n0x5e0013"]
    BB26["Block 26\n0x5e0019\n0x5e002b"]
    BB27["Block 27\n0x5e002e\n0x5e006c"]
    BB28["Block 28\n0x5e006e\n0x5e0070"]
    BB29["Block 29\n0x5e0072\n0x5e009b"]
    BB30["Block 30\n0x5e009e\n0x5e00ee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB27
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB27
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dfdf0 | 0x5dfe1a | 0 | 2 |
| 1 | 0x5e00d7 | 0x5e00ee | 1 | 0 |
| 2 | 0x5dfe20 | 0x5dfe4b | 1 | 2 |
| 3 | 0x5dfe4d | 0x5dfe55 | 1 | 2 |
| 4 | 0x5dfe57 | 0x5dfe68 | 1 | 2 |
| 5 | 0x5dfeb1 | 0x5dfeb4 | 3 | 2 |
| 6 | 0x5dfeb6 | 0x5dfec4 | 1 | 1 |
| 7 | 0x5dfec9 | 0x5dfeec | 2 | 1 |
| 8 | 0x5dfe6a | 0x5dfeaf | 1 | 1 |
| 9 | 0x5dfef0 | 0x5dff3f | 2 | 2 |
| 10 | 0x5dff45 | 0x5dff48 | 1 | 2 |
| 11 | 0x5dff4e | 0x5dff5e | 1 | 2 |
| 12 | 0x5dff7e | 0x5dff82 | 1 | 1 |
| 13 | 0x5dff60 | 0x5dff61 | 1 | 2 |
| 14 | 0x5dff72 | 0x5dff7c | 1 | 1 |
| 15 | 0x5dff63 | 0x5dff64 | 1 | 2 |
| 16 | 0x5dff66 | 0x5dff70 | 1 | 1 |
| 17 | 0x5dff8c | 0x5dffbe | 4 | 2 |
| 18 | 0x5dffc8 | 0x5dffd3 | 1 | 2 |
| 19 | 0x5dffd5 | 0x5dffd5 | 1 | 1 |
| 20 | 0x5dffc0 | 0x5dffc6 | 1 | 1 |
| 21 | 0x5dffdb | 0x5dffe6 | 3 | 2 |
| 22 | 0x5dfff6 | 0x5e0007 | 1 | 2 |
| 23 | 0x5e0009 | 0x5e000d | 1 | 1 |
| 24 | 0x5dffe8 | 0x5dfff4 | 1 | 1 |
| 25 | 0x5e0013 | 0x5e0013 | 2 | 1 |
| 26 | 0x5e0019 | 0x5e002b | 2 | 1 |
| 27 | 0x5e002e | 0x5e006c | 3 | 2 |
| 28 | 0x5e006e | 0x5e0070 | 1 | 2 |
| 29 | 0x5e0072 | 0x5e009b | 2 | 1 |
| 30 | 0x5e009e | 0x5e00ee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `fStack_70` | local | 20 |
| `fStack_74` | local | 20 |
| `fStack_78` | local | 20 |
| `fStack_94` | local | 10 |
| `fStack_98` | local | 10 |
| `fStack_ac` | local | 13 |
| `fStack_bc` | local | 5 |
| `fVar1` | local | 1 |
| `fVar2` | local | 4 |
| `fVar8` | local | 8 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `pfVar7` | local | 1 |
| `puStack_8` | local | 19 |
| `pvStack_c` | local | 19 |
| `sVar3` | local | 1 |
| `uStack_10` | local | 19 |
| `uStack_14` | local | 19 |
| `uStack_4` | local | 21 |
| `uStack_64` | local | 19 |
| `uStack_68` | local | 19 |
| `uStack_b0` | local | 13 |
| `uStack_b4` | local | 13 |
| `uVar6` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59acf0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b0e0, 8) |
| call_arg | callee: (ram, 0x411a80, 8) |
| call_arg | callee: (ram, 0x54f610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005dfdf0["FUN_005dfdf0"]
    FUN_005105c0_caller["FUN_005105c0"]
    FUN_005105c0_caller --> FUN_005dfdf0
    FUN_005684a0_caller["FUN_005684a0"]
    FUN_005684a0_caller --> FUN_005dfdf0
    FUN_005e7cc2_caller["FUN_005e7cc2"]
    FUN_005e7cc2_caller --> FUN_005dfdf0
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_005dfdf0 -->|"call"| FUN_007f0990_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_005dfdf0 -->|"call"| FUN_0059bd10_callee
    FUN_0059acf0_callee["FUN_0059acf0"]
    FUN_005dfdf0 -->|"call"| FUN_0059acf0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_005dfdf0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_005dfdf0 -->|"call"| FUN_0054f1b0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_005dfdf0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005dfdf0 -->|"call"| FUN_0059c790_callee
    None_callee[""]
    FUN_005dfdf0 -->|"call"| None_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005dfdf0 -->|"call"| FUN_0053cb50_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005dfdf0 -->|"call"| FUN_0053cb50_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_005dfdf0 -->|"call"| FUN_0053cb50_callee
    FUN_0059b0e0_callee["FUN_0059b0e0"]
    FUN_005dfdf0 -->|"call"| FUN_0059b0e0_callee
    thunk_FUN_0156ff00_callee["thunk_FUN_0156ff00"]
    FUN_005dfdf0 -->|"call"| thunk_FUN_0156ff00_callee
    FUN_0054f610_callee["FUN_0054f610"]
    FUN_005dfdf0 -->|"call"| FUN_0054f610_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005dfdf0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_005dfdf0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005105c0` | `—` | `0x5105c0` |
| `FUN_005684a0` | `—` | `0x5684a0` |
| `FUN_005e7cc2` | `—` | `0x5e7cc2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x5dfe6c` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x5dfe79` | No | No |  |
| `FUN_0059acf0` | `—` | `0x59acf0` | `0x5dfe82` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x5dfeb8` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x5dfec4` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x5dfed1` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5dfeff` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x5dff39` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5dff91` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5dffa1` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x5e0020` | No | No |  |
| `FUN_0059b0e0` | `—` | `0x59b0e0` | `0x5e0040` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x5e004e` | No | Yes | FUN_0156ff00 |
| `FUN_0054f610` | `—` | `0x54f610` | `0x5e005a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5e00be` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5e00d2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511157` | FUN_005105c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7de9` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e12` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7e4b` | FUN_005e7cc2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x568a3d` | FUN_005684a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005dfdf0 | — | READ | Yes | Yes |
