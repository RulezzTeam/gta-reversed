# Function: `FUN_0053bee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53bee0` |
| **Signature** | `undefined FUN_0053bee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x53bee0\n0x53bf34"]
    BB1["Block 1\n0x53bf36\n0x53bf3d"]
    BB2["Block 2\n0x53bf3f\n0x53bf44"]
    BB3["Block 3\n0x53bf49\n0x53bf5a"]
    BB4["Block 4\n0x53bf61\n0x53bf61"]
    BB5["Block 5\n0x53bf5c\n0x53bf5f"]
    BB6["Block 6\n0x53bf66\n0x53bf96"]
    BB7["Block 7\n0x53bf9c\n0x53bfa3"]
    BB8["Block 8\n0x53bfa9\n0x53c017"]
    BB9["Block 9\n0x53c052\n0x53c059"]
    BB10["Block 10\n0x53c019\n0x53c050"]
    BB11["Block 11\n0x53c05c\n0x53c068"]
    BB12["Block 12\n0x53c06a\n0x53c06a"]
    BB13["Block 13\n0x53c06f\n0x53c075"]
    BB14["Block 14\n0x53c077\n0x53c077"]
    BB15["Block 15\n0x53c07c\n0x53c0ab"]
    BB16["Block 16\n0x53c0ad\n0x53c0d0"]
    BB17["Block 17\n0x53c0d5\n0x53c0ea"]
    BB18["Block 18\n0x53c0ec\n0x53c0f1"]
    BB19["Block 19\n0x53c0f6\n0x53c102"]
    BB20["Block 20\n0x53c10b\n0x53c10b"]
    BB21["Block 21\n0x53c104\n0x53c109"]
    BB22["Block 22\n0x53c110\n0x53c11b"]
    BB23["Block 23\n0x53c11d\n0x53c122"]
    BB24["Block 24\n0x53c127\n0x53c14c"]
    BB25["Block 25\n0x53c153\n0x53c153"]
    BB26["Block 26\n0x53c14e\n0x53c151"]
    BB27["Block 27\n0x53c158\n0x53c19e"]
    BB28["Block 28\n0x53c1a5\n0x53c1a5"]
    BB29["Block 29\n0x53c1a0\n0x53c1a3"]
    BB30["Block 30\n0x53c1aa\n0x53c1ba"]
    BB31["Block 31\n0x53c1bc\n0x53c1bf"]
    BB32["Block 32\n0x53c1c1\n0x53c1c1"]
    BB33["Block 33\n0x53c1c6\n0x53c1d0"]
    BB34["Block 34\n0x53c1d5\n0x53c22f"]
    BB35["Block 35\n0x53c234\n0x53c23a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB35
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB35
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53bee0 | 0x53bf34 | 0 | 2 |
| 1 | 0x53bf36 | 0x53bf3d | 1 | 2 |
| 2 | 0x53bf3f | 0x53bf44 | 1 | 1 |
| 3 | 0x53bf49 | 0x53bf5a | 3 | 2 |
| 4 | 0x53bf61 | 0x53bf61 | 1 | 1 |
| 5 | 0x53bf5c | 0x53bf5f | 1 | 1 |
| 6 | 0x53bf66 | 0x53bf96 | 2 | 2 |
| 7 | 0x53bf9c | 0x53bfa3 | 1 | 2 |
| 8 | 0x53bfa9 | 0x53c017 | 1 | 2 |
| 9 | 0x53c052 | 0x53c059 | 1 | 1 |
| 10 | 0x53c019 | 0x53c050 | 1 | 1 |
| 11 | 0x53c05c | 0x53c068 | 2 | 2 |
| 12 | 0x53c06a | 0x53c06a | 1 | 1 |
| 13 | 0x53c06f | 0x53c075 | 2 | 2 |
| 14 | 0x53c077 | 0x53c077 | 1 | 1 |
| 15 | 0x53c07c | 0x53c0ab | 2 | 2 |
| 16 | 0x53c0ad | 0x53c0d0 | 1 | 1 |
| 17 | 0x53c0d5 | 0x53c0ea | 2 | 2 |
| 18 | 0x53c0ec | 0x53c0f1 | 1 | 1 |
| 19 | 0x53c0f6 | 0x53c102 | 2 | 2 |
| 20 | 0x53c10b | 0x53c10b | 1 | 1 |
| 21 | 0x53c104 | 0x53c109 | 1 | 1 |
| 22 | 0x53c110 | 0x53c11b | 2 | 2 |
| 23 | 0x53c11d | 0x53c122 | 1 | 1 |
| 24 | 0x53c127 | 0x53c14c | 2 | 2 |
| 25 | 0x53c153 | 0x53c153 | 1 | 1 |
| 26 | 0x53c14e | 0x53c151 | 1 | 1 |
| 27 | 0x53c158 | 0x53c19e | 2 | 2 |
| 28 | 0x53c1a5 | 0x53c1a5 | 1 | 1 |
| 29 | 0x53c1a0 | 0x53c1a3 | 1 | 1 |
| 30 | 0x53c1aa | 0x53c1ba | 2 | 2 |
| 31 | 0x53c1bc | 0x53c1bf | 1 | 2 |
| 32 | 0x53c1c1 | 0x53c1c1 | 1 | 1 |
| 33 | 0x53c1c6 | 0x53c1d0 | 2 | 1 |
| 34 | 0x53c1d5 | 0x53c22f | 2 | 1 |
| 35 | 0x53c234 | 0x53c23a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_8` | local | 30 |
| `fStack_c` | local | 30 |
| `puVar6` | local | 9 |
| `uStack_4` | local | 30 |
| `uVar2` | local | 5 |
| `uVar3` | local | 2 |
| `uVar4` | local | 2 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541dd0, 8) |
| call_arg | callee: (ram, 0x53d030, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x40e670, 8) |
| call_arg | callee: (ram, 0x561a80, 8) |
| call_arg | callee: (ram, 0x561a40, 8) |
| call_arg | callee: (ram, 0x4d5d00, 8) |
| call_arg | callee: (ram, 0x57b440, 8) |
| call_arg | callee: (ram, 0x572d10, 8) |
| call_arg | callee: (ram, 0x6997e0, 8) |
| call_arg | callee: (ram, 0x5083c0, 8) |
| call_arg | callee: (ram, 0x727260, 8) |
| call_arg | callee: (ram, 0x727350, 8) |
| call_arg | callee: (ram, 0x719800, 8) |
| call_arg | callee: (ram, 0x439af0, 8) |
| call_arg | callee: (ram, 0x52cf10, 8) |
| call_arg | callee: (ram, 0x72b850, 8) |
| call_arg | callee: (ram, 0x46a000, 8) |
| call_arg | callee: (ram, 0x411e20, 8) |
| call_arg | callee: (ram, 0x450a60, 8) |
| call_arg | callee: (ram, 0x6f5900, 8) |
| call_arg | callee: (ram, 0x6c79a0, 8) |
| call_arg | callee: (ram, 0x43dac0, 8) |
| call_arg | callee: (ram, 0x7205c0, 8) |
| call_arg | callee: (ram, 0x71b0d0, 8) |
| call_arg | callee: (ram, 0x562360, 8) |
| call_arg | callee: (ram, 0x539ce0, 8) |
| call_arg | callee: (ram, 0x49aa00, 8) |
| call_arg | callee: (ram, 0x53af00, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0053bee0["FUN_0053bee0"]
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053bee0
    FUN_00541dd0_callee["FUN_00541dd0"]
    FUN_0053bee0 -->|"call"| FUN_00541dd0_callee
    FUN_0053d030_callee["FUN_0053d030"]
    FUN_0053bee0 -->|"call"| FUN_0053d030_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053bee0 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053bee0 -->|"call"| FUN_00561a40_callee
    FUN_0040e670_callee["FUN_0040e670"]
    FUN_0053bee0 -->|"call"| FUN_0040e670_callee
    FUN_00561a80_callee["FUN_00561a80"]
    FUN_0053bee0 -->|"call"| FUN_00561a80_callee
    FUN_00561a40_callee["FUN_00561a40"]
    FUN_0053bee0 -->|"call"| FUN_00561a40_callee
    FUN_004d5d00_callee["FUN_004d5d00"]
    FUN_0053bee0 -->|"call"| FUN_004d5d00_callee
    FUN_0057b440_callee["FUN_0057b440"]
    FUN_0053bee0 -->|"call"| FUN_0057b440_callee
    FUN_00572d10_callee["FUN_00572d10"]
    FUN_0053bee0 -->|"call"| FUN_00572d10_callee
    FUN_006997e0_callee["FUN_006997e0"]
    FUN_0053bee0 -->|"call"| FUN_006997e0_callee
    FUN_005083c0_callee["FUN_005083c0"]
    FUN_0053bee0 -->|"call"| FUN_005083c0_callee
    FUN_00727260_callee["FUN_00727260"]
    FUN_0053bee0 -->|"call"| FUN_00727260_callee
    FUN_00727350_callee["FUN_00727350"]
    FUN_0053bee0 -->|"call"| FUN_00727350_callee
    FUN_00719800_callee["FUN_00719800"]
    FUN_0053bee0 -->|"call"| FUN_00719800_callee
    thunk_FUN_01566d70_callee["thunk_FUN_01566d70"]
    FUN_0053bee0 -->|"call"| thunk_FUN_01566d70_callee
    FUN_0052cf10_callee["FUN_0052cf10"]
    FUN_0053bee0 -->|"call"| FUN_0052cf10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541dd0` | `—` | `0x541dd0` | `0x53bee6` | No | No |  |
| `FUN_0053d030` | `—` | `0x53d030` | `0x53bef0` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53bef5` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53befc` | No | No |  |
| `FUN_0040e670` | `—` | `0x40e670` | `0x53bf0b` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53bf10` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53bf17` | No | No |  |
| `FUN_004d5d00` | `—` | `0x4d5d00` | `0x53bf28` | No | No |  |
| `FUN_0057b440` | `—` | `0x57b440` | `0x53bf44` | No | No |  |
| `FUN_00572d10` | `—` | `0x572d10` | `0x53bf49` | No | No |  |
| `FUN_006997e0` | `—` | `0x6997e0` | `0x53bf4e` | No | No |  |
| `FUN_005083c0` | `—` | `0x5083c0` | `0x53bf7d` | No | No |  |
| `FUN_00727260` | `—` | `0x727260` | `0x53bfa9` | No | No |  |
| `FUN_00727350` | `—` | `0x727350` | `0x53bfae` | No | No |  |
| `FUN_00719800` | `—` | `0x719800` | `0x53bfb3` | No | No |  |
| `thunk_FUN_01566d70` | `—` | `0x439af0` | `0x53bfb8` | No | Yes | FUN_01566d70 |
| `FUN_0052cf10` | `—` | `0x52cf10` | `0x53bfbd` | No | No |  |
| `FUN_0072b850` | `—` | `0x72b850` | `0x53bfc2` | No | No |  |
| `FUN_0046a000` | `—` | `0x46a000` | `0x53bfc7` | No | No |  |
| `FUN_00411e20` | `—` | `0x411e20` | `0x53bfcc` | No | No |  |
| `FUN_00450a60` | `—` | `0x450a60` | `0x53bfd8` | No | No |  |
| `FUN_006f5900` | `—` | `0x6f5900` | `0x53bfdd` | No | No |  |
| `FUN_006c79a0` | `—` | `0x6c79a0` | `0x53bfe2` | No | No |  |
| `FUN_0043dac0` | `—` | `0x43dac0` | `0x53bfe7` | No | No |  |
| `FUN_007205c0` | `—` | `0x7205c0` | `0x53bfec` | No | No |  |
| `FUN_0071b0d0` | `—` | `0x71b0d0` | `0x53bff1` | No | No |  |
| `FUN_00562360` | `—` | `0x562360` | `0x53bff6` | No | No |  |
| `FUN_00539ce0` | `—` | `0x539ce0` | `0x53bffb` | No | No |  |
| `thunk_FUN_01569c50` | `—` | `0x49aa00` | `0x53c000` | No | Yes | FUN_01569c50 |
| `FUN_0053af00` | `—` | `0x53af00` | `0x53c00a` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53c019` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53c020` | No | No |  |
| `FUN_00616650` | `—` | `0x616650` | `0x53c030` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x53c038` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x53c03f` | No | No |  |
| `FUN_00616650` | `—` | `0x616650` | `0x53c054` | No | No |  |
| `FUN_0073a360` | `—` | `0x73a360` | `0x53c05c` | No | No |  |
| `FUN_006f3f40` | `—` | `0x6f3f40` | `0x53c06a` | No | No |  |
| `FUN_006f3fe0` | `—` | `0x6f3fe0` | `0x53c077` | No | No |  |
| `FUN_00712ff0` | `—` | `0x712ff0` | `0x53c07c` | No | No |  |
| `FUN_007185b0` | `—` | `0x7185b0` | `0x53c081` | No | No |  |
| `FUN_0072a3c0` | `—` | `0x72a3c0` | `0x53c086` | No | No |  |
| `FUN_005720a0` | `—` | `0x5720a0` | `0x53c08b` | No | No |  |
| `FUN_00460500` | `—` | `0x460500` | `0x53c090` | No | No |  |
| `FUN_005684a0` | `—` | `0x5684a0` | `0x53c095` | No | No |  |
| `FUN_0053d0b0` | `—` | `0x53d0b0` | `0x53c09f` | No | No |  |
| `FUN_00458de0` | `—` | `0x458de0` | `0x53c0ad` | No | No |  |
| `FUN_00423f10` | `—` | `0x423f10` | `0x53c0b2` | No | No |  |
| `FUN_0044c8c0` | `—` | `0x44c8c0` | `0x53c0b7` | No | No |  |
| `FUN_00440d10` | `—` | `0x440d10` | `0x53c0bc` | No | No |  |
| `FUN_0049c490` | `—` | `0x49c490` | `0x53c0c1` | No | No |  |
| `FUN_00712330` | `—` | `0x712330` | `0x53c0c6` | No | No |  |
| `FUN_00726aa0` | `—` | `0x726aa0` | `0x53c0cb` | No | No |  |
| `FUN_00558d70` | `—` | `0x558d70` | `0x53c0d0` | No | No |  |
| `FUN_007046a0` | `—` | `0x7046a0` | `0x53c0d5` | No | No |  |
| `FUN_00561760` | `—` | `0x561760` | `0x53c0da` | No | No |  |
| `FUN_00610bf0` | `—` | `0x610bf0` | `0x53c0df` | No | No |  |
| `FUN_00605a30` | `—` | `0x605a30` | `0x53c0f1` | No | No |  |
| `thunk_FUN_0156e610` | `—` | `0x45c440` | `0x53c0f6` | No | Yes | FUN_0156e610 |
| `FUN_0052b730` | `—` | `0x52b730` | `0x53c104` | No | No |  |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x53c10b` | No | No |  |
| `FUN_0072dec0` | `—` | `0x72dec0` | `0x53c110` | No | No |  |
| `FUN_00442ad0` | `—` | `0x442ad0` | `0x53c11d` | No | No |  |
| `FUN_00446610` | `—` | `0x446610` | `0x53c122` | No | No |  |
| `thunk_FUN_0156d7c0` | `—` | `0x43c590` | `0x53c127` | No | Yes | FUN_0156d7c0 |
| `FUN_0043b0f0` | `—` | `0x43b0f0` | `0x53c12c` | No | No |  |
| `FUN_0041bc80` | `—` | `0x41bc80` | `0x53c131` | No | No |  |
| `FUN_006fc5a0` | `—` | `0x6fc5a0` | `0x53c136` | No | No |  |
| `FUN_006fadf0` | `—` | `0x6fadf0` | `0x53c13b` | No | No |  |
| `FUN_0070c950` | `—` | `0x70c950` | `0x53c140` | No | No |  |
| `FUN_005dcfa0` | `—` | `0x5dcfa0` | `0x53c159` | No | No |  |
| `FUN_005d8050` | `—` | `0x5d8050` | `0x53c15e` | No | No |  |
| `FUN_00710b50` | `—` | `0x710b50` | `0x53c18f` | No | No |  |
| `FUN_00711d90` | `—` | `0x711d90` | `0x53c1ab` | No | No |  |
| `FUN_004341c0` | `—` | `0x4341c0` | `0x53c1c1` | No | No |  |
| `FUN_004629e0` | `—` | `0x4629e0` | `0x53c1c6` | No | No |  |
| `FUN_0042cd10` | `—` | `0x42cd10` | `0x53c1cb` | No | No |  |
| `FUN_004322b0` | `—` | `0x4322b0` | `0x53c1d0` | No | No |  |
| `FUN_0049e640` | `—` | `0x49e640` | `0x53c1f0` | No | No |  |
| `FUN_0059e670` | `—` | `0x59e670` | `0x53c201` | No | No |  |
| `FUN_00598f50` | `—` | `0x598f50` | `0x53c20b` | No | No |  |
| `FUN_005a3110` | `—` | `0x5a3110` | `0x53c215` | No | No |  |
| `FUN_006e4f10` | `—` | `0x6e4f10` | `0x53c22f` | No | No |  |
| `FUN_006eb710` | `—` | `0x6eb710` | `0x53c23a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e981` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
