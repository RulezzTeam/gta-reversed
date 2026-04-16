# Function: `FUN_0058fae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58fae0` |
| **Signature** | `undefined FUN_0058fae0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x58fae0\n0x58fae7"]
    BB1["Block 1\n0x58fd13\n0x58fd13"]
    BB2["Block 2\n0x58faed\n0x58faf4"]
    BB3["Block 3\n0x58fd13\n0x58fd13"]
    BB4["Block 4\n0x58fafa\n0x58fb01"]
    BB5["Block 5\n0x58fd13\n0x58fd13"]
    BB6["Block 6\n0x58fb07\n0x58fb12"]
    BB7["Block 7\n0x58fd13\n0x58fd13"]
    BB8["Block 8\n0x58fb18\n0x58fbbd"]
    BB9["Block 9\n0x58fbbf\n0x58fbcb"]
    BB10["Block 10\n0x58fbcd\n0x58fbd4"]
    BB11["Block 11\n0x58fbd6\n0x58fbdb"]
    BB12["Block 12\n0x58fbe0\n0x58fbe7"]
    BB13["Block 13\n0x58fbe9\n0x58fbe9"]
    BB14["Block 14\n0x58fbee\n0x58fbee"]
    BB15["Block 15\n0x58fbf3\n0x58fbfa"]
    BB16["Block 16\n0x58fc00\n0x58fc07"]
    BB17["Block 17\n0x58fc0d\n0x58fc2c"]
    BB18["Block 18\n0x58fc2e\n0x58fc3c"]
    BB19["Block 19\n0x58fc4c\n0x58fc53"]
    BB20["Block 20\n0x58fc3e\n0x58fc4a"]
    BB21["Block 21\n0x58fc58\n0x58fc5f"]
    BB22["Block 22\n0x58fc61\n0x58fc68"]
    BB23["Block 23\n0x58fc9f\n0x58fc9f"]
    BB24["Block 24\n0x58fc6a\n0x58fc76"]
    BB25["Block 25\n0x58fc78\n0x58fc9d"]
    BB26["Block 26\n0x58fca6\n0x58fcad"]
    BB27["Block 27\n0x58fcaf\n0x58fcb6"]
    BB28["Block 28\n0x58fcb8\n0x58fcb8"]
    BB29["Block 29\n0x58fcbd\n0x58fcc4"]
    BB30["Block 30\n0x58fcc6\n0x58fccd"]
    BB31["Block 31\n0x58fccf\n0x58fcd6"]
    BB32["Block 32\n0x58fcd8\n0x58fcdf"]
    BB33["Block 33\n0x58fce2\n0x58fce9"]
    BB34["Block 34\n0x58fcec\n0x58fcf3"]
    BB35["Block 35\n0x58fcf5\n0x58fcf5"]
    BB36["Block 36\n0x58fcfa\n0x58fd0e"]
    BB37["Block 37\n0x58fd13\n0x58fd13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB37
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB37
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB37
    BB6 -->|"branch false"| BB37
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB37
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58fae0 | 0x58fae7 | 0 | 2 |
| 1 | 0x58fd13 | 0x58fd13 | 1 | 0 |
| 2 | 0x58faed | 0x58faf4 | 1 | 2 |
| 3 | 0x58fd13 | 0x58fd13 | 1 | 0 |
| 4 | 0x58fafa | 0x58fb01 | 1 | 2 |
| 5 | 0x58fd13 | 0x58fd13 | 1 | 0 |
| 6 | 0x58fb07 | 0x58fb12 | 1 | 2 |
| 7 | 0x58fd13 | 0x58fd13 | 1 | 0 |
| 8 | 0x58fb18 | 0x58fbbd | 1 | 2 |
| 9 | 0x58fbbf | 0x58fbcb | 1 | 2 |
| 10 | 0x58fbcd | 0x58fbd4 | 1 | 2 |
| 11 | 0x58fbd6 | 0x58fbdb | 1 | 1 |
| 12 | 0x58fbe0 | 0x58fbe7 | 3 | 2 |
| 13 | 0x58fbe9 | 0x58fbe9 | 1 | 1 |
| 14 | 0x58fbee | 0x58fbee | 2 | 1 |
| 15 | 0x58fbf3 | 0x58fbfa | 2 | 2 |
| 16 | 0x58fc00 | 0x58fc07 | 1 | 2 |
| 17 | 0x58fc0d | 0x58fc2c | 1 | 2 |
| 18 | 0x58fc2e | 0x58fc3c | 1 | 2 |
| 19 | 0x58fc4c | 0x58fc53 | 2 | 1 |
| 20 | 0x58fc3e | 0x58fc4a | 1 | 1 |
| 21 | 0x58fc58 | 0x58fc5f | 2 | 2 |
| 22 | 0x58fc61 | 0x58fc68 | 1 | 2 |
| 23 | 0x58fc9f | 0x58fc9f | 2 | 1 |
| 24 | 0x58fc6a | 0x58fc76 | 1 | 2 |
| 25 | 0x58fc78 | 0x58fc9d | 1 | 1 |
| 26 | 0x58fca6 | 0x58fcad | 5 | 2 |
| 27 | 0x58fcaf | 0x58fcb6 | 1 | 2 |
| 28 | 0x58fcb8 | 0x58fcb8 | 1 | 1 |
| 29 | 0x58fcbd | 0x58fcc4 | 3 | 2 |
| 30 | 0x58fcc6 | 0x58fccd | 1 | 2 |
| 31 | 0x58fccf | 0x58fcd6 | 1 | 2 |
| 32 | 0x58fcd8 | 0x58fcdf | 1 | 1 |
| 33 | 0x58fce2 | 0x58fce9 | 2 | 1 |
| 34 | 0x58fcec | 0x58fcf3 | 2 | 2 |
| 35 | 0x58fcf5 | 0x58fcf5 | 1 | 1 |
| 36 | 0x58fcfa | 0x58fd0e | 2 | 0 |
| 37 | 0x58fd13 | 0x58fd13 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar4` | local | 1 |
| `sVar2` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58e020, 8) |
| call_arg | callee: (ram, 0x58eaf0, 8) |
| call_arg | callee: (ram, 0x58d9a0, 8) |
| call_arg | callee: (ram, 0x58aea0, 8) |
| call_arg | callee: (ram, 0x58b180, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x5408b0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x589650, 8) |
| call_arg | callee: (ram, 0x58a330, 8) |
| call_arg | callee: (ram, 0x4415c0, 8) |
| call_arg | callee: (ram, 0x58a160, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x588be0, 8) |
| call_arg | callee: (ram, 0x585bf0, 8) |
| call_arg | callee: (ram, 0x582630, 8) |
| call_arg | callee: (ram, 0x58c080, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0058fae0["FUN_0058fae0"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_0058fae0
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0058fae0 --->|"indirect"| None_callee
    FUN_0058e020_callee["FUN_0058e020"]
    FUN_0058fae0 -->|"call"| FUN_0058e020_callee
    FUN_0058eaf0_callee["FUN_0058eaf0"]
    FUN_0058fae0 -->|"call"| FUN_0058eaf0_callee
    FUN_0058d9a0_callee["FUN_0058d9a0"]
    FUN_0058fae0 -->|"call"| FUN_0058d9a0_callee
    FUN_0058aea0_callee["FUN_0058aea0"]
    FUN_0058fae0 -->|"call"| FUN_0058aea0_callee
    FUN_0058b180_callee["FUN_0058b180"]
    FUN_0058fae0 -->|"call"| FUN_0058b180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb22` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb2f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb3b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb48` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb55` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb61` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb6e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb7b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb8a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fb97` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fba4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x58fbb0` | Yes | No |  |
| `FUN_0058e020` | `—` | `0x58e020` | `0x58fbbf` | No | No |  |
| `FUN_0058eaf0` | `—` | `0x58eaf0` | `0x58fbd6` | No | No |  |
| `FUN_0058d9a0` | `—` | `0x58d9a0` | `0x58fbdb` | No | No |  |
| `FUN_0058aea0` | `—` | `0x58aea0` | `0x58fbe9` | No | No |  |
| `FUN_0058b180` | `—` | `0x58b180` | `0x58fbee` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x58fc0f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x58fc1a` | No | No |  |
| `FUN_005408b0` | `—` | `0x5408b0` | `0x58fc24` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x58fc32` | No | No |  |
| `FUN_00589650` | `—` | `0x589650` | `0x58fc45` | No | No |  |
| `FUN_0058a330` | `—` | `0x58a330` | `0x58fc53` | No | No |  |
| `thunk_FUN_01564860` | `—` | `0x4415c0` | `0x58fc58` | No | Yes | FUN_01564860 |
| `FUN_0058a160` | `—` | `0x58a160` | `0x58fc6a` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x58fc88` | No | No |  |
| `FUN_00588be0` | `—` | `0x588be0` | `0x58fc8e` | No | No |  |
| `FUN_00585bf0` | `—` | `0x585bf0` | `0x58fcb8` | No | No |  |
| `FUN_00582630` | `—` | `0x582630` | `0x58fcda` | No | No |  |
| `FUN_0058c080` | `—` | `0x58c080` | `0x58fce4` | No | No |  |
| `FUN_0058c250` | `—` | `0x58c250` | `0x58fcf5` | No | No |  |
| `FUN_0058b6e0` | `—` | `0x58b6e0` | `0x58fcfa` | No | No |  |
| `FUN_0058cc80` | `—` | `0x58cc80` | `0x58fd01` | No | No |  |
| `FUN_0058c6a0` | `—` | `0x58c6a0` | `0x58fd09` | No | No |  |
| `FUN_0058ca50` | `—` | `0x58ca50` | `0x58fd0e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53e4ff` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0058fae0 | — | READ | Yes | Yes |
